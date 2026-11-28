/*
 * XREFs of ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800E7D48
 * Callers:
 *     ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z @ 0x1800E7B90 (-_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z.c)
 *     ?InternalResumeRT@CVerbStateTask@@UEAAJXZ @ 0x1802A5CD0 (-InternalResumeRT@CVerbStateTask@@UEAAJXZ.c)
 *     ?QueryContinue@CRunnableTask@@UEAAJXZ @ 0x1802A7BC0 (-QueryContinue@CRunnableTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18042D600 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 *     ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x18042DE34 (-_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z.c)
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180578550 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunnableTask::ShouldContinue(CRunnableTask *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 16) )
  {
    result = 2147500037LL;
    if ( *((_DWORD *)this + 11) == 2 )
      return 2147483658LL;
  }
  return result;
}
