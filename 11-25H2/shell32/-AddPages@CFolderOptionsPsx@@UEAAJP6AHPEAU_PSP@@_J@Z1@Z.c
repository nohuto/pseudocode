/*
 * XREFs of ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804E0750
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180100C3C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     CreatePropertySheetPageW @ 0x1801D038C (CreatePropertySheetPageW.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NXZ @ 0x1804D3DB8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NXZ.c)
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ @ 0x1804E0C60 (-Release@CFolderOptionsPsx@@UEAAKXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NXZ @ 0x1804E0D60 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60551673@@@details@wil@@QEAA_NXZ @ 0x1804E0DC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60551673@@@details@wil@@QEAA_NXZ.c)
 *     DestroyPropertySheetPage @ 0x18058BF90 (DestroyPropertySheetPage.c)
 *     ?IsAadAccountAttached@HomeFolderSettings@@SA_NXZ @ 0x1805D6A20 (-IsAadAccountAttached@HomeFolderSettings@@SA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderOptionsPsx::AddPages(
        CFolderOptionsPsx *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  LPVOID *ppv; // rbx
  LSTATUS String; // edi
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  unsigned int v10; // r14d
  RESTRICTIONS *v11; // rbx
  HPROPSHEETPAGE v12; // rax
  struct _PSP *v13; // r15
  __int128 v15; // [rsp+30h] [rbp-D0h]
  __int128 v16; // [rsp+50h] [rbp-B0h]
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+70h] [rbp-90h] BYREF
  IID rclsid; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v19[40]; // [rsp+F0h] [rbp-10h] BYREF

  ppv = (LPVOID *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    String = 0;
    goto LABEL_6;
  }
  String = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"GlobalFolderSettings",
             2u,
             v19,
             0x27u);
  if ( String >= 0 )
  {
    rclsid = 0LL;
    if ( !(unsigned int)GUIDFromStringW(v19, &rclsid) )
      return (unsigned int)-2147467259;
    String = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_ef8ad2d3_ae36_11d1_b2d2_006097df8c11, ppv);
    if ( String >= 0 )
    {
LABEL_6:
      if ( !*((_QWORD *)this + 5) )
        IUnknown_QueryService(
          *((IUnknown **)this + 3),
          &IID_IShellBrowser,
          &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
          (void **)this + 5);
      memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
      constPropSheetPagePointer.hInstance = g_hinst;
      constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CFolderOptionsPsx::PropCallback;
      constPropSheetPagePointer.dwSize = 104;
      constPropSheetPagePointer.dwFlags = 128;
      constPropSheetPagePointer.lParam = (LPARAM)this;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_51721485>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_51721485>::GetImpl'::`2'::impl) )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56314744>::GetImpl'::`2'::impl) )
        {
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60551673>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60551673>::GetImpl'::`2'::impl) )
          {
            *(_QWORD *)&v16 = 29968LL;
            *((_QWORD *)&v16 + 1) = FolderOptionsDlgProc;
            v8 = v16;
            v9 = 0x40000021uLL;
LABEL_16:
            xmmword_18075B030 = v9;
            g_dpData = v8;
LABEL_17:
            v10 = 0;
            v11 = (RESTRICTIONS *)&xmmword_18075B030 + 2;
            do
            {
              if ( !SHRestricted(*(v11 - 2)) && (!*(_QWORD *)v11 || (*(unsigned int (**)(void))v11)()) )
              {
                constPropSheetPagePointer.pszTemplate = (LPCWSTR)*((_QWORD *)v11 - 3);
                constPropSheetPagePointer.pfnDlgProc = (DLGPROC)*((_QWORD *)v11 - 2);
                v12 = CreatePropertySheetPageW(&constPropSheetPagePointer);
                v13 = v12;
                if ( v12 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)this + 8);
                  if ( !a2(v12, a3) )
                  {
                    DestroyPropertySheetPage(v13);
                    CFolderOptionsPsx::Release(this);
                  }
                }
              }
              ++v10;
              v11 += 8;
            }
            while ( v10 < 3 );
            return (unsigned int)String;
          }
          *(_QWORD *)&v15 = 30016LL;
LABEL_15:
          *((_QWORD *)&v15 + 1) = FolderOptionsDlgProc;
          v8 = v15;
          v9 = 0x40000021uLL;
          goto LABEL_16;
        }
      }
      else if ( !HomeFolderSettings::IsAadAccountAttached() )
      {
        goto LABEL_17;
      }
      *(_QWORD *)&v15 = 29968LL;
      goto LABEL_15;
    }
  }
  return (unsigned int)String;
}
