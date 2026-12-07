/*
 * XREFs of ?CreateApoInstance@@YAJPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@PEAPEAUIAudioProcessingObject@@@Z
 * Callers:
 *     ?IsCapXAPO@@YAJPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@PEA_N@Z
 * Callees:
 *     ?CollectExceptionData@@YAKPEAU_EXCEPTION_POINTERS@@JPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@PEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CreateApoInstance(__int64 a1, __int64 a2, const IID *a3, LPVOID *ppv)
{
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  Instance = CoCreateInstance(a3, 0LL, 1u, &GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10, ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    157LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
    (const char *)(unsigned int)Instance);
  return v5;
}
