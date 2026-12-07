/*
 * XREFs of ?Close@CStartExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_49402389@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStartExperienceManager::Close(CStartExperienceManager *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v5; // rsi
  __int64 v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  int v10; // eax
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF
  __int64 v15; // [rsp+38h] [rbp+10h] BYREF

  v5 = (__int64 *)((char *)this + 512);
  if ( *((_DWORD *)this + 122) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v5 + 32LL))(*v5);
    *((_DWORD *)this + 122) = 0;
  }
  if ( *((_DWORD *)this + 123) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v5 + 32LL))(*v5);
    *((_DWORD *)this + 123) = 0;
  }
  if ( *((_DWORD *)this + 124) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v5 + 32LL))(*v5);
    *((_DWORD *)this + 124) = 0;
    v5 = (__int64 *)((char *)this + 512);
  }
  if ( *((_DWORD *)this + 125) )
  {
    v6 = *((_QWORD *)this + 66);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
      *((_DWORD *)this + 125) = 0;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_49402389>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49402389>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  if ( *((_DWORD *)this + 126) )
  {
    v5 = (__int64 *)((char *)this + 512);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 64) + 32LL))(*((_QWORD *)this + 64));
    *((_DWORD *)this + 126) = 0;
  }
  if ( *((_DWORD *)this + 127) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v5 + 32LL))(*v5);
    *((_DWORD *)this + 127) = 0;
  }
  v15 = 0LL;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 67, &v15);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
  v14 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 30);
  v8 = **v7;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v9 = v8(v7, &_uuidof__AUIDisposable_Platform__, &v14);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      380LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v9,
      v12);
  }
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 48LL))(v14);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      381LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return 0LL;
}
