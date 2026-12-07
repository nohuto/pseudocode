/*
 * XREFs of ?SetZBand@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnViewCreated@UndockedSearchAppExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?PositionSearchAppWindow@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSearchBoxOnTaskbarMode@SearchBoxOnTaskbarSearchAppPositioner@@UEAA_NAEBUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UndockedSearchAppExperienceManager_SetZBand@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UndockedSearchAppExperienceManager::SetZBand(UndockedSearchAppExperienceManager *this)
{
  unsigned int v3; // r14d
  float v4; // xmm0_4
  float v5; // xmm1_4
  SearchBoxOnTaskbarSearchAppPositioner *v6; // rcx
  bool (__fastcall *v7)(SearchBoxOnTaskbarSearchAppPositioner *, const struct tagRECT *); // rax
  bool IsSearchBoxOnTaskbarMode; // al
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rcx
  int v12; // eax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  struct tagRECT v16; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetZBand((__int64)this);
  if ( !*((_QWORD *)this + 7) )
  {
    return 0LL;
  }
  v3 = 13;
  v4 = *((float *)this + 32);
  v5 = *((float *)this + 33);
  v16.left = (int)v4;
  v16.top = (int)v5;
  v16.right = (int)(float)(v4 + *((float *)this + 34));
  v16.bottom = (int)(float)(v5 + *((float *)this + 35));
  v6 = (SearchBoxOnTaskbarSearchAppPositioner *)*((_QWORD *)this + 13);
  v7 = *(bool (__fastcall **)(SearchBoxOnTaskbarSearchAppPositioner *, const struct tagRECT *))(*(_QWORD *)v6 + 40LL);
  if ( v7 == SearchBoxOnTaskbarSearchAppPositioner::IsSearchBoxOnTaskbarMode )
  {
    IsSearchBoxOnTaskbarMode = SearchBoxOnTaskbarSearchAppPositioner::IsSearchBoxOnTaskbarMode(v6, &v16);
  }
  else
  {
    IsSearchBoxOnTaskbarMode = v7(v6, &v16);
  }
  if ( !IsSearchBoxOnTaskbarMode || *((_BYTE *)this + 880) )
  {
    v3 = 6;
  }
  v15 = 0LL;
  v9 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
         (__int64 (__fastcall ****)(__int64, int *, __int64))this + 7,
         &v15);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 40LL))(v15, v3);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3275LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 88LL))(
            *((_QWORD *)this + 12),
            *((_QWORD *)this + 7));
    v14 = v13;
    if ( v13 >= 0 )
    {
      v14 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3278LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    return v14;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3274LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
    v11 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return v10;
  }
}
