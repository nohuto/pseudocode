/*
 * XREFs of ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180023740
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180078A98 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1801D6DC4 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x180023A44 (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x180023DA4 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IconLayoutEngine::DataModelItemToIdList(
        IconLayoutEngine *this,
        char a2,
        const struct IconGridItem *a3,
        struct _ITEMIDLIST_RELATIVE **a4)
{
  int v7; // eax
  int Data; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-2A8h]
  LPBC ppbc[2]; // [rsp+40h] [rbp-288h] BYREF
  struct _WIN32_FIND_DATAW v14; // [rsp+50h] [rbp-278h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  ppbc[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppbc);
  CreateBindCtx(0, ppbc);
  if ( a2 )
  {
    v7 = *((_DWORD *)a3 + 6);
    if ( (v7 & 1) != 0 )
    {
      v14.dwFileAttributes = (v7 & 2) != 0 ? 16 : 128;
      memset_0(&v14.ftCreationTime, 0, 0x24CuLL);
      Data = wil::ShellBindContextHelper::SetFindData((wil::ShellBindContextHelper *)ppbc, &v14);
      v9 = Data;
      if ( Data < 0 )
      {
        v11 = 286LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)Data,
          v12);
        goto LABEL_7;
      }
      if ( (*((_BYTE *)a3 + 24) & 4) != 0 )
      {
        Data = wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)ppbc, L"ParseAsCommonItem");
        v9 = Data;
        if ( Data < 0 )
        {
          v11 = 290LL;
          goto LABEL_9;
        }
      }
    }
  }
  v12 = 0;
  Data = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPBC, _QWORD))(**((_QWORD **)this + 23) + 24LL))(
           *((_QWORD *)this + 23),
           0LL,
           ppbc[0],
           *((_QWORD *)a3 + 2));
  v9 = Data;
  if ( Data < 0 )
  {
    v11 = 295LL;
    goto LABEL_9;
  }
  v9 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppbc);
  return v9;
}
