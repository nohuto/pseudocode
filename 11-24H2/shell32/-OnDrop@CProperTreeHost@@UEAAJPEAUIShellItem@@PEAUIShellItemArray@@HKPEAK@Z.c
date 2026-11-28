/*
 * XREFs of ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x18036A510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPinnedSection@CProperTreeHost@@AEAA?AV?$optional@UPinnedSectionRange@CProperTreeHost@@@std@@XZ @ 0x18019578C (-GetPinnedSection@CProperTreeHost@@AEAA-AV-$optional@UPinnedSectionRange@CProperTreeHost@@@std@@.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x1801959D0 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x1802BA7EC (-_Throw_bad_optional_access@std@@YAXXZ.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180369434 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z @ 0x1803698E0 (-IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z.c)
 *     ?NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z @ 0x18036A044 (-NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::OnDrop(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItemArray *a3,
        unsigned int a4)
{
  CProperTreeHost *v8; // r15
  int v9; // eax
  unsigned int v10; // ebx
  int InitializedDestinationList; // eax
  __int64 v13; // rdx
  unsigned int i; // edi
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  int v16; // eax
  __int64 PinnedSection; // rax
  __int64 v18; // rdx
  _BYTE v19[16]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v8 = (CProperTreeHost *)((char *)this - 360);
  v9 = CProperTreeHost::EnsureNeededFolders((CProperTreeHost *)((char *)this - 360));
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF1,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  if ( !a2
    || (LODWORD(v20) = 0,
        !(*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64 *))(**((_QWORD **)this + 20)
                                                                                         + 56LL))(
           *((_QWORD *)this + 20),
           a2,
           0x10000000LL,
           &v20)) )
  {
    if ( a4 != -1 )
    {
      if ( !CProperTreeHost::IsValidDropPosition(v8, a4, -1) )
        return 2147942487LL;
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      InitializedDestinationList = GetInitializedDestinationList(0, &v22);
      v10 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v13 = 3329LL;
        goto LABEL_13;
      }
      v21 = 0;
      InitializedDestinationList = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a3->lpVtbl->GetCount)(
                                     a3,
                                     &v21);
      v10 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v13 = 3331LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
          (const char *)(unsigned int)InitializedDestinationList);
LABEL_24:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        return v10;
      }
      for ( i = 0; i < v21; ++i )
      {
        v20 = 0LL;
        GetItemAt = a3->lpVtbl->GetItemAt;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        v16 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(a3, i, &v20);
        v10 = v16;
        if ( v16 < 0 )
        {
          v18 = 3336LL;
          goto LABEL_23;
        }
        PinnedSection = CProperTreeHost::GetPinnedSection(v8, (__int64)v19);
        if ( !*(_BYTE *)(PinnedSection + 8) )
          std::_Throw_bad_optional_access();
        a4 -= *(_DWORD *)PinnedSection;
        v16 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v22 + 56LL))(v22, v20, a4);
        v10 = v16;
        if ( v16 < 0 )
        {
          v18 = 3340LL;
LABEL_23:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v18,
            (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          goto LABEL_24;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
      if ( v21 )
        NotifyHomeFolderUpdated(0);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
  }
  return 0LL;
}
