/*
 * XREFs of ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800BFFA8
 * Callers:
 *     ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z @ 0x1800BFDF0 (-_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z.c)
 *     ?InternalResumeRT@CVerbStateTask@@UEAAJXZ @ 0x1802A75E0 (-InternalResumeRT@CVerbStateTask@@UEAAJXZ.c)
 *     ?QueryContinue@CRunnableTask@@UEAAJXZ @ 0x1802A94D0 (-QueryContinue@CRunnableTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x180435A80 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 *     ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x1804362B4 (-_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z.c)
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180588B10 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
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
