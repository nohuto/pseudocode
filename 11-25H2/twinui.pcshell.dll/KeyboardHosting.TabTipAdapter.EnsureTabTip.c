/*
 * XREFs of ?EnsureTabTip@TabTipAdapter@KeyboardHosting@@AEAAXXZ
 * Callers:
 *     ?OnPrimaryViewSystemLevelShowRequested@TabTipAdapter@KeyboardHosting@@QEAAJPEA_NAEBUhstring@winrt@@V?$optional@W4CoreKeyboardModality@Core@Text@Internal@UI@Windows@@@std@@@Z
 * Callees:
 *     ??$EnsureTabTip@AEB_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEB_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartAndDisplayUserIhmProcess@@YA_N_NI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall KeyboardHosting::TabTipAdapter::EnsureTabTip(KeyboardHosting::TabTipAdapter *this)
{
  __int64 v1; // rcx
  bool v2; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v4; // [rsp+40h] [rbp+8h] BYREF
  bool v5; // [rsp+48h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  v1 = *((_QWORD *)this + 16);
  if ( !v1 || (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 320LL))(v1, &v4) < 0 || v4 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v2 = CoCreateInstance(
           &GUID_4ce576fa_83dc_4f88_951c_9d0782b4e376,
           0LL,
           6u,
           &GUID_37c994e7_432b_4834_a2f7_dce1f13b834b,
           &ppv) >= 0;
    v5 = v2;
    TouchKeyboardExperienceTelemetryLogger::EnsureTabTip<bool const &>((char *)&v5);
    if ( !v2 && !StartAndDisplayUserIhmProcess(1) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4711LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)0x80004005LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
}
