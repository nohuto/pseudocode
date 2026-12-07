/*
 * XREFs of ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_25743d3f26cc82bdc5c2238ed0a8cb99_::operator()
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::_OnIdealImageUnavailable(CListViewHost *this, struct tagNMLVASYNCDRAWN *a2)
{
  int v3; // eax
  int v4; // ecx
  _QWORD *v6; // rbx
  int v7; // eax
  int v8; // ebx
  int v10[2]; // [rsp+40h] [rbp-19h] BYREF
  int v11; // [rsp+4Ch] [rbp-Dh]
  unsigned int v12[2]; // [rsp+50h] [rbp-9h] BYREF
  const char *v13; // [rsp+58h] [rbp-1h]
  const char *v14; // [rsp+60h] [rbp+7h]
  __int16 v15; // [rsp+68h] [rbp+Fh]
  _QWORD v16[4]; // [rsp+70h] [rbp+17h] BYREF
  struct tagNMLVASYNCDRAWN *v17; // [rsp+90h] [rbp+37h] BYREF
  struct DiagnosticsInfo v18; // [rsp+98h] [rbp+3Fh] BYREF
  struct IItem *v19; // [rsp+A0h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v17 = a2;
  *((_DWORD *)a2 + 14) = 1;
  if ( *((_QWORD *)this + 119) )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    if ( (int)CListViewHost::_GetVisibleItem(this, *((_DWORD *)v17 + 10), &v19) >= 0 )
    {
      v18.cost = 0;
      v3 = *((_DWORD *)v17 + 8);
      if ( v3 >= 0 )
      {
        v4 = 0;
        if ( (v3 & 1) != 0 )
        {
          v18.cost = 1;
          v4 = 1;
        }
        if ( (v3 & 0x10) != 0 )
        {
          v18.cost = v4 | 2;
        }
      }
      if ( (*((_BYTE *)this + 1032) & 0x20) != 0 && *((_BYTE *)this + 800) )
      {
        v6 = lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_(
               v16,
               (__int64)this,
               (__int64)&v19,
               (__int64)&v17,
               (__int64)&v18);
        *(_QWORD *)v12 = retaddr;
        v13 = "shell\\shell32\\listviewhost.cpp";
        v14 = "OnIdealImageUnavailable";
        v15 = 8672;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
          1u,
          0);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
          1u,
          0);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
        v7 = lambda_25743d3f26cc82bdc5c2238ed0a8cb99_::operator()((__int64)v6);
        v8 = v7;
        if ( v7 < 0 )
        {
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v7,
            (__int64)v10,
            (struct wil::ThreadErrorContext *)0x7E506B,
            (__int64)v12);
        }
        if ( *(_QWORD *)v10 )
        {
          *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
        }
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            8683LL,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v8);
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, struct IItem *, _QWORD))(**((_QWORD **)this + 119) + 136LL))(
          *((_QWORD *)this + 119),
          v19,
          *((unsigned int *)v17 + 8));
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
  return 1LL;
}
