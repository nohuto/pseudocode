/*
 * XREFs of AllocQueue
 * Callers:
 *     xxxCreateThreadInfo
 * Callees:
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     _guard_dispatch_icall
 *     ApiSetEditionIsGetKeyStateBlocked
 *     memset
 */

unsigned __int64 *__fastcall AllocQueue(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // rdi
  char *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  unsigned __int64 *result; // rax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  ULONG64 v13; // rcx
  __int64 v14; // rax
  __int128 v15; // xmm1
  int i; // ebx
  unsigned __int8 *v17; // rax
  unsigned __int64 v18; // rsi
  int v19; // r14d
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // r8
  __int64 v37; // r9
  void (__fastcall *v38)(unsigned __int64 *, __int64); // rax

  v2 = (unsigned __int64 *)a2;
  if ( a2 )
  {
    v9 = *(_DWORD *)(a2 + 504);
  }
  else
  {
    v4 = *(char **)(W32GetUserSessionState(a1, 0LL) + 17920);
    UserSessionState = W32GetUserSessionState(v6, v5);
    result = NSInstrumentation::CLeakTrackingAllocator::AllocateFromPagedLookasideList(
               (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 59520),
               v4);
    v2 = result;
    if ( !result )
    {
      return result;
    }
    result[71] = 0LL;
    v9 = 0;
    result[2] = 0LL;
    result[3] = 0LL;
    *((_DWORD *)result + 8) = 0;
  }
  *(_OWORD *)v2 = 0LL;
  memset(v2 + 5, 0, 0x230uLL);
  *((_DWORD *)v2 + 126) = v9;
  *((_DWORD *)v2 + 15) = 2;
  v2[10] = (unsigned __int64)v2;
  v13 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  *((_DWORD *)v2 + 130) = v13;
  if ( a1 )
  {
    v14 = *(_QWORD *)(a1 + 472);
    *(_OWORD *)(v2 + 43) = *(_OWORD *)(v14 + 344);
    *(_OWORD *)(v2 + 45) = *(_OWORD *)(v14 + 360);
    *(_OWORD *)(v2 + 47) = *(_OWORD *)(v14 + 376);
    v15 = *(_OWORD *)(v14 + 392);
  }
  else
  {
    if ( (unsigned int)ApiSetEditionIsGetKeyStateBlocked(v13, v10, v11, v12) )
    {
      for ( i = 0; i < 256; ++i )
      {
        if ( (unsigned __int8)i >= 0x20u )
        {
          v13 = 0LL;
          v17 = byte_14026DC90;
          while ( *v17 != (_BYTE)i )
          {
            v13 = (unsigned int)(v13 + 1);
            ++v17;
            if ( (unsigned int)v13 >= 0xE )
            {
              switch ( (char)i )
              {
                case 91:
                case 92:
                case -96:
                case -95:
                case -94:
                case -93:
                case -92:
                case -91:
                  goto LABEL_14;
                default:
                  goto LABEL_18;
              }
              goto LABEL_18;
            }
          }
        }
LABEL_14:
        v18 = (unsigned __int64)(unsigned __int8)i >> 2;
        v19 = i & 3;
        v20 = *(unsigned __int8 *)(v18 + W32GetUserSessionState(v13, v10) + 15356);
        if ( ((unsigned __int8)v20 & (unsigned __int8)(1 << (2 * v19))) != 0 )
        {
          *((_BYTE *)v2 + v18 + 344) |= 1 << (2 * v19);
        }
        v21 = W32GetUserSessionState((unsigned int)(2 * v19), v20);
        v13 = (unsigned int)(2 * v19 + 1);
        v10 = *(unsigned __int8 *)(v18 + v21 + 15356);
        if ( ((unsigned __int8)v10 & (unsigned __int8)(1 << (2 * v19 + 1))) != 0 )
        {
          *((_BYTE *)v2 + v18 + 344) |= 1 << (2 * v19 + 1);
        }
LABEL_18:
        ;
      }
      goto LABEL_22;
    }
    v22 = W32GetUserSessionState(v13, v10);
    *(_OWORD *)(v2 + 43) = *(_OWORD *)(v22 + 15356);
    *(_OWORD *)(v2 + 45) = *(_OWORD *)(v22 + 15372);
    *(_OWORD *)(v2 + 47) = *(_OWORD *)(v22 + 15388);
    v15 = *(_OWORD *)(v22 + 15404);
  }
  *(_OWORD *)(v2 + 49) = v15;
LABEL_22:
  v24 = *(unsigned int *)(W32GetUserSessionState(v13, v10) + 56016);
  if ( (v24 & 1) == 0 )
  {
    --*((_DWORD *)v2 + 124);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v24, v23) + 20632)
    && (CurrentProcess = PsGetCurrentProcess(v26, v25, v27, v28),
        ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
        ProcessSessionId == *(_DWORD *)(W32GetUserSessionState(v32, v31) + 20636))
    && !*(_DWORD *)(W32GetUserSessionState(v26, v25) + 20688) )
  {
    v35 = *(_QWORD *)(W32GetUserSessionState(v26, v25) + 23064);
  }
  else
  {
    v35 = *(_QWORD *)(W32GetUserSessionState(v26, v25) + 24168);
  }
  v38 = *(void (__fastcall **)(unsigned __int64 *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v34, v33, v36, v37)
                                                                       + 48)
                                                           + 1288LL);
  if ( v38 )
  {
    v38(v2, v35);
  }
  return v2;
}
