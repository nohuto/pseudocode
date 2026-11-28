/*
 * XREFs of ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x180184634
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800AD2A0 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800556A0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ?GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA?AW4ShellitemParsingNameRootLoc@@PEBG@Z @ 0x180200E58 (-GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA-AW4ShellitemParsingNameRootLoc.c)
 *     ?get@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z @ 0x180203014 (-get@-$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z.c)
 *     ?GetKnownFolderIdFromPath@PiiSafeShellitemParsingNameHelpers@@YAJPEBGPEAU_GUID@@@Z @ 0x180231784 (-GetKnownFolderIdFromPath@PiiSafeShellitemParsingNameHelpers@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?ReturnMatchingKnownFolder@PiiSafeFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z @ 0x18023288C (-ReturnMatchingKnownFolder@PiiSafeFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@CAEPEBG_N@Z @ 0x180234724 (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@CAEPEBG_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAA_NXZ @ 0x1802723E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(
        __int64 a1,
        const unsigned __int16 *const *a2,
        unsigned __int8 *a3)
{
  PiiSafeFolderList *v5; // rax
  const unsigned __int16 **v6; // rax
  const unsigned __int16 **v7; // rsi
  unsigned __int8 v8; // di
  const char *v9; // r9
  char v10; // al
  __int64 v11; // r8
  __int64 v12; // rcx
  const unsigned __int16 *v13; // rdx
  WCHAR *v14; // rbx
  char v15; // r14
  char v16; // r12
  const wchar_t **i; // rsi
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v20[12]; // [rsp+38h] [rbp-C8h] BYREF
  const wchar_t *v21; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v22; // [rsp+58h] [rbp-A8h]
  const wchar_t *v23; // [rsp+60h] [rbp-A0h]
  __int16 v24; // [rsp+68h] [rbp-98h]
  const wchar_t *v25; // [rsp+70h] [rbp-90h]
  __int16 v26; // [rsp+78h] [rbp-88h]
  const wchar_t *v27; // [rsp+80h] [rbp-80h]
  __int16 v28; // [rsp+88h] [rbp-78h]
  const wchar_t *v29; // [rsp+90h] [rbp-70h]
  __int16 v30; // [rsp+98h] [rbp-68h]
  const wchar_t *v31; // [rsp+A0h] [rbp-60h]
  __int16 v32; // [rsp+A8h] [rbp-58h]
  const wchar_t *v33; // [rsp+B0h] [rbp-50h]
  __int16 v34; // [rsp+B8h] [rbp-48h]
  const wchar_t *v35; // [rsp+C0h] [rbp-40h]
  __int16 v36; // [rsp+C8h] [rbp-38h]
  const wchar_t *v37; // [rsp+D0h] [rbp-30h]
  __int16 v38; // [rsp+D8h] [rbp-28h]
  const wchar_t *v39; // [rsp+E0h] [rbp-20h]
  __int16 v40; // [rsp+E8h] [rbp-18h]
  const wchar_t *v41; // [rsp+F0h] [rbp-10h]
  __int16 v42; // [rsp+F8h] [rbp-8h]
  const wchar_t *v43; // [rsp+100h] [rbp+0h]
  __int16 v44; // [rsp+108h] [rbp+8h]
  const wchar_t *v45; // [rsp+110h] [rbp+10h]
  __int16 v46; // [rsp+118h] [rbp+18h]
  const wchar_t *v47; // [rsp+120h] [rbp+20h]
  __int16 v48; // [rsp+128h] [rbp+28h]
  __int64 v49; // [rsp+130h] [rbp+30h] BYREF

  *a3 = 0;
  v5 = (PiiSafeFolderList *)wil::details::static_lazy<PiiSafeFolderList>::get(
                              a1,
                              _lambda_8a5fbf835690efcf02570e7e9326c5fe_::_lambda_invoker_cdecl_);
  if ( v5 )
  {
    v6 = (const unsigned __int16 **)PiiSafeFolderList::ReturnMatchingKnownFolder(v5, *a2);
    v7 = v6;
    if ( v6 )
    {
      v8 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(*v6, 0);
      v10 = *((_BYTE *)v7 + 8);
      if ( v10 == 11 || v10 == 16 )
      {
        v11 = -1LL;
        v12 = -1LL;
        do
          ++v12;
        while ( (*v7)[v12] );
        v13 = &(*a2)[v12];
        if ( v13 )
        {
          wil::make_cotaskmem_string_nothrow((wil *)&pv, v13, 0xFFFFFFFFFFFFFFFFuLL, v9);
          v14 = (WCHAR *)pv;
        }
        else
        {
          v14 = 0LL;
          pv = 0LL;
        }
        if ( v14 )
        {
          v21 = L"\\Desktop";
          v22 = 3073;
          v23 = L"\\Downloads";
          v24 = 3585;
          v25 = L"\\Documents";
          v26 = 3329;
          v27 = L"\\Pictures\\Camera Roll";
          v28 = 3842;
          v29 = L"\\Pictures\\Screenshots";
          v30 = 5122;
          v31 = L"\\Pictures\\iCloud Photos\\Photos";
          v32 = 26115;
          v33 = L"\\Pictures";
          v34 = 4097;
          v35 = L"\\Videos";
          v36 = 4609;
          v37 = L"\\Music";
          v38 = 4353;
          v39 = L"\\3D Objects";
          v40 = 4865;
          v41 = L"\\OneDrive -";
          v42 = 17921;
          v43 = L"\\Dropbox";
          v44 = 20481;
          v45 = L"\\Sharepoint";
          v46 = 25601;
          v47 = L"\\iCloudDrive";
          v48 = 25857;
          v15 = *((_BYTE *)v7 + 8);
          *(_OWORD *)v20 = 0LL;
          if ( (int)PiiSafeShellitemParsingNameHelpers::GetKnownFolderIdFromPath(
                      *(PiiSafeShellitemParsingNameHelpers **)a2,
                      v20,
                      (struct _GUID *)v11) < 0
            || (v16 = 1, _(v20, &GUID_NULL)) )
          {
            v16 = 0;
          }
          for ( i = &v21; i != (const wchar_t **)&v49; i += 2 )
          {
            if ( *((_BYTE *)i + 9) == 70 )
            {
              if ( !FindStringOrdinal(0x100000u, v14, -1, *i, -1, 1) )
              {
                if ( !v16 )
                {
LABEL_28:
                  v15 = *((_BYTE *)i + 9);
                  v8 += *((_BYTE *)i + 8);
                  break;
                }
                v8 += 2;
                v15 = 71;
                break;
              }
            }
            else if ( (unsigned int)PathComparePaths(*i, v14) != 1 )
            {
              goto LABEL_28;
            }
          }
          *a3 = v8;
          CoTaskMemFree(v14);
          LOBYTE(v5) = v15;
        }
        else
        {
          *a3 = v8;
          LOBYTE(v5) = 11;
        }
      }
      else
      {
        *a3 = v8;
        LOBYTE(v5) = *((_BYTE *)v7 + 8);
      }
    }
    else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_58459845>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58459845>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v5) = PiiSafeShellitemParsingNameHelpers::GetDriveOrUncRootLocation(*a2);
    }
    else
    {
      LOBYTE(v5) = 1;
    }
  }
  return (char)v5;
}
