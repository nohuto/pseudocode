/*
 * XREFs of ?v_StartDrag@CTitleBarInvoker@@MEAAJUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTitleBarInvoker::v_StartDrag(CTitleBarInvoker *this, struct tagPOINT a2)
{
  _QWORD *v5; // rsi
  HRESULT Service; // eax
  unsigned __int32 v7; // edi
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    return 0LL;
  }
  v5 = (_QWORD *)((char *)this + 272);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
  Service = IUnknown_QueryService(
              *((IUnknown **)this + 2),
              &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
              &GUID_ae50431b_f86a_4c3c_b11d_2910d9407613,
              (void **)this + 34);
  v7 = Service;
  if ( Service >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, struct tagPOINT))(*(_QWORD *)*v5 + 72LL))(*v5, a2);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        475LL,
        (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        (const char *)(unsigned int)v8);
    }
    return v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      474LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      (const char *)(unsigned int)Service);
    return v7;
  }
}
