/*
 * XREFs of ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801E8CA0
 * Callers:
 *     ?DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z @ 0x1801C5640 (-DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18002923C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x18008DA60 (-IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1800A0448 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ??$DVDropTargetDragOver@AEAKAEAKAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK00AEAJ1AEAPEAUIItem@@@Z @ 0x1800A92C0 (--$DVDropTargetDragOver@AEAKAEAKAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK00AEAJ1AEAPE.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x1800EAD10 (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800EAD9C (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x1800F25CC (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1800FC18C (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180130EF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?IListControl_GetItemState@@YA?AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z @ 0x18014DA6C (-IListControl_GetItemState@@YA-AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z.c)
 *     ?IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z @ 0x180184C38 (-IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x180189C40 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18018EA9C (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x18018EB60 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?GetDropTargetForIItem@CDVDropTarget@@QEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z @ 0x180190968 (-GetDropTargetForIItem@CDVDropTarget@@QEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataObject@@@Z @ 0x1802D641C (--$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataO.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDVDropTarget::DragOver(CDVDropTarget *this, int a2, struct _POINTL a3, unsigned int *a4)
{
  unsigned int *v4; // rdi
  unsigned int v6; // r12d
  bool v8; // r13
  char *v9; // r15
  _QWORD *v10; // rsi
  __int64 v11; // rsi
  int (__fastcall *v12)(__int64, void *, GUID *, struct IItem **); // rdi
  unsigned int v13; // esi
  unsigned int *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  char *v17; // rdx
  int v18; // r8d
  struct IItem **v19; // rdx
  __int64 v20; // rcx
  int v22; // [rsp+30h] [rbp-D0h]
  int v23; // [rsp+34h] [rbp-CCh]
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v26[1052]; // [rsp+44h] [rbp-BCh] BYREF
  struct IDropTarget *v27; // [rsp+460h] [rbp+360h] BYREF
  struct IItem *v28; // [rsp+468h] [rbp+368h] BYREF
  int v29; // [rsp+470h] [rbp+370h]
  int v30; // [rsp+474h] [rbp+374h]
  unsigned int v31; // [rsp+478h] [rbp+378h] BYREF
  BOOL v32; // [rsp+480h] [rbp+380h] BYREF
  struct IItem *v33[2]; // [rsp+488h] [rbp+388h] BYREF
  unsigned int v34; // [rsp+498h] [rbp+398h] BYREF
  int v35[2]; // [rsp+4A0h] [rbp+3A0h] BYREF
  int v36[2]; // [rsp+4A8h] [rbp+3A8h] BYREF
  struct _tagpropertykey v37; // [rsp+4B0h] [rbp+3B0h] BYREF

  v4 = a4;
  v6 = a2;
  v34 = a2;
  *(struct _POINTL *)v36 = a3;
  v8 = 0;
  v23 = 0;
  v9 = (char *)this - 544;
  if ( !*(_QWORD *)this
    || !(unsigned int)CDefView::IsSafeToDrop((CDefView *)(v9 + 480), *(struct IDataObject **)this, 0)
    || *((_DWORD *)this + 8)
    || !*((_QWORD *)v9 + 162) )
  {
    *v4 = 0;
    return 0LL;
  }
  if ( !CDefView::_ShowingView((CDefView *)v9) )
    *v4 = 0;
  v32 = 1;
  v31 = 0;
  v22 = 0;
  *(struct _POINTL *)v35 = a3;
  (*(void (__fastcall **)(_QWORD, _QWORD, int *, __int64, int *))(**((_QWORD **)v9 + 162) + 112LL))(
    *((_QWORD *)v9 + 162),
    0LL,
    v35,
    1LL,
    v35);
  v30 = 0;
  v28 = 0LL;
  v29 = -1;
  (*(void (__fastcall **)(_QWORD, int *, __int64, struct IItem **))(**((_QWORD **)v9 + 162) + 120LL))(
    *((_QWORD *)v9 + 162),
    v35,
    1LL,
    &v28);
  if ( v28
    && (v9[888] & 1) != 0
    && (IListControl_GetItemState(*((CListViewHost **)v9 + 162), (const struct tagLCITEM *)&v28) & 1) != 0 )
  {
    SafeRelease<IViewSettings>((__int64 *)&v28);
    v29 = -1;
  }
  if ( (v6 & 0x13) == 0 )
  {
    v6 |= 1u;
    v34 = v6;
  }
  if ( !*((_DWORD *)this + 6)
    || !(unsigned int)IsEqualLCITEM((const struct tagLCITEM *)&v28, (CDVDropTarget *)((char *)this + 8)) )
  {
    v10 = (_QWORD *)((char *)this + 8);
    SetLCITEM(v28, v29, (CDVDropTarget *)((char *)this + 8));
    v27 = 0LL;
    if ( *((_QWORD *)this + 1) )
    {
      CDVDropTarget::GetDropTargetForIItem(this, *((struct IItem **)this + 1), &v27);
      if ( v27 )
        goto LABEL_36;
      memset(&v37, 0, sizeof(v37));
      if ( (int)CDefView::GetGroupBy((CDefView *)(v9 + 8), &v37, 0LL) >= 0 )
      {
        if ( (unsigned int)operator==((__int64)&v37, (__int64)&PKEY_ItemSearchLocation) )
        {
          v33[0] = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, GUID *, struct IItem **))(*(_QWORD *)*v10 + 80LL))(
                 *v10,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 v33) >= 0 )
          {
            CDVDropTarget::GetDropTargetForIItem(this, v33[0], &v27);
            v8 = v27 != 0LL;
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v33);
        }
        else if ( (unsigned int)operator==((__int64)&v37, (__int64)&PKEY_Home_Grouping) )
        {
          v33[0] = 0LL;
          v11 = *v10;
          v12 = *(int (__fastcall **)(__int64, void *, GUID *, struct IItem **))(*(_QWORD *)v11 + 72LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v33);
          if ( v12(v11, &unk_18067F7A0, &GUID_000214e6_0000_0000_c000_000000000046, v33) >= 0
            && (*(int (__fastcall **)(struct IItem *, _QWORD, GUID *, struct IDropTarget **))(*(_QWORD *)v33[0] + 64LL))(
                 v33[0],
                 *((_QWORD *)v9 + 89),
                 &GUID_00000122_0000_0000_c000_000000000046,
                 &v27) >= 0 )
          {
            v8 = 1;
            FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto<IDataObject * &>(this);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v33);
        }
      }
      if ( v27 )
      {
LABEL_36:
        v23 = 1;
      }
      else
      {
        SafeRelease<IViewSettings>((__int64 *)this + 1);
        *((_DWORD *)this + 4) = -1;
      }
    }
    if ( !*((_DWORD *)this + 6)
      || !(unsigned int)IsEqualLCITEM((const struct tagLCITEM *)(v9 + 784), (CDVDropTarget *)((char *)this + 8)) )
    {
      CDVDropTarget::ReleaseCurrentDropTarget(this);
      SetLCITEM(*((struct IItem **)this + 1), *((_DWORD *)this + 4), (struct tagLCITEM *)(v9 + 784));
      v15 = *((_QWORD *)this + 1);
      if ( v15 )
      {
        *((_QWORD *)this + 5) = v27;
        v27 = 0LL;
      }
      else
      {
        v16 = *((_QWORD *)v9 + 100);
        *((_QWORD *)this + 5) = v16;
        if ( v16 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
          v15 = *((_QWORD *)this + 1);
        }
      }
      if ( !v15 || v8 )
        v17 = 0LL;
      else
        v17 = (char *)this + 8;
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v9 + 162) + 128LL))(*((_QWORD *)v9 + 162), v17);
      if ( *((_QWORD *)this + 5) )
      {
        v14 = a4;
        v31 = *a4;
        CDefView::_AlterEffect((struct IViewSettings **)v9, v6, &v31, 1);
        v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5)
                                                                                                + 24LL))(
                *((_QWORD *)this + 5),
                *(_QWORD *)this,
                v6,
                a3,
                &v31);
        CDefView::_AlterEffect((struct IViewSettings **)v9, v6, &v31, 2);
        v22 = ((v13 & 0x80000000) == 0) << 30;
      }
      else
      {
        CDefView::_AlterEffect((struct IViewSettings **)v9, v6, &v31, 3);
        v14 = a4;
        v13 = v32;
      }
      *((_DWORD *)this + 7) = *((_QWORD *)this + 1) == 0LL;
      goto LABEL_50;
    }
    v4 = a4;
  }
  if ( *((_DWORD *)this + 15) == v6 || !*((_QWORD *)this + 5) )
  {
    v31 = *((_DWORD *)this + 14);
    v13 = 0;
  }
  else
  {
    v31 = *v4;
    CDefView::_AlterEffect((struct IViewSettings **)v9, v6, &v31, 1);
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5) + 32LL))(
            *((_QWORD *)this + 5),
            v6,
            a3,
            &v31);
    CDefView::_AlterEffect((struct IViewSettings **)v9, v6, &v31, 2);
  }
  v14 = a4;
LABEL_50:
  SafeRelease<IViewSettings>((__int64 *)&v28);
  v29 = -1;
  if ( (unsigned int)CDefView::_IsInsertMarkView((struct IViewSettings **)v9) )
  {
    *(_OWORD *)v33 = 0LL;
    v18 = -2147467259;
    if ( *((_DWORD *)this + 7) && v31 )
      v18 = (*(__int64 (__fastcall **)(_QWORD, int *, struct IItem **))(**((_QWORD **)v9 + 162) + 136LL))(
              *((_QWORD *)v9 + 162),
              v35,
              v33);
    v19 = v33;
    if ( v18 < 0 )
      v19 = 0LL;
    (*(void (__fastcall **)(_QWORD, struct IItem **))(**((_QWORD **)v9 + 162) + 144LL))(*((_QWORD *)v9 + 162), v19);
    SafeRelease<IViewSettings>((__int64 *)v33);
    LODWORD(v33[1]) = -1;
    if ( !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(v9 + 8))
      && GetKeyState(18) >= 0
      && GetKeyState(16) >= 0
      && GetKeyState(17) >= 0 )
    {
      if ( v23 )
      {
        RemoveDescriptionFromDataObject(*(struct IDataObject **)this, g_cfDropDescription);
      }
      else
      {
        v25 = 8;
        memset_0(v26, 0, 0x410uLL);
        DataObj_SetBlobWithIndex(*(struct IDataObject **)this, g_cfDropDescription, &v25, 0x414u);
      }
    }
  }
  if ( *((_QWORD *)this + 5) == *((_QWORD *)v9 + 100) )
    v22 |= 0x20000000u;
  *((_DWORD *)this + 15) = v6;
  *((_DWORD *)this + 14) = v31;
  DefViewTelemetry::DVDropTargetDragOver<unsigned long &,unsigned long &,unsigned long &,long &,long &,IItem * &>(
    v14,
    (int *)this + 14,
    (int *)&v34,
    v36,
    &v36[1],
    (__int64 *)this + 1);
  *v14 = v31 | (v31 != 0 ? v22 : 0) | 0x80000000;
  v32 = *((_QWORD *)this + 5) == *((_QWORD *)v9 + 100);
  DataObj_SetBlobWithIndex(*(struct IDataObject **)this, g_cfDisableDragText, &v32, 4u);
  v20 = *((_QWORD *)v9 + 132);
  if ( v20 )
  {
    *(struct _POINTL *)v36 = a3;
    (*(void (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v20 + 40LL))(v20, v36, *v14);
  }
  *((_DWORD *)this + 6) = 1;
  return v13;
}
