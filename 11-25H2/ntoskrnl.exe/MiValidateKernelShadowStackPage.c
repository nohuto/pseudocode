/*
 * XREFs of MiValidateKernelShadowStackPage
 * Callers:
 *     MiAddKernelStackToPrcbCache
 *     MiDeleteShadowStackPtes
 *     MiKernelShadowStackIdealForCaching
 *     MiUpdateKernelShadowStackOwnerData
 *     MmCreateKernelStack
 * Callees:
 *     KeBugCheckEx
 */

__int64 __fastcall MiValidateKernelShadowStackPage(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 32);
  if ( (_WORD)result != 2 )
  {
    KeBugCheckEx(
      0x1Au,
      0x3405uLL,
      BugCheckParameter2,
      0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4),
      (unsigned __int16)result);
  }
  return result;
}
