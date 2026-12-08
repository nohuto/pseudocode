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
  __int64 v5; // rdx
  __int64 *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rbx
  int v13; // eax
  int v14; // eax
  int v16; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v18; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown v19; // [rsp+38h] [rbp+10h] BYREF

  v5 = *((unsigned int *)this + 122);
  v6 = (__int64 *)((char *)this + 512);
  if ( (_DWORD)v5 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)*v6 + 32LL))(*v6, v5, a3, a4);
    *((_DWORD *)this + 122) = 0;
  }
  v7 = *((unsigned int *)this + 123);
  if ( (_DWORD)v7 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)*v6 + 32LL))(*v6, v7, a3, a4);
    *((_DWORD *)this + 123) = 0;
  }
  v8 = *((unsigned int *)this + 124);
  if ( (_DWORD)v8 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)*v6 + 32LL))(*v6, v8, a3, a4);
    *((_DWORD *)this + 124) = 0;
    v6 = (__int64 *)((char *)this + 512);
  }
  v9 = *((unsigned int *)this + 125);
  if ( (_DWORD)v9 )
  {
    v10 = *((_QWORD *)this + 66);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, v9, a3, a4);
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
    v6 = (__int64 *)((char *)this + 512);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 64) + 32LL))(*((_QWORD *)this + 64));
    *((_DWORD *)this + 126) = 0;
  }
  if ( *((_DWORD *)this + 127) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v6 + 32LL))(*v6);
    *((_DWORD *)this + 127) = 0;
  }
  v19.lpVtbl = 0LL;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 67, &v19);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
  v18 = 0LL;
  v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 30);
  v12 = **v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v13 = v12(v11, &_uuidof__AUIDisposable_Platform__, &v18);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      380LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v13,
      v16);
  }
  v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 48LL))(v18);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      381LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return 0LL;
}
