/*
 * XREFs of AllocateW32ThreadImpl
 * Callers:
 *     <none>
 * Callees:
 *     ??0tagTHREADINFO@@QEAA@PEAU_ETHREAD@@@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ReferenceW32Thread
 */

__int64 __fastcall AllocateW32ThreadImpl(struct _ETHREAD *a1)
{
  __int64 v2; // rcx
  _QWORD *Pool2; // rbx
  tagTHREADINFO *v4; // rdi

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'ntsU');
  if ( Pool2 )
  {
    v4 = (tagTHREADINFO *)Win32AllocPoolWithQuotaZInitImpl(v2, 0x740uLL, 1769239381LL);
    if ( v4 )
    {
      ExInitializeFastOwnerEntry((__int64)(Pool2 + 4));
      ExInitializeFastOwnerEntry((__int64)(Pool2 + 13));
      tagTHREADINFO::tagTHREADINFO(v4, a1);
      *Pool2 = v4;
      PsSetThreadWin32Thread((__int64)a1, (__int64)Pool2, 0LL);
      ReferenceW32Thread((__int64)v4);
      return 0LL;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  return 3221225495LL;
}
