/*
 * XREFs of ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18038DE38
 * Callers:
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18038BFB0 (-GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@.c)
 *     ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18038C2F0 (-GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUA.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800C1808 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C8C64 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1801123C9 (CoTaskMemFree_0.c)
 *     WPP_SF_Sd @ 0x18025131C (WPP_SF_Sd.c)
 *     WPP_SF_SSd @ 0x18038F5E4 (WPP_SF_SSd.c)
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x18038F7D8 (-CombinePaths@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x18038FA38 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18038FAF0 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IPropertyStore *a4,
        unsigned __int16 **a5,
        enum LS_IMAGE_QUALIFIERS *a6,
        unsigned int *a7)
{
  int MRTFilePath; // ebx
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rcx
  void *v13; // rdi
  _QWORD *v14; // rcx
  USHORT v15; // dx
  const wchar_t *v16; // r9
  unsigned int *v18; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v20; // [rsp+30h] [rbp-D0h] BYREF
  struct IPropertyStore *v21; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+60h] [rbp-A0h]
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  v21 = a4;
  *a5 = 0LL;
  *(_DWORD *)a6 = 0;
  *a7 = 100;
  if ( a4 )
    ((void (__fastcall *)(struct IPropertyStore *))a4->lpVtbl->AddRef)(a4);
  v20 = 0LL;
  v23 = PKEY_AppUserModel_PackageFullName;
  v24 = 21;
  MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64 *)&v21, &v23, &v20);
  if ( MRTFilePath >= 0 )
  {
    MRTFilePath = GetMRTFilePath(v20, a3, a5, a6, a7);
    if ( MRTFilePath < 0 )
    {
      MRTFilePath = GetFilePathNoMRTProtocol(a3, (unsigned __int16 *)pszPath, v10);
      if ( MRTFilePath < 0 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_21;
        v15 = 30;
        v16 = (const wchar_t *)pszPath;
        goto LABEL_20;
      }
      if ( PathIsRelativeW(pszPath) )
      {
        pv = 0LL;
        v23 = PKEY_AppUserModel_PackageInstallPath;
        v24 = 15;
        MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        (__int64 *)&v21,
                        &v23,
                        (unsigned __int16 **)&pv);
        if ( MRTFilePath >= 0 )
        {
          v13 = pv;
          MRTFilePath = CombinePaths((const unsigned __int16 *)pv, (const unsigned __int16 *)pszPath, a5);
          if ( MRTFilePath < 0
            && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_SSd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              28LL,
              &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
              v13,
              pszPath,
              MRTFilePath);
          }
          CoTaskMemFree_0(v13);
          goto LABEL_21;
        }
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          v15 = 29;
          v16 = a2;
LABEL_20:
          LODWORD(v18) = MRTFilePath;
          WPP_SF_Sd(v14[2], v15, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, v16, v18);
        }
      }
      else
      {
        MRTFilePath = _AllocString<CTCoAllocPolicy>(v12, v11, pszPath, a5);
      }
    }
LABEL_21:
    CoTaskMemFree_0(v20);
    goto LABEL_25;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v19 = MRTFilePath;
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, a2, v19);
  }
LABEL_25:
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v21);
  return (unsigned int)MRTFilePath;
}
