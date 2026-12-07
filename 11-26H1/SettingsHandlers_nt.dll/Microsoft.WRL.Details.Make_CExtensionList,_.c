/*
 * XREFs of ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z
 * Callees:
 *     ??0CExtensionList@@QEAA@XZ
 *     ??1?$MakeAllocator@VCExtensionStateManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@QEAAXPEAVCExtensionList@@@Z
 *     memset_0
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CExtensionList,>(__int64 *a1)
{
  void *v2; // rax
  CExtensionList *v3; // rdi
  volatile int *v4; // rax
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(128LL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v3 = (CExtensionList *)v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x80uLL);
    v4 = (volatile int *)CExtensionList::CExtensionList(v3);
    Microsoft::WRL::ComPtr<CExtensionList>::Attach(a1, v4);
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CExtensionStateManager>::~MakeAllocator<CExtensionStateManager>(&v6);
  return a1;
}
