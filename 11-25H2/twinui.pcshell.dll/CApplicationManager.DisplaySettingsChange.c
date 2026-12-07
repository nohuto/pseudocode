/*
 * XREFs of ?DisplaySettingsChange@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CDelayIAMOperations::AddOperation__lambda_20045b0b3bc9a0c8c612018082f6611c___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // r15
  _RTL_CRITICAL_SECTION *v7; // rbx
  int v8; // ebp
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+60h] [rbp+8h] BYREF

  v6 = a1 - 208;
  v7 = (_RTL_CRITICAL_SECTION *)((a1 + 184) & -(__int64)(a1 != 208));
  v11 = v7;
  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7, 1);
  v12 = v8;
  if ( *(_DWORD *)(a1 + 612) )
  {
    if ( (a3 & 0x20) != 0 )
    {
      v13 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v13) >= 0 && !v13 )
      {
        *(_QWORD *)&v10 = v6;
        *((_QWORD *)&v10 + 1) = a2;
        AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        CDelayIAMOperations::AddOperation__lambda_20045b0b3bc9a0c8c612018082f6611c___(*(int **)(a1 + 592), &v10);
        ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      }
    }
  }
  if ( v8 >= 0 )
  {
    LeaveCriticalSection(v7);
  }
  return 0LL;
}
