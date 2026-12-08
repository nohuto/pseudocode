/*
 * XREFs of ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CAutoPlayHandlerChooser::TryAddDownloadingHandler(HWND *this)
{
  int ObjectQuery; // ebx
  int v3; // esi
  WCHAR *v4; // r15
  WCHAR *v5; // r12
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // r12
  __int64 v12; // r14
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // r13
  int v16; // edx
  __int64 v17; // rdx
  int *v18; // rdx
  __int64 v19; // rdx
  const WCHAR *v20; // r8
  HSTRING_HEADER *p_psz1; // r9
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  unsigned int *v26; // rdx
  int v27; // eax
  CAutoPlayHandlerChooser *v28; // rdi
  __int64 v29; // rbx
  unsigned __int16 v30; // ax
  __int64 Descendent; // r13
  __int64 v32; // rbx
  unsigned __int16 v33; // ax
  struct DirectUI::Element *v34; // r14
  unsigned int v35; // edx
  unsigned __int16 *v36; // rcx
  unsigned __int16 *v37; // rax
  CAutoPlayHandlerChooser *v38; // rsi
  __int64 v39; // rdx
  LPVOID *ppv; // [rsp+20h] [rbp-59h]
  int ObjectProperties; // [rsp+50h] [rbp-29h]
  unsigned int v43; // [rsp+54h] [rbp-25h]
  LPVOID pv; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int16 *v45; // [rsp+60h] [rbp-19h] BYREF
  __int64 v46; // [rsp+68h] [rbp-11h] BYREF
  PCWSTR psz2; // [rsp+70h] [rbp-9h] BYREF
  PCWSTR psz1; // [rsp+78h] [rbp-1h] BYREF
  __int64 v49; // [rsp+80h] [rbp+7h]
  CAutoPlayHandlerChooser *v50; // [rsp+E0h] [rbp+67h] BYREF
  char v51; // [rsp+E8h] [rbp+6Fh]
  unsigned int v52; // [rsp+F0h] [rbp+77h] BYREF
  int v53; // [rsp+F8h] [rbp+7Fh]

  v50 = (CAutoPlayHandlerChooser *)this;
  ObjectQuery = 0;
  if ( !IsWindow(this[28]) )
  {
    return (unsigned int)ObjectQuery;
  }
  v49 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( dword_1804D3E24 > *(_DWORD *)(v49 + 4) )
  {
    Init_thread_header(&dword_1804D3E24);
    if ( dword_1804D3E24 == -1 )
    {
      dword_1804D1CD0 = 12;
      xmmword_1804D1CC0 = DEVPKEY_DeviceSetup_DCA_State;
      dword_1804D1CF0 = 100;
      xmmword_1804D1CE0 = DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
      dword_1804D1D10 = 116;
      xmmword_1804D1D00 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
      dword_1804D1D30 = 105;
      xmmword_1804D1D20 = DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath;
      dword_1804D1D50 = 106;
      xmmword_1804D1D40 = DEVPKEY_DeviceContainer_DCA_Tile_Background;
      dword_1804D1CD4 = 1;
      qword_1804D1CD8 = 0LL;
      xmmword_1804D1D60 = DEVPKEY_DeviceContainer_DCA_ItemNameDisplay;
      dword_1804D1CF4 = 0;
      qword_1804D1CF8 = 0LL;
      dword_1804D1D14 = 0;
      qword_1804D1D18 = 0LL;
      dword_1804D1D34 = 1;
      qword_1804D1D38 = 0LL;
      dword_1804D1D54 = 1;
      qword_1804D1D58 = 0LL;
      dword_1804D1D70 = 107;
      dword_1804D1D74 = 1;
      qword_1804D1D78 = 0LL;
      Init_thread_footer(&dword_1804D3E24);
    }
  }
  v52 = 0;
  v46 = 0LL;
  ObjectProperties = DevGetObjectProperties(
                       2LL,
                       (__int64)(this + 4),
                       4LL,
                       6LL,
                       (__int64)&xmmword_1804D1CC0,
                       (__int64)&v52,
                       (__int64)&v46);
  ObjectQuery = ObjectProperties;
  if ( ObjectProperties < 0 )
  {
    return (unsigned int)ObjectQuery;
  }
  v3 = 0;
  v4 = 0LL;
  psz1 = 0LL;
  v5 = 0LL;
  psz2 = 0LL;
  pv = 0LL;
  v45 = 0LL;
  v43 = 0;
  v51 = 0;
  if ( v52 != 6 )
  {
    ObjectQuery = -2147418113;
    goto LABEL_84;
  }
  v6 = *((_QWORD *)&DEVPKEY_DeviceSetup_DCA_State + 1);
  v7 = *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_PackageFamilyName + 1);
  v8 = *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName + 1);
  v9 = *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath + 1);
  v10 = *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_Background + 1);
  v11 = *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_ItemNameDisplay + 1);
  v12 = DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
  v13 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
  v14 = 0LL;
  v15 = DEVPKEY_DeviceSetup_DCA_State;
  v53 = 0;
  do
  {
    v16 = *(_DWORD *)(v46 + 48 * v14 + 16);
    switch ( v16 )
    {
      case 12:
        v17 = *(_QWORD *)(v46 + 48 * v14) - v15;
        if ( !v17 )
        {
          v17 = *(_QWORD *)(v46 + 48 * v14 + 8) - v6;
        }
        if ( !v17 )
        {
          v18 = *(int **)(v46 + 48 * v14 + 40);
          if ( v18 )
          {
            if ( *(_DWORD *)(v46 + 48 * v14 + 32) == 7 )
            {
              v3 = *v18;
            }
          }
        }
        break;
      case 100:
        v19 = *(_QWORD *)(v46 + 48 * v14) - v12;
        if ( !v19 )
        {
          v19 = *(_QWORD *)(v46 + 48 * v14 + 8) - v7;
        }
        if ( !v19 )
        {
          v20 = *(const WCHAR **)(v46 + 48 * v14 + 40);
          if ( v20 )
          {
            if ( *(_DWORD *)(v46 + 48 * v14 + 32) == 8210 )
            {
              p_psz1 = (HSTRING_HEADER *)&psz1;
LABEL_43:
              _AllocString<CTCoAllocPolicy>(6 * v14, 0LL, v20, p_psz1);
              v6 = *((_QWORD *)&DEVPKEY_DeviceSetup_DCA_State + 1);
              v7 = *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_PackageFamilyName + 1);
              v8 = *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName + 1);
              v15 = DEVPKEY_DeviceSetup_DCA_State;
              v9 = *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath + 1);
              v10 = *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_Background + 1);
              v11 = *((_QWORD *)&DEVPKEY_DeviceContainer_DCA_ItemNameDisplay + 1);
              v12 = DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
              v13 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
            }
          }
        }
        break;
      case 116:
        v22 = *(_QWORD *)(v46 + 48 * v14) - v13;
        if ( !v22 )
        {
          v22 = *(_QWORD *)(v46 + 48 * v14 + 8) - v8;
        }
        if ( !v22 )
        {
          v20 = *(const WCHAR **)(v46 + 48 * v14 + 40);
          if ( v20 )
          {
            if ( *(_DWORD *)(v46 + 48 * v14 + 32) == 18 )
            {
              p_psz1 = (HSTRING_HEADER *)&psz2;
              goto LABEL_43;
            }
          }
        }
        break;
      case 107:
        v23 = *(_QWORD *)(v46 + 48 * v14) - DEVPKEY_DeviceContainer_DCA_ItemNameDisplay;
        if ( !v23 )
        {
          v23 = *(_QWORD *)(v46 + 48 * v14 + 8) - v11;
        }
        if ( !v23 )
        {
          v20 = *(const WCHAR **)(v46 + 48 * v14 + 40);
          if ( v20 )
          {
            if ( *(_DWORD *)(v46 + 48 * v14 + 32) == 18 )
            {
              p_psz1 = (HSTRING_HEADER *)&pv;
              goto LABEL_43;
            }
          }
        }
        break;
      case 105:
        v24 = *(_QWORD *)(v46 + 48 * v14) - DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath;
        if ( !v24 )
        {
          v24 = *(_QWORD *)(v46 + 48 * v14 + 8) - v9;
        }
        if ( !v24 )
        {
          v20 = *(const WCHAR **)(v46 + 48 * v14 + 40);
          if ( v20 )
          {
            if ( *(_DWORD *)(v46 + 48 * v14 + 32) == 18 )
            {
              p_psz1 = (HSTRING_HEADER *)&v45;
              goto LABEL_43;
            }
          }
        }
        break;
      case 106:
        v25 = *(_QWORD *)(v46 + 48 * v14) - DEVPKEY_DeviceContainer_DCA_Tile_Background;
        if ( !v25 )
        {
          v25 = *(_QWORD *)(v46 + 48 * v14 + 8) - v10;
        }
        if ( !v25 )
        {
          v26 = *(unsigned int **)(v46 + 48 * v14 + 40);
          if ( v26 )
          {
            if ( *(_DWORD *)(v46 + 48 * v14 + 32) == 7 )
            {
              v43 = *v26;
              v51 = 1;
            }
          }
        }
        break;
    }
    v14 = (unsigned int)(v53 + 1);
    v53 = v14;
  }
  while ( (unsigned int)v14 < v52 );
  v5 = (WCHAR *)psz2;
  v4 = (WCHAR *)psz1;
  ObjectQuery = ObjectProperties;
  v27 = StrCmpIW(psz1, psz2);
  v28 = v50;
  if ( !v27 )
  {
    switch ( v3 )
    {
      case 0:
      case 6:
        if ( dword_1804D3E28 > *(_DWORD *)(v49 + 4) )
        {
          Init_thread_header(&dword_1804D3E28);
          if ( dword_1804D3E28 == -1 )
          {
            dword_1804D1CA8 = 12;
            xmmword_1804D1C98 = DEVPKEY_DeviceSetup_DCA_State;
            dword_1804D1CAC = 1;
            qword_1804D1CB0 = 0LL;
            Init_thread_footer(&dword_1804D3E28);
          }
        }
        LODWORD(ppv) = 0;
        ObjectQuery = DevCreateObjectQuery(
                        2LL,
                        1LL,
                        1LL,
                        (__int64)&xmmword_1804D1C98,
                        (__int64)ppv,
                        0LL,
                        (__int64)CAutoPlayHandlerChooser::DownloadStateChange,
                        (__int64)v28,
                        (__int64)v28 + 288);
        break;
      case 1:
        if ( !*((_DWORD *)v50 + 37) )
        {
          v29 = *((_QWORD *)v50 + 29);
          v30 = StrToID((__int64)L"eRecommendedGroupTitle");
          Descendent = DirectUI::Element::FindDescendent(v29, v30);
          v32 = *((_QWORD *)v28 + 29);
          v33 = StrToID((__int64)L"eRecommendedGroupItems");
          v34 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v32, v33);
          ObjectQuery = ObjectProperties;
          if ( Descendent )
          {
            if ( v34 )
            {
              v50 = 0LL;
              if ( v51 )
              {
                v35 = v43;
              }
              else
              {
                v35 = ColorFromEnumI(20011LL);
              }
              v36 = v45;
              if ( !v45 )
              {
                v36 = (unsigned __int16 *)*((_QWORD *)v28 + 38);
              }
              v37 = (unsigned __int16 *)pv;
              if ( !pv )
              {
                v37 = (unsigned __int16 *)*((_QWORD *)v28 + 31);
              }
              ObjectQuery = AutoPlayTile::CreateAndInitInProgress(
                              (const struct CDUIResourceManager *)v36,
                              v28,
                              v34,
                              *((const unsigned __int16 **)v28 + 2),
                              *((const unsigned __int16 **)v28 + 3),
                              v37,
                              v36,
                              v35,
                              &v50);
              if ( ObjectQuery >= 0 )
              {
                v38 = v50;
                ObjectQuery = DirectUI::Element::Add((__int64)v34, (__int64)v50);
                if ( ObjectQuery < 0
                  || (*((_QWORD *)v28 + 35) = v38,
                      ObjectQuery = DirectUI::Element::SetLayoutPos(Descendent, 1LL),
                      ObjectQuery < 0)
                  || (ObjectQuery = DirectUI::Element::SetLayoutPos((__int64)v34, 1LL), ObjectQuery < 0) )
                {
                  if ( v38 )
                  {
                    LOBYTE(v39) = 1;
                    DirectUI::Element::Destroy((__int64)v38, v39);
                    *((_QWORD *)v28 + 35) = 0LL;
                  }
                }
                else
                {
                  *((_DWORD *)v28 + 37) = 1;
                  CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(v28);
                  (*(void (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)v28 + 160LL))(v28);
                }
              }
            }
          }
        }
        break;
      case 4:
        v50 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
        ObjectQuery = CoCreateInstance(
                        &CLSID_AutoplayHandler,
                        0LL,
                        3u,
                        &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                        (LPVOID *)&v50);
        if ( ObjectQuery >= 0 )
        {
          ObjectQuery = (*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)v50 + 24LL))(
                          v50,
                          *((_QWORD *)v28 + 3));
          if ( ObjectQuery >= 0 )
          {
            ObjectQuery = (*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)v50 + 128LL))(
                            v50,
                            *((_QWORD *)v28 + 2));
            if ( ObjectQuery >= 0 )
            {
              ObjectQuery = CAutoPlayHandlerChooser::AddRecommendedHandler(v28, v50);
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
        break;
    }
  }
LABEL_84:
  CoTaskMemFree(v4);
  CoTaskMemFree(v5);
  CoTaskMemFree(pv);
  CoTaskMemFree(v45);
  DevFreeObjectProperties(v52, v46);
  return (unsigned int)ObjectQuery;
}
