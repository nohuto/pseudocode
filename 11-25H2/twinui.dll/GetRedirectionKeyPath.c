/*
 * XREFs of ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z
 * Callers:
 *     ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z
 *     ??$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z
 *     ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z
 *     ??$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUCensusTrackingInfo@123@AEA_N2PEBG@Z
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthEvaluationInfo@123@AEA_N2PEBG@Z
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall GetRedirectionKeyPath(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  void *v8; // rax
  unsigned __int16 *v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SIZE_T cb; // [rsp+60h] [rbp+18h] BYREF
  void *v15; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  LODWORD(cb) = 0;
  if ( (unsigned int)GetPersistedRegistryLocationW((__int64)a1, (__int64)a2, (__int64)a3, 0LL, (__int64)&cb) == 234 )
  {
    v8 = CoTaskMemAlloc((unsigned int)cb);
    v15 = v8;
    v9 = (unsigned __int16 *)v8;
    if ( v8
      && !(unsigned int)GetPersistedRegistryLocationW((__int64)a1, (__int64)a2, (__int64)v8, (unsigned int)cb, 0LL) )
    {
      v15 = 0LL;
      *a3 = v9;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
  }
  if ( *a3 )
  {
    return 0LL;
  }
  v10 = _AllocString<CTCoAllocPolicy>(v7, v6, a2, (HSTRING_HEADER *)a3);
  v11 = v10;
  if ( v10 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    46LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\OobeRedirectionKeyHelper.h",
    (const char *)(unsigned int)v10);
  return v11;
}
