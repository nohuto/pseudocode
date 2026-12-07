/*
 * XREFs of bDeleteSurface
 * Callers:
 *     ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 *     bDeleteBrush
 *     EngDeleteSurface
 *     GreDeleteObject
 *     NtGdiDeleteObjectApp
 *     vUnreferencePdevWorker
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?TrackObjectReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgDecrementShareReferenceCountEx
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

__int64 __fastcall bDeleteSurface(unsigned int a1)
{
  unsigned int v2; // edi
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r10
  __int64 v8; // r11
  unsigned int v9; // r9d
  unsigned int v10; // ecx
  __int64 v11; // r11
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // r9
  unsigned int v15; // r8d
  __int64 v16; // r10
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v17; // rbx
  __int64 SessionState; // rax
  unsigned int v19; // eax
  struct _BASEOBJECT *v20; // rcx
  unsigned int v21; // ebx
  unsigned int *v23; // [rsp+20h] [rbp-40h] BYREF
  int v24; // [rsp+28h] [rbp-38h]
  __int16 v25; // [rsp+2Ch] [rbp-34h]
  __int64 v26; // [rsp+30h] [rbp-30h]
  _OWORD v27[2]; // [rsp+38h] [rbp-28h] BYREF
  struct _BASEOBJECT *v28; // [rsp+58h] [rbp-8h]

  memset(v27, 0, sizeof(v27));
  PushThreadGuardedObject(
    v27,
    (__int64)v27,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v2 = 0;
  v28 = 0LL;
  v3 = 0LL;
  v23 = 0LL;
  v24 = 0;
  v25 = 0;
  v26 = *(_QWORD *)(W32GetSessionState(v4) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v23, (unsigned __int16)a1 | (a1 >> 8) & 0xFF0000, 0);
  if ( v24 )
  {
    if ( *((_BYTE *)v23 + 14) != 5 || ((HIWORD(a1) ^ *((unsigned __int16 *)v23 + 6)) & 0xFFFFFF7F) != 0 )
    {
      HIBYTE(v25) = 1;
    }
    else
    {
      v6 = *v23;
      v7 = *(_QWORD *)(v26 + 5672);
      if ( (unsigned int)v6 >= 0x10000 )
      {
        if ( *(_DWORD *)v7 <= 0x10000u )
        {
          v6 = (unsigned __int16)v6;
        }
        else
        {
          v8 = *(_QWORD *)(v7 + 16);
          v9 = *(_DWORD *)(v8 + 2056);
          if ( (unsigned __int16)v6 >= v9 + ((*(unsigned __int16 *)(v8 + 2) + 0xFFFF) << 16) )
          {
            v13 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v6 >= v9 )
            {
              v10 = (((unsigned __int16)v6 - v9) >> 16) + 1;
            }
            else
            {
              v10 = 0;
            }
            v11 = *(_QWORD *)(v8 + 8LL * v10 + 8);
            if ( v10 )
            {
              v12 = (unsigned __int16)v6 + ((1 - v10) << 16) - v9;
            }
            else
            {
              v12 = (unsigned __int16)v6;
            }
            v13 = 0LL;
            if ( (unsigned int)v12 < *(_DWORD *)(v11 + 20) )
            {
              v13 = *(_QWORD *)v11 + 24 * v12;
            }
          }
          v5 = WORD1(v6);
          if ( *(unsigned __int8 *)(v13 + 13) == (_DWORD)v5 )
          {
            v6 = (unsigned __int16)v6;
          }
        }
      }
      v14 = *(_QWORD *)(v7 + 16);
      v15 = *(_DWORD *)(v14 + 2056);
      if ( (unsigned int)v6 < v15 + ((*(unsigned __int16 *)(v14 + 2) + 0xFFFF) << 16) )
      {
        if ( (unsigned int)v6 >= v15 )
        {
          v5 = (((unsigned int)v6 - v15) >> 16) + 1;
        }
        else
        {
          v5 = 0LL;
        }
        v16 = *(_QWORD *)(v14 + 8LL * (unsigned int)v5 + 8);
        if ( (_DWORD)v5 )
        {
          v6 = ((1 - (_DWORD)v5) << 16) - v15 + (unsigned int)v6;
        }
        if ( (unsigned int)v6 < *(_DWORD *)(v16 + 20) )
        {
          v5 = 2LL * (unsigned __int8)v6;
          v3 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v16 + 24) + 8 * (v6 >> 8)) + 16LL * (unsigned __int8)v6 + 8);
        }
      }
      ++*(_DWORD *)(v3 + 8);
      v17 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v3 + 680);
      SessionState = W32GetSessionState(v5);
      TrackObjectReferenceIncrementFast(*(_QWORD *)(SessionState + 88), 0, v17);
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v23);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v23);
  v28 = (struct _BASEOBJECT *)v3;
  if ( v3 )
  {
    v19 = SURFACE::bDeleteSurface(v3, 0, 0);
    v20 = v28;
    v21 = v19;
    if ( v19 )
    {
      v20 = 0LL;
    }
    v28 = v20;
    if ( v20 )
    {
      HmgDecrementShareReferenceCountEx(v20, 0LL);
    }
    v2 = v21;
  }
  PopThreadGuardedObject(v27);
  return v2;
}
