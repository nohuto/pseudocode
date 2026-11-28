/*
 * XREFs of ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18039FD90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C9308 (-GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x1800C9370 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x1800C93DC (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18012D410 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18019B990 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F3364 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18021FF20 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_18021FF20.c)
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1802353F0 (-GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z @ 0x1803A0278 (-DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z.c)
 *     ?_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z @ 0x1803A0EE8 (-_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int v12; // r15d
  int v13; // r12d
  LONG v14; // esi
  LONG v15; // r14d
  int v16; // r13d
  int v17; // eax
  __int64 v18; // r8
  int v19; // eax
  _QWORD **ItemPtr; // rax
  const ITEMIDLIST *v21; // rdi
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h]
  int v26; // [rsp+3Ch] [rbp-C4h]
  int v27; // [rsp+40h] [rbp-C0h]
  int v28; // [rsp+44h] [rbp-BCh]
  int v29; // [rsp+48h] [rbp-B8h]
  struct tagSIZE v30; // [rsp+50h] [rbp-B0h]
  struct tagSIZE v31; // [rsp+58h] [rbp-A8h]
  struct tagPOINT v32; // [rsp+60h] [rbp-A0h]
  HDC v33; // [rsp+68h] [rbp-98h]
  const struct tagRECT *v34; // [rsp+70h] [rbp-90h]
  __int128 v35; // [rsp+80h] [rbp-80h] BYREF
  int v36; // [rsp+90h] [rbp-70h]
  struct _tagpropertykey v37; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v38[6]; // [rsp+C0h] [rbp-40h] BYREF
  HDC v39; // [rsp+D8h] [rbp-28h]
  int v40; // [rsp+E0h] [rbp-20h]
  int v41; // [rsp+E4h] [rbp-1Ch]
  int v42; // [rsp+E8h] [rbp-18h]
  int v43; // [rsp+ECh] [rbp-14h]
  int v44; // [rsp+F8h] [rbp-8h]
  int v45; // [rsp+FCh] [rbp-4h]
  int v46; // [rsp+100h] [rbp+0h]
  int i[2]; // [rsp+120h] [rbp+20h] BYREF
  void *ppvItem; // [rsp+128h] [rbp+28h] BYREF
  struct IImageList2 *v49; // [rsp+130h] [rbp+30h] BYREF
  struct tagRECT v50; // [rsp+138h] [rbp+38h] BYREF
  tagRECT rc; // [rsp+148h] [rbp+48h] BYREF
  __int128 v52; // [rsp+158h] [rbp+58h] BYREF
  int v53; // [rsp+168h] [rbp+68h]
  struct _tagpropertykey v54; // [rsp+16Ch] [rbp+6Ch]

  v27 = a4;
  v34 = a3;
  v33 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_ItemThumbnail_Draw_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rc);
  v50 = 0LL;
  ContentBounds = CItemThumbnail::GetContentBounds((CThumbnailLookupTable **)this, a3, &v50);
  if ( ContentBounds >= 0 )
  {
    v9 = (int)(float)((float)((float)(v50.right - v50.left) * 0.00390625) * (float)*((int *)this + 10));
    v29 = v9;
    v10 = (int)(float)((float)((float)(v50.bottom - v50.top) * 0.00390625) * (float)*((int *)this + 11));
    v28 = v10;
    v11 = (int *)*((_QWORD *)this + 10);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    v13 = v12 - 1;
    v14 = v50.right - v50.left - (v12 - 1) * v9;
    v30.cx = v14;
    v15 = v50.bottom - v50.top - v10 * (v12 - 1);
    v30.cy = v15;
    v49 = 0LL;
    ContentBounds = CThumbnailLookupTable::GetGangedImageList(
                      *((CThumbnailLookupTable **)this + 2),
                      &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                      (void **)&v49);
    v16 = 0;
    if ( ContentBounds >= 0 )
    {
      v26 = 0;
      v25 = 0;
      while ( 1 )
      {
        if ( v16 >= v12 )
          goto LABEL_39;
        v17 = v16;
        if ( (*((_BYTE *)this + 56) & 0x20) != 0 )
          v17 = v13;
        i[0] = v17;
        v23 = *(_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 10), v17);
        if ( (*((_BYTE *)this + 56) & 8) == 0
          || (v24 = 0,
              (int)CThumbnailLookupTable::GetTargetImageList(*((CThumbnailLookupTable **)this + 2), 0, v18, &v24) < 0)
          || !CThumbnailLookupTable::IsDrawingSystemIcon(*((CThumbnailLookupTable **)this + 2), v23, v24) )
        {
          rc = 0LL;
          ContentBounds = CItemThumbnail::_GetImageScaledRect(this, v49, v23, v30, &rc);
          if ( ContentBounds >= 0 )
            break;
        }
LABEL_38:
        ++v16;
        --v13;
        v25 += v28;
        v26 += v29;
        if ( ContentBounds < 0 )
          goto LABEL_39;
      }
      if ( v27 )
      {
        if ( *((_DWORD *)this + 7) )
        {
LABEL_21:
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
            || (*((_BYTE *)this + 56) & 0x20) == 0
            || v12 != 1
            || !*((_QWORD *)this + 14)
            || (v32.x = rc.left + v34->left,
                v32.y = rc.top + v34->top,
                v31.cx = rc.right - rc.left,
                v31.cy = rc.bottom - rc.top,
                CItemThumbnail::DrawNativeThumbnail(this, v33, v32, v31) < 0) )
          {
            memset_0(v38, 0, 0x58uLL);
            v38[0] = 88;
            v38[4] = v23;
            v39 = v33;
            v40 = rc.left + v34->left;
            v41 = rc.top + v34->top;
            v42 = rc.right - rc.left;
            v43 = rc.bottom - rc.top;
            v44 = -16777216;
            v45 = -16777216;
            v19 = 393217;
            if ( *((_DWORD *)this + 6) )
              v19 = 425985;
            v46 = v19;
            ItemPtr = (_QWORD **)DSA_GetItemPtr(*((HDSA *)this + 10), i[0]);
            v21 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD *))(*ItemPtr[1] + 24LL))(ItemPtr[1]);
            if ( v21 )
            {
              ppvItem = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
              if ( SHCreateItemWithParent(
                     0LL,
                     *((IShellFolder **)this + 9),
                     v21,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &ppvItem) >= 0 )
              {
                v52 = PKEY_AppUserModel_HostEnvironment;
                v53 = 14;
                v54 = PKEY_Tile_Background;
                *(_QWORD *)i = 0LL;
                if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                            (__int64)i,
                            (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppvItem,
                            1u,
                            (__int64)&v52,
                            2u) >= 0 )
                {
                  v23 = 0;
                  v24 = 0;
                  v35 = PKEY_AppUserModel_HostEnvironment;
                  v36 = 14;
                  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                              i,
                              &v35,
                              (LONG *)&v24) >= 0
                    && v24 - 1 <= 1 )
                  {
                    v37 = PKEY_Tile_Background;
                    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                i,
                                (__int128 *)&v37,
                                &v23) >= 0 )
                    {
                      v44 = (unsigned __int8)v23 | (BYTE2(v23) << 16) | v23 & 0xFF00;
                      v46 &= ~1u;
                    }
                  }
                }
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)i);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
            }
            ContentBounds = ((__int64 (__fastcall *)(struct IImageList2 *, _DWORD *))v49->lpVtbl->Draw)(v49, v38);
          }
          goto LABEL_38;
        }
        rc.left += v14 - rc.right;
        rc.right = v14;
      }
      if ( !*((_DWORD *)this + 7) )
        OffsetRect(&rc, v26, v15 + v25 + rc.top - rc.bottom);
      goto LABEL_21;
    }
LABEL_39:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v49);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_ItemThumbnail_Draw_Stop, v8, 1u, (PEVENT_DATA_DESCRIPTOR)&rc);
  return (unsigned int)ContentBounds;
}
