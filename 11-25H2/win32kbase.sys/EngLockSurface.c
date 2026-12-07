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
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // r10
  __int64 v10; // r11
  unsigned int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // r11
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r10
  unsigned __int8 v19; // cl
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v20; // rbx
  __int64 SessionState; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  SURFOBJ *v27; // rbx
  unsigned int *v29; // [rsp+20h] [rbp-40h] BYREF
  int v30; // [rsp+28h] [rbp-38h]
  __int16 v31; // [rsp+2Ch] [rbp-34h]
  __int64 v32; // [rsp+30h] [rbp-30h]
  _OWORD v33[2]; // [rsp+38h] [rbp-28h] BYREF
  struct _BASEOBJECT *v34; // [rsp+58h] [rbp-8h]

  v1 = (unsigned int)hsurf;
  memset(v33, 0, sizeof(v33));
  PushThreadGuardedObject(
    v33,
    (__int64)v33,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v34 = 0LL;
  v2 = 0LL;
  v29 = 0LL;
  v30 = 0;
  v31 = 0;
  v32 = *(_QWORD *)(W32GetSessionState(v4, v3, v5, v6) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v29, (unsigned __int16)v1 | (v1 >> 8) & 0xFF0000, 0);
  if ( v30 )
  {
    if ( *((_BYTE *)v29 + 14) != 5 || ((HIWORD(v1) ^ *((unsigned __int16 *)v29 + 6)) & 0xFFFFFF7F) != 0 )
    {
      HIBYTE(v31) = 1;
    }
    else
    {
      v8 = *v29;
      v9 = *(_QWORD *)(v32 + 5672);
      if ( (unsigned int)v8 >= 0x10000 )
      {
        if ( *(_DWORD *)v9 <= 0x10000u )
        {
          v8 = (unsigned __int16)v8;
        }
        else
        {
          v10 = *(_QWORD *)(v9 + 16);
          v11 = *(_DWORD *)(v10 + 2056);
          if ( (unsigned __int16)v8 >= v11 + ((*(unsigned __int16 *)(v10 + 2) + 0xFFFF) << 16) )
          {
            v15 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v8 >= v11 )
            {
              v12 = (((unsigned __int16)v8 - v11) >> 16) + 1;
            }
            else
            {
              v12 = 0LL;
            }
            v13 = *(_QWORD *)(v10 + 8 * v12 + 8);
            if ( (_DWORD)v12 )
            {
              v14 = (unsigned __int16)v8 + ((1 - (_DWORD)v12) << 16) - v11;
            }
            else
            {
              v14 = (unsigned __int16)v8;
            }
            v15 = 0LL;
            if ( (unsigned int)v14 < *(_DWORD *)(v13 + 20) )
            {
              v15 = *(_QWORD *)v13 + 24 * v14;
            }
          }
          v7 = WORD1(v8);
          if ( *(unsigned __int8 *)(v15 + 13) == (_DWORD)v7 )
          {
            v8 = (unsigned __int16)v8;
          }
        }
      }
      v16 = *(_QWORD *)(v9 + 16);
      v17 = *(unsigned int *)(v16 + 2056);
      if ( (unsigned int)v8 < (unsigned int)v17 + ((*(unsigned __int16 *)(v16 + 2) + 0xFFFF) << 16) )
      {
        if ( (unsigned int)v8 >= (unsigned int)v17 )
        {
          v7 = ((unsigned int)(v8 - v17) >> 16) + 1;
        }
        else
        {
          v7 = 0LL;
        }
        v18 = *(_QWORD *)(v16 + 8 * v7 + 8);
        if ( (_DWORD)v7 )
        {
          v8 = (unsigned int)(((1 - (_DWORD)v7) << 16) - v17 + v8);
        }
        if ( (unsigned int)v8 < *(_DWORD *)(v18 + 20) )
        {
          v19 = v8;
          v8 >>= 8;
          v7 = 2LL * v19;
          v2 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v18 + 24) + 8 * v8) + 8 * v7 + 8);
        }
      }
      ++*(_DWORD *)(v2 + 8);
      v20 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v2 + 680);
      SessionState = W32GetSessionState(v7, v8, v17, v16);
      TrackObjectReferenceIncrementFast(*(_QWORD *)(SessionState + 88), 0, v20);
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v29);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v29);
  v34 = (struct _BASEOBJECT *)v2;
  if ( v2 )
  {
    v26 = W32GetSessionState(v23, v22, v24, v25);
    HmgIncrementShareReferenceCountFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v26 + 88), (struct _BASEOBJECT *)v2);
    v27 = (SURFOBJ *)(((unsigned __int64)v34 + 24) & -(__int64)(v34 != 0LL));
    if ( v34 )
    {
      HmgDecrementShareReferenceCountEx(v34, 0LL);
    }
  }
  else
  {
    v27 = 0LL;
  }
  PopThreadGuardedObject(v33);
  return v27;
}
