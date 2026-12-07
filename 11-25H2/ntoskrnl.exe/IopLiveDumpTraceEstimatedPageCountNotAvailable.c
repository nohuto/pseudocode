/*
 * XREFs of IopLiveDumpTraceEstimatedPageCountNotAvailable
 * Callers:
 *     IopLiveDumpAllocateDumpBuffers
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpTraceEventGeneric
 */

char __fastcall IopLiveDumpTraceEstimatedPageCountNotAvailable(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4[3]; // [rsp+20h] [rbp-48h] BYREF
  const wchar_t *v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4[0] = a1;
  v5[0] = L"AllocatedPageCount";
  v4[1] = a2;
  v5[1] = L"EstimatedPageCount";
  v4[2] = a3;
  v5[2] = L"EstimatedRequiredPageCount";
  return IopLiveDumpTraceEventGeneric(L"EstimatedPageCount Not Available", 3u, v5, v4);
}
