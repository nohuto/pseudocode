/*
 * XREFs of ?EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ
 * Callers:
 *     ?RefreshIhmStateAndPosition@CInputDialExperienceManager@@UEAAJPEAW4IHM_DISPLAY_MODE@@@Z
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?EnsureImmersiveShell@CInputDialExperienceManager@@AEAAJXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInputDialExperienceManager::EnsureInputHostManager(CInputDialExperienceManager *this)
{
  __int64 *v1; // rsi
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, SID *, GUID *, __int64 *); // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (__int64 *)((char *)this + 424);
  if ( !*((_QWORD *)this + 53) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      664,
      "EnsureInputHost");
    v3 = CInputDialExperienceManager::EnsureImmersiveShell(this);
    if ( v3 < 0 )
    {
      v4 = 666LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
    v6 = *((_QWORD *)this + 54);
    v7 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
    v3 = v7(v6, &SID_InputHostLayout, &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25, v1);
    if ( v3 < 0 )
    {
      v4 = 667LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
