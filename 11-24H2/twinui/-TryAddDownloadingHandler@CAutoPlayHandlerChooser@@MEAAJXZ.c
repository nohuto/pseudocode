/*
 * XREFs of ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x18016B9C0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18016EF20 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     _Init_thread_footer @ 0x180112DC8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112E30 (_Init_thread_header.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x18016A170 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x18016A2D0 (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x18016C190 (-TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  _QWORD *p_psz1; // r9
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  unsigned int *v26; // rdx
  int v27; // eax
  CAutoPlayHandlerChooser *v28; // rdi
  DirectUI::Element *v29; // rbx
  unsigned __int16 v30; // ax
  DirectUI::Element *Descendent; // r13
  DirectUI::Element *v32; // rbx
  unsigned __int16 v33; // ax
  struct DirectUI::Element *v34; // r14
  unsigned int v35; // edx
  unsigned __int16 *v36; // rcx
  unsigned __int16 *v37; // rax
  CAutoPlayHandlerChooser *v38; // rsi
  int ObjectProperties; // [rsp+50h] [rbp-29h]
  unsigned int v41; // [rsp+54h] [rbp-25h]
  LPVOID pv; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int16 *v43; // [rsp+60h] [rbp-19h] BYREF
  __int64 v44; // [rsp+68h] [rbp-11h] BYREF
  PCWSTR psz2; // [rsp+70h] [rbp-9h] BYREF
  PCWSTR psz1; // [rsp+78h] [rbp-1h] BYREF
  __int64 v47; // [rsp+80h] [rbp+7h]
  CAutoPlayHandlerChooser *ppv; // [rsp+E0h] [rbp+67h] BYREF
  char v49; // [rsp+E8h] [rbp+6Fh]
  unsigned int v50; // [rsp+F0h] [rbp+77h] BYREF
  int v51; // [rsp+F8h] [rbp+7Fh]

  ppv = (CAutoPlayHandlerChooser *)this;
  ObjectQuery = 0;
  if ( !IsWindow(this[28]) )
    return (unsigned int)ObjectQuery;
  v47 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( dword_1804D2E7C > *(_DWORD *)(v47 + 4) )
  {
    Init_thread_header(&dword_1804D2E7C);
    if ( dword_1804D2E7C == -1 )
    {
      dword_1804D0CC0 = 12;
      xmmword_1804D0CB0 = DEVPKEY_DeviceSetup_DCA_State;
      dword_1804D0CE0 = 100;
      xmmword_1804D0CD0 = DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
      dword_1804D0D00 = 116;
      xmmword_1804D0CF0 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
      dword_1804D0D20 = 105;
      xmmword_1804D0D10 = DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath;
      dword_1804D0D40 = 106;
      xmmword_1804D0D30 = DEVPKEY_DeviceContainer_DCA_Tile_Background;
      dword_1804D0CC4 = 1;
      qword_1804D0CC8 = 0LL;
      xmmword_1804D0D50 = DEVPKEY_DeviceContainer_DCA_ItemNameDisplay;
      dword_1804D0CE4 = 0;
      qword_1804D0CE8 = 0LL;
      dword_1804D0D04 = 0;
      qword_1804D0D08 = 0LL;
      dword_1804D0D24 = 1;
      qword_1804D0D28 = 0LL;
      dword_1804D0D44 = 1;
      qword_1804D0D48 = 0LL;
      dword_1804D0D60 = 107;
      dword_1804D0D64 = 1;
      qword_1804D0D68 = 0LL;
      Init_thread_footer(&dword_1804D2E7C);
    }
  }
  v50 = 0;
  v44 = 0LL;
  ObjectProperties = DevGetObjectProperties(2LL, this + 4, 4LL, 6LL, &xmmword_1804D0CB0, &v50, &v44);
  ObjectQuery = ObjectProperties;
  if ( ObjectProperties < 0 )
    return (unsigned int)ObjectQuery;
  v3 = 0;
  v4 = 0LL;
  psz1 = 0LL;
  v5 = 0LL;
  psz2 = 0LL;
  pv = 0LL;
  v43 = 0LL;
  v41 = 0;
  v49 = 0;
  if ( v50 != 6 )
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
  v51 = 0;
  do
  {
    v16 = *(_DWORD *)(v44 + 48 * v14 + 16);
    switch ( v16 )
    {
      case 12:
        v17 = *(_QWORD *)(v44 + 48 * v14) - v15;
        if ( !v17 )
          v17 = *(_QWORD *)(v44 + 48 * v14 + 8) - v6;
        if ( !v17 )
        {
          v18 = *(int **)(v44 + 48 * v14 + 40);
          if ( v18 )
          {
            if ( *(_DWORD *)(v44 + 48 * v14 + 32) == 7 )
              v3 = *v18;
          }
        }
        break;
      case 100:
        v19 = *(_QWORD *)(v44 + 48 * v14) - v12;
        if ( !v19 )
          v19 = *(_QWORD *)(v44 + 48 * v14 + 8) - v7;
        if ( !v19 )
        {
          v20 = *(const WCHAR **)(v44 + 48 * v14 + 40);
          if ( v20 )
          {
            if ( *(_DWORD *)(v44 + 48 * v14 + 32) == 8210 )
            {
              p_psz1 = &psz1;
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
        v22 = *(_QWORD *)(v44 + 48 * v14) - v13;
        if ( !v22 )
          v22 = *(_QWORD *)(v44 + 48 * v14 + 8) - v8;
        if ( !v22 )
        {
          v20 = *(const WCHAR **)(v44 + 48 * v14 + 40);
          if ( v20 )
          {
            if ( *(_DWORD *)(v44 + 48 * v14 + 32) == 18 )
            {
              p_psz1 = &psz2;
              goto LABEL_43;
            }
          }
        }
        break;
      case 107:
        v23 = *(_QWORD *)(v44 + 48 * v14) - DEVPKEY_DeviceContainer_DCA_ItemNameDisplay;
        if ( !v23 )
          v23 = *(_QWORD *)(v44 + 48 * v14 + 8) - v11;
        if ( !v23 )
        {
          v20 = *(const WCHAR **)(v44 + 48 * v14 + 40);
          if ( v20 )
          {
            if ( *(_DWORD *)(v44 + 48 * v14 + 32) == 18 )
            {
              p_psz1 = &pv;
              goto LABEL_43;
            }
          }
        }
        break;
      case 105:
        v24 = *(_QWORD *)(v44 + 48 * v14) - DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath;
        if ( !v24 )
          v24 = *(_QWORD *)(v44 + 48 * v14 + 8) - v9;
        if ( !v24 )
        {
          v20 = *(const WCHAR **)(v44 + 48 * v14 + 40);
          if ( v20 )
          {
            if ( *(_DWORD *)(v44 + 48 * v14 + 32) == 18 )
            {
              p_psz1 = &v43;
              goto LABEL_43;
            }
          }
        }
        break;
      case 106:
        v25 = *(_QWORD *)(v44 + 48 * v14) - DEVPKEY_DeviceContainer_DCA_Tile_Background;
        if ( !v25 )
          v25 = *(_QWORD *)(v44 + 48 * v14 + 8) - v10;
        if ( !v25 )
        {
          v26 = *(unsigned int **)(v44 + 48 * v14 + 40);
          if ( v26 )
          {
            if ( *(_DWORD *)(v44 + 48 * v14 + 32) == 7 )
            {
              v41 = *v26;
              v49 = 1;
            }
          }
        }
        break;
    }
    v14 = (unsigned int)(v51 + 1);
    v51 = v14;
  }
  while ( (unsigned int)v14 < v50 );
  v5 = (WCHAR *)psz2;
  v4 = (WCHAR *)psz1;
  ObjectQuery = ObjectProperties;
  v27 = StrCmpIW(psz1, psz2);
  v28 = ppv;
  if ( !v27 )
  {
    switch ( v3 )
    {
      case 0:
      case 6:
        if ( dword_1804D2E80 > *(_DWORD *)(v47 + 4) )
        {
          Init_thread_header(&dword_1804D2E80);
          if ( dword_1804D2E80 == -1 )
          {
            dword_1804D0C98 = 12;
            xmmword_1804D0C88 = DEVPKEY_DeviceSetup_DCA_State;
            dword_1804D0C9C = 1;
            qword_1804D0CA0 = 0LL;
            Init_thread_footer(&dword_1804D2E80);
          }
        }
        ObjectQuery = DevCreateObjectQuery(
                        2LL,
                        1LL,
                        1LL,
                        &xmmword_1804D0C88,
                        0,
                        0LL,
                        CAutoPlayHandlerChooser::DownloadStateChange,
                        v28,
                        (char *)v28 + 288);
        break;
      case 1:
        if ( !*((_DWORD *)ppv + 37) )
        {
          v29 = (DirectUI::Element *)*((_QWORD *)ppv + 29);
          v30 = StrToID(L"eRecommendedGroupTitle");
          Descendent = DirectUI::Element::FindDescendent(v29, v30);
          v32 = (DirectUI::Element *)*((_QWORD *)v28 + 29);
          v33 = StrToID(L"eRecommendedGroupItems");
          v34 = DirectUI::Element::FindDescendent(v32, v33);
          ObjectQuery = ObjectProperties;
          if ( Descendent )
          {
            if ( v34 )
            {
              ppv = 0LL;
              if ( v49 )
                v35 = v41;
              else
                v35 = ColorFromEnumI(20011LL);
              v36 = v43;
              if ( !v43 )
                v36 = (unsigned __int16 *)*((_QWORD *)v28 + 38);
              v37 = (unsigned __int16 *)pv;
              if ( !pv )
                v37 = (unsigned __int16 *)*((_QWORD *)v28 + 31);
              ObjectQuery = AutoPlayTile::CreateAndInitInProgress(
                              (const struct CDUIResourceManager *)v36,
                              v28,
                              v34,
                              *((const WCHAR **)v28 + 2),
                              *((const unsigned __int16 **)v28 + 3),
                              v37,
                              v36,
                              v35,
                              &ppv);
              if ( ObjectQuery >= 0 )
              {
                v38 = ppv;
                ObjectQuery = DirectUI::Element::Add(v34, ppv);
                if ( ObjectQuery < 0
                  || (*((_QWORD *)v28 + 35) = v38,
                      ObjectQuery = DirectUI::Element::SetLayoutPos(Descendent, 1),
                      ObjectQuery < 0)
                  || (ObjectQuery = DirectUI::Element::SetLayoutPos(v34, 1), ObjectQuery < 0) )
                {
                  if ( v38 )
                  {
                    DirectUI::Element::Destroy(v38, 1);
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
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        ObjectQuery = CoCreateInstance(
                        &CLSID_AutoplayHandler,
                        0LL,
                        3u,
                        &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                        (LPVOID *)&ppv);
        if ( ObjectQuery >= 0 )
        {
          ObjectQuery = (*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          *((_QWORD *)v28 + 3));
          if ( ObjectQuery >= 0 )
          {
            ObjectQuery = (*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)ppv + 128LL))(
                            ppv,
                            *((_QWORD *)v28 + 2));
            if ( ObjectQuery >= 0 )
              ObjectQuery = CAutoPlayHandlerChooser::AddRecommendedHandler(v28, ppv);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        break;
    }
  }
LABEL_84:
  CoTaskMemFree(v4);
  CoTaskMemFree(v5);
  CoTaskMemFree(pv);
  CoTaskMemFree(v43);
  DevFreeObjectProperties(v50, v44);
  return (unsigned int)ObjectQuery;
}
