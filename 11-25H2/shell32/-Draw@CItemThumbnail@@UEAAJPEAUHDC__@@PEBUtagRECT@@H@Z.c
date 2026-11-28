/*
 * XREFs of ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1803A80C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057D18 (-GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x180057D80 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x180057DEC (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180126C10 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180194E60 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18021D180 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_18021D180.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1803A8860 (-GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z @ 0x1803A8D78 (-_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CItemThumbnail::Draw(CItemThumbnail *this, HDC a2, const struct tagRECT *a3, int a4)
{
  __int64 v6; // rcx
  int ContentBounds; // edi
  __int64 v8; // r8
  int v9; // ecx
  int v10; // edx
  int *v11; // rax
  int v12; // esi
  int v13; // r12d
  LONG v14; // r14d
  LONG v15; // r15d
  int v16; // r13d
  int v17; // eax
  __int64 v18; // r8
  int left; // esi
  LONG right; // edi
  int v21; // eax
  _QWORD **ItemPtr; // rax
  const ITEMIDLIST *v23; // rdi
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h]
  int v28; // [rsp+3Ch] [rbp-C4h]
  int v29; // [rsp+40h] [rbp-C0h]
  int v30; // [rsp+44h] [rbp-BCh]
  int v31; // [rsp+48h] [rbp-B8h]
  int v32; // [rsp+4Ch] [rbp-B4h]
  struct tagSIZE v33; // [rsp+50h] [rbp-B0h]
  HDC v34; // [rsp+58h] [rbp-A8h]
  const struct tagRECT *v35; // [rsp+60h] [rbp-A0h]
  __int128 v36; // [rsp+70h] [rbp-90h] BYREF
  int v37; // [rsp+80h] [rbp-80h]
  struct _tagpropertykey v38; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v39[6]; // [rsp+B0h] [rbp-50h] BYREF
  HDC v40; // [rsp+C8h] [rbp-38h]
  int v41; // [rsp+D0h] [rbp-30h]
  int v42; // [rsp+D4h] [rbp-2Ch]
  int v43; // [rsp+D8h] [rbp-28h]
  int v44; // [rsp+DCh] [rbp-24h]
  int v45; // [rsp+E8h] [rbp-18h]
  int v46; // [rsp+ECh] [rbp-14h]
  int v47; // [rsp+F0h] [rbp-10h]
  int i[2]; // [rsp+110h] [rbp+10h] BYREF
  void *ppvItem; // [rsp+118h] [rbp+18h] BYREF
  struct IImageList2 *v50; // [rsp+120h] [rbp+20h] BYREF
  struct tagRECT v51; // [rsp+128h] [rbp+28h] BYREF
  tagRECT rc; // [rsp+138h] [rbp+38h] BYREF
  __int128 v53; // [rsp+148h] [rbp+48h] BYREF
  int v54; // [rsp+158h] [rbp+58h]
  struct _tagpropertykey v55; // [rsp+15Ch] [rbp+5Ch]

  v30 = a4;
  v35 = a3;
  v34 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_ItemThumbnail_Draw_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rc);
  v51 = 0LL;
  ContentBounds = CItemThumbnail::GetContentBounds(this, a3, &v51);
  if ( ContentBounds >= 0 )
  {
    v9 = (int)(float)((float)((float)(v51.right - v51.left) * 0.00390625) * (float)*((int *)this + 10));
    v32 = v9;
    v10 = (int)(float)((float)((float)(v51.bottom - v51.top) * 0.00390625) * (float)*((int *)this + 11));
    v31 = v10;
    v11 = (int *)*((_QWORD *)this + 10);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    v29 = v12;
    v13 = v12 - 1;
    v14 = v51.right - v51.left - (v12 - 1) * v9;
    v33.cx = v14;
    v15 = v51.bottom - v51.top - (v12 - 1) * v10;
    v33.cy = v15;
    v50 = 0LL;
    ContentBounds = CThumbnailLookupTable::GetGangedImageList(
                      *((CThumbnailLookupTable **)this + 2),
                      &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                      (void **)&v50);
    v16 = 0;
    if ( ContentBounds >= 0 )
    {
      v28 = 0;
      v27 = 0;
      do
      {
        if ( v16 >= v12 )
          break;
        v17 = v16;
        if ( (*((_BYTE *)this + 56) & 0x20) != 0 )
          v17 = v13;
        i[0] = v17;
        v25 = *(_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 10), v17);
        if ( (*((_BYTE *)this + 56) & 8) != 0 )
        {
          v26 = 0;
          if ( (int)CThumbnailLookupTable::GetTargetImageList(*((CThumbnailLookupTable **)this + 2), 0, v18, &v26) >= 0
            && CThumbnailLookupTable::IsDrawingSystemIcon(*((CThumbnailLookupTable **)this + 2), v25, v26) )
          {
            continue;
          }
        }
        rc = 0LL;
        ContentBounds = CItemThumbnail::_GetImageScaledRect(this, v50, v25, v33, &rc);
        if ( ContentBounds >= 0 )
        {
          if ( !v30 || *((_DWORD *)this + 7) )
          {
            right = rc.right;
            left = rc.left;
          }
          else
          {
            left = v14 - rc.right + rc.left;
            rc.left = left;
            right = v14;
            rc.right = v14;
          }
          if ( !*((_DWORD *)this + 7) )
          {
            OffsetRect(&rc, v28, v15 + rc.top + v27 - rc.bottom);
            right = rc.right;
            left = rc.left;
          }
          memset_0(v39, 0, 0x58uLL);
          v39[0] = 88;
          v39[4] = v25;
          v40 = v34;
          v41 = left + v35->left;
          v42 = rc.top + v35->top;
          v43 = right - left;
          v44 = rc.bottom - rc.top;
          v45 = -16777216;
          v46 = -16777216;
          v21 = 393217;
          if ( *((_DWORD *)this + 6) )
            v21 = 425985;
          v47 = v21;
          ItemPtr = (_QWORD **)DSA_GetItemPtr(*((HDSA *)this + 10), i[0]);
          v23 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD *))(*ItemPtr[1] + 24LL))(ItemPtr[1]);
          if ( v23 )
          {
            ppvItem = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
            if ( SHCreateItemWithParent(
                   0LL,
                   *((IShellFolder **)this + 9),
                   v23,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &ppvItem) >= 0 )
            {
              v53 = PKEY_AppUserModel_HostEnvironment;
              v54 = 14;
              v55 = PKEY_Tile_Background;
              *(_QWORD *)i = 0LL;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                          (__int64)i,
                          (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppvItem,
                          1u,
                          (__int64)&v53,
                          2u) >= 0 )
              {
                v25 = 0;
                v26 = 0;
                v36 = PKEY_AppUserModel_HostEnvironment;
                v37 = 14;
                if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                            i,
                            &v36,
                            (LONG *)&v26) >= 0
                  && v26 - 1 <= 1 )
                {
                  v38 = PKEY_Tile_Background;
                  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                              i,
                              (__int128 *)&v38,
                              &v25) >= 0 )
                  {
                    v45 = (unsigned __int8)v25 | (BYTE2(v25) << 16) | v25 & 0xFF00;
                    v47 &= ~1u;
                  }
                }
              }
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)i);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
          }
          ContentBounds = ((__int64 (__fastcall *)(struct IImageList2 *, _DWORD *))v50->lpVtbl->Draw)(v50, v39);
          v12 = v29;
        }
        ++v16;
        --v13;
        v27 += v31;
        v28 += v32;
      }
      while ( ContentBounds >= 0 );
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v50);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_ItemThumbnail_Draw_Stop, v8, 1u, (PEVENT_DATA_DESCRIPTOR)&rc);
  return (unsigned int)ContentBounds;
}
