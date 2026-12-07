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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // r10
  __int64 v11; // r11
  unsigned int v12; // r9d
  unsigned int v13; // ecx
  __int64 v14; // r11
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r10
  unsigned __int8 v20; // cl
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v21; // rbx
  __int64 SessionState; // rax
  __int64 v23; // r9
  unsigned int v24; // eax
  struct _BASEOBJECT *v25; // rcx
  unsigned int v26; // ebx
  unsigned int *v28; // [rsp+20h] [rbp-40h] BYREF
  int v29; // [rsp+28h] [rbp-38h]
  __int16 v30; // [rsp+2Ch] [rbp-34h]
  __int64 v31; // [rsp+30h] [rbp-30h]
  _OWORD v32[2]; // [rsp+38h] [rbp-28h] BYREF
  struct _BASEOBJECT *v33; // [rsp+58h] [rbp-8h]

  memset(v32, 0, sizeof(v32));
  PushThreadGuardedObject(
    v32,
    (__int64)v32,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v2 = 0;
  v33 = 0LL;
  v3 = 0LL;
  v28 = 0LL;
  v29 = 0;
  v30 = 0;
  v31 = *(_QWORD *)(W32GetSessionState(v5, v4, v6, v7) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v28, (unsigned __int16)a1 | (a1 >> 8) & 0xFF0000, 0);
  if ( v29 )
  {
    if ( *((_BYTE *)v28 + 14) != 5 || ((HIWORD(a1) ^ *((unsigned __int16 *)v28 + 6)) & 0xFFFFFF7F) != 0 )
    {
      HIBYTE(v30) = 1;
    }
    else
    {
      v9 = *v28;
      v10 = *(_QWORD *)(v31 + 5672);
      if ( (unsigned int)v9 >= 0x10000 )
      {
        if ( *(_DWORD *)v10 <= 0x10000u )
        {
          v9 = (unsigned __int16)v9;
        }
        else
        {
          v11 = *(_QWORD *)(v10 + 16);
          v12 = *(_DWORD *)(v11 + 2056);
          if ( (unsigned __int16)v9 >= v12 + ((*(unsigned __int16 *)(v11 + 2) + 0xFFFF) << 16) )
          {
            v16 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v9 >= v12 )
            {
              v13 = (((unsigned __int16)v9 - v12) >> 16) + 1;
            }
            else
            {
              v13 = 0;
            }
            v14 = *(_QWORD *)(v11 + 8LL * v13 + 8);
            if ( v13 )
            {
              v15 = (unsigned __int16)v9 + ((1 - v13) << 16) - v12;
            }
            else
            {
              v15 = (unsigned __int16)v9;
            }
            v16 = 0LL;
            if ( (unsigned int)v15 < *(_DWORD *)(v14 + 20) )
            {
              v16 = *(_QWORD *)v14 + 24 * v15;
            }
          }
          v8 = WORD1(v9);
          if ( *(unsigned __int8 *)(v16 + 13) == (_DWORD)v8 )
          {
            v9 = (unsigned __int16)v9;
          }
        }
      }
      v17 = *(_QWORD *)(v10 + 16);
      v18 = *(unsigned int *)(v17 + 2056);
      if ( (unsigned int)v9 < (unsigned int)v18 + ((*(unsigned __int16 *)(v17 + 2) + 0xFFFF) << 16) )
      {
        if ( (unsigned int)v9 >= (unsigned int)v18 )
        {
          v8 = ((unsigned int)(v9 - v18) >> 16) + 1;
        }
        else
        {
          v8 = 0LL;
        }
        v19 = *(_QWORD *)(v17 + 8LL * (unsigned int)v8 + 8);
        if ( (_DWORD)v8 )
        {
          v9 = (unsigned int)(((1 - (_DWORD)v8) << 16) - v18 + v9);
        }
        if ( (unsigned int)v9 < *(_DWORD *)(v19 + 20) )
        {
          v20 = v9;
          v9 >>= 8;
          v8 = 2LL * v20;
          v3 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v19 + 24) + 8 * v9) + 8 * v8 + 8);
        }
      }
      ++*(_DWORD *)(v3 + 8);
      v21 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v3 + 680);
      SessionState = W32GetSessionState(v8, v9, v18, v17);
      TrackObjectReferenceIncrementFast(*(_QWORD *)(SessionState + 88), 0, v21);
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v28);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v28);
  v33 = (struct _BASEOBJECT *)v3;
  if ( v3 )
  {
    v24 = SURFACE::bDeleteSurface(v3, 0LL, 0LL, v23);
    v25 = v33;
    v26 = v24;
    if ( v24 )
    {
      v25 = 0LL;
    }
    v33 = v25;
    if ( v25 )
    {
      HmgDecrementShareReferenceCountEx(v25, 0LL);
    }
    v2 = v26;
  }
  PopThreadGuardedObject(v32);
  return v2;
}
