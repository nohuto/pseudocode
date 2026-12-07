/*
 * XREFs of wil::details::lambda_call__lambda_45b452eeef8f878a1390d07846441040___::reset
 * Callers:
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 * Callees:
 *     ?ReleaseKernelPresentUpdateReferences@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall wil::details::lambda_call__lambda_45b452eeef8f878a1390d07846441040___::reset(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 Win32kImportTable; // rax
  __int64 v4; // rcx
  void (__fastcall *v5)(_QWORD, _QWORD); // rax

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    CFlipManager::ReleaseKernelPresentUpdateReferences((CFlipManager *)a1, *(struct CFlipPresentUpdate **)a1[1]);
    v2 = *(_QWORD *)a1[1];
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 24LL))(v2, 1LL);
    }
    Win32kImportTable = DxgkGetWin32kImportTable();
    v4 = *a1;
    v5 = *(void (__fastcall **)(_QWORD, _QWORD))(Win32kImportTable + 184);
    v5(*(unsigned int *)(*a1 + 368), --*(_QWORD *)(v4 + 168));
  }
}
