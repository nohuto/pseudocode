/*
 * XREFs of ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E880
 * Callers:
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x18006E174 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x18006E360 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1801A6020 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x1805570B4 (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006EB60 (-QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x180070648 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ??0CAccessible@@QEAA@PEAUIMenuBand@@@Z @ 0x18056171C (--0CAccessible@@QEAA@PEAUIMenuBand@@@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x180561A70 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Release@CAccessible@@UEAAKXZ @ 0x180561F60 (-Release@CAccessible@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMenuBand::QueryService(CMenuBand *this, const struct _GUID *a2, struct _GUID *a3, void **a4)
{
  unsigned int inited; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  const GUID *v10; // r10
  const GUID *v11; // r10
  const GUID *v12; // r10
  __int64 (__fastcall ***v13)(_QWORD, struct _GUID *, void **); // rcx
  void **v15; // r9
  const GUID *v16; // r10
  const struct _GUID *v17; // r8
  unsigned int v18; // edx
  int v19; // eax
  const GUID *v20; // r10
  int v21; // eax
  void **v22; // r9
  const GUID *v23; // r10
  int v24; // ebp
  char v25; // r8
  __int64 v26; // rcx
  bool v27; // zf
  IUnknown *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  CAccessible *v31; // rax
  CAccessible *v32; // rdi

  inited = -2147467259;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuPopup.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuPopup.Revision )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuPopup.SubAuthority;
  if ( !v8 )
    goto LABEL_32;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandChild.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandChild.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandChild.SubAuthority;
  if ( !v9
    || IsEqualGUID(a2, (const GUID *)&SID_SMenuBandParent)
    || (*((_DWORD *)this + 72) & 1) != 0 && IsEqualGUID(v10, (const GUID *)&SID_SMenuBandTop) )
  {
LABEL_32:
    v29 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IAccessible.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IAccessible.Data1 )
      v29 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IAccessible.Data4;
    if ( !v29 )
      goto LABEL_40;
    v30 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDispatch.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDispatch.Data1 )
      v30 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDispatch.Data4;
    if ( !v30 )
    {
LABEL_40:
      inited = -2147024882;
      v31 = (CAccessible *)operator new(0x88uLL);
      if ( v31 )
        v32 = CAccessible::CAccessible(
                v31,
                (struct IMenuBand *)(((unsigned __int64)this + 56) & -(__int64)(this != (CMenuBand *)48)));
      else
        v32 = 0LL;
      if ( v32 )
      {
        inited = CAccessible::InitAcc(v32);
        if ( (inited & 0x80000000) == 0 )
          inited = QISearch(v32, &stru_180643C00, a3, a4);
        CAccessible::Release(v32);
      }
      return inited;
    }
    return (unsigned int)CMenuBand::QueryInterface((CMenuBand *)((char *)this - 48), a3, a4);
  }
  if ( IsEqualGUID(v10, (const GUID *)&SID_SMenuBandBottom)
    || IsEqualGUID(v11, (const GUID *)&SID_SMenuBandBottomSelected) )
  {
    v21 = IsEqualGUID((const GUID *)&SID_SMenuBandBottomSelected, v11);
    v24 = v21;
    if ( (v25 & 0x10) != 0 )
    {
      v28 = (IUnknown *)*((_QWORD *)this + 33);
      if ( *((_QWORD *)this + 34) )
        v28 = (IUnknown *)*((_QWORD *)this + 34);
      inited = IUnknown_QueryService(v28, v23, a3, v22);
      if ( (inited & 0x80000000) == 0 || !v24 )
        return inited;
      v27 = *((_QWORD *)this + 23) == 0LL;
      goto LABEL_30;
    }
    if ( v21 )
    {
      v26 = *((_QWORD *)this + 23);
      if ( !v26 )
        return inited;
      v27 = (unsigned int)SendMessageW(*(HWND *)(v26 + 16), 0x447u, 0LL, 0LL) == -1;
LABEL_30:
      if ( v27 )
        return inited;
    }
    return (unsigned int)CMenuBand::QueryInterface((CMenuBand *)((char *)this - 48), a3, a4);
  }
  if ( !IsEqualGUID(v11, (const GUID *)&SID_MenuShellFolder) )
  {
    if ( IsEqualGUID(v12, (const GUID *)&SID_SMenuBandContextMenuModifier) )
    {
      v17 = 0LL;
      v18 = 67;
    }
    else
    {
      v19 = IsEqualGUID(v16, (const GUID *)&SID_SMenuBandBKContextMenu);
      v17 = a3;
      if ( !v19 )
        return (unsigned int)IUnknown_QueryService(*((IUnknown **)this - 5), v20, a3, v15);
      v18 = 68;
    }
    return (unsigned int)CMenuBand::_CallCB((CMenuBand *)((char *)this - 48), v18, (unsigned __int64)v17, (__int64)v15);
  }
  v13 = (__int64 (__fastcall ***)(_QWORD, struct _GUID *, void **))*((_QWORD *)this + 20);
  if ( v13 )
    return (unsigned int)(**v13)(v13, a3, a4);
  return inited;
}
