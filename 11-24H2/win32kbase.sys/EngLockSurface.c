/*
 * XREFs of EngLockSurface
 * Callers:
 *     ?EngCreateLockedBitmap@@YAPEAU_SURFOBJ@@UtagSIZE@@JKKPEAX@Z
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?HmgIncrementShareReferenceCountFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@@Z
 *     ?TrackObjectReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgDecrementShareReferenceCountEx
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

SURFOBJ *__stdcall EngLockSurface(HSURF hsurf)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  __int64 v6; // r10
  __int64 v7; // r11
  unsigned int v8; // r9d
  __int64 v9; // rcx
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // r9
  unsigned int v14; // r8d
  __int64 v15; // r10
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v16; // rbx
  __int64 SessionState; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  SURFOBJ *v20; // rbx
  unsigned int *v22; // [rsp+20h] [rbp-40h] BYREF
  int v23; // [rsp+28h] [rbp-38h]
  __int16 v24; // [rsp+2Ch] [rbp-34h]
  __int64 v25; // [rsp+30h] [rbp-30h]
  _OWORD v26[2]; // [rsp+38h] [rbp-28h] BYREF
  struct _BASEOBJECT *v27; // [rsp+58h] [rbp-8h]

  v1 = (unsigned int)hsurf;
  memset(v26, 0, sizeof(v26));
  PushThreadGuardedObject(
    v26,
    (__int64)v26,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v27 = 0LL;
  v2 = 0LL;
  v22 = 0LL;
  v23 = 0;
  v24 = 0;
  v25 = *(_QWORD *)(W32GetSessionState(v3) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v22, (unsigned __int16)v1 | (v1 >> 8) & 0xFF0000, 0);
  if ( v23 )
  {
    if ( *((_BYTE *)v22 + 14) != 5 || ((HIWORD(v1) ^ *((unsigned __int16 *)v22 + 6)) & 0xFFFFFF7F) != 0 )
    {
      HIBYTE(v24) = 1;
    }
    else
    {
      v5 = *v22;
      v6 = *(_QWORD *)(v25 + 5672);
      if ( (unsigned int)v5 >= 0x10000 )
      {
        if ( *(_DWORD *)v6 <= 0x10000u )
        {
          v5 = (unsigned __int16)v5;
        }
        else
        {
          v7 = *(_QWORD *)(v6 + 16);
          v8 = *(_DWORD *)(v7 + 2056);
          if ( (unsigned __int16)v5 >= v8 + ((*(unsigned __int16 *)(v7 + 2) + 0xFFFF) << 16) )
          {
            v12 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v5 >= v8 )
            {
              v9 = (((unsigned __int16)v5 - v8) >> 16) + 1;
            }
            else
            {
              v9 = 0LL;
            }
            v10 = *(_QWORD *)(v7 + 8 * v9 + 8);
            if ( (_DWORD)v9 )
            {
              v11 = (unsigned __int16)v5 + ((1 - (_DWORD)v9) << 16) - v8;
            }
            else
            {
              v11 = (unsigned __int16)v5;
            }
            v12 = 0LL;
            if ( (unsigned int)v11 < *(_DWORD *)(v10 + 20) )
            {
              v12 = *(_QWORD *)v10 + 24 * v11;
            }
          }
          v4 = WORD1(v5);
          if ( *(unsigned __int8 *)(v12 + 13) == (_DWORD)v4 )
          {
            v5 = (unsigned __int16)v5;
          }
        }
      }
      v13 = *(_QWORD *)(v6 + 16);
      v14 = *(_DWORD *)(v13 + 2056);
      if ( (unsigned int)v5 < v14 + ((*(unsigned __int16 *)(v13 + 2) + 0xFFFF) << 16) )
      {
        if ( (unsigned int)v5 >= v14 )
        {
          v4 = (((unsigned int)v5 - v14) >> 16) + 1;
        }
        else
        {
          v4 = 0LL;
        }
        v15 = *(_QWORD *)(v13 + 8 * v4 + 8);
        if ( (_DWORD)v4 )
        {
          v5 = ((1 - (_DWORD)v4) << 16) - v14 + (unsigned int)v5;
        }
        if ( (unsigned int)v5 < *(_DWORD *)(v15 + 20) )
        {
          v4 = 2LL * (unsigned __int8)v5;
          v2 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v15 + 24) + 8 * (v5 >> 8)) + 16LL * (unsigned __int8)v5 + 8);
        }
      }
      ++*(_DWORD *)(v2 + 8);
      v16 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v2 + 680);
      SessionState = W32GetSessionState(v4);
      TrackObjectReferenceIncrementFast(*(_QWORD *)(SessionState + 88), 0, v16);
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v22);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v22);
  v27 = (struct _BASEOBJECT *)v2;
  if ( v2 )
  {
    v19 = W32GetSessionState(v18);
    HmgIncrementShareReferenceCountFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v19 + 88), (struct _BASEOBJECT *)v2);
    v20 = (SURFOBJ *)(((unsigned __int64)v27 + 24) & -(__int64)(v27 != 0LL));
    if ( v27 )
    {
      HmgDecrementShareReferenceCountEx(v27, 0LL);
    }
  }
  else
  {
    v20 = 0LL;
  }
  PopThreadGuardedObject(v26);
  return v20;
}
