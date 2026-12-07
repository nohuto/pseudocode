/*
 * XREFs of ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z
 * Callees:
 *     ??0CAccessible@@QEAA@PEAUIMenuBand@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z
 *     ?InitAcc@CAccessible@@QEAAJXZ
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CAccessible@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMenuBand::QueryService(CMenuBand *this, struct _GUID *a2, struct _GUID *a3, void **a4)
{
  unsigned int inited; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // r10
  _QWORD *v11; // r10
  _QWORD *v12; // r10
  __int64 (__fastcall ***v13)(_QWORD, struct _GUID *, void **); // rcx
  void **v15; // r9
  _QWORD *v16; // r10
  const struct _GUID *v17; // r8
  unsigned int v18; // edx
  BOOL v19; // eax
  const GUID *v20; // r10
  BOOL v21; // eax
  void **v22; // r9
  const GUID *v23; // r10
  BOOL v24; // ebp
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
  {
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuPopup.SubAuthority;
  }
  if ( !v8 )
  {
    goto LABEL_32;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandChild.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandChild.Revision )
  {
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandChild.SubAuthority;
  }
  if ( !v9
    || IsEqualGUID(a2, &SID_SMenuBandParent)
    || (*((_DWORD *)this + 72) & 1) != 0 && IsEqualGUID(v10, &SID_SMenuBandTop) )
  {
LABEL_32:
    v29 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IAccessible.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IAccessible.Data1 )
    {
      v29 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IAccessible.Data4;
    }
    if ( !v29 )
    {
      goto LABEL_40;
    }
    v30 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDispatch.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDispatch.Data1 )
    {
      v30 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDispatch.Data4;
    }
    if ( !v30 )
    {
LABEL_40:
      inited = -2147024882;
      v31 = (CAccessible *)operator new(0x88uLL);
      if ( v31 )
      {
        v32 = CAccessible::CAccessible(
                v31,
                (struct IMenuBand *)(((unsigned __int64)this + 56) & -(__int64)(this != (CMenuBand *)48)));
      }
      else
      {
        v32 = 0LL;
      }
      if ( v32 )
      {
        inited = CAccessible::InitAcc(v32);
        if ( (inited & 0x80000000) == 0 )
        {
          inited = QISearch(v32, &stru_18065B2C0, a3, a4);
        }
        CAccessible::Release(v32);
      }
      return inited;
    }
    return (unsigned int)CMenuBand::QueryInterface((CMenuBand *)((char *)this - 48), a3, a4);
  }
  if ( IsEqualGUID(v10, &SID_SMenuBandBottom) || IsEqualGUID(v11, &SID_SMenuBandBottomSelected) )
  {
    v21 = IsEqualGUID(&SID_SMenuBandBottomSelected, v11);
    v24 = v21;
    if ( (v25 & 0x10) != 0 )
    {
      v28 = (IUnknown *)*((_QWORD *)this + 33);
      if ( *((_QWORD *)this + 34) )
      {
        v28 = (IUnknown *)*((_QWORD *)this + 34);
      }
      inited = IUnknown_QueryService(v28, v23, a3, v22);
      if ( (inited & 0x80000000) == 0 || !v24 )
      {
        return inited;
      }
      v27 = *((_QWORD *)this + 23) == 0LL;
      goto LABEL_30;
    }
    if ( v21 )
    {
      v26 = *((_QWORD *)this + 23);
      if ( !v26 )
      {
        return inited;
      }
      v27 = (unsigned int)SendMessageW(*(HWND *)(v26 + 16), 0x447u, 0LL, 0LL) == -1;
LABEL_30:
      if ( v27 )
      {
        return inited;
      }
    }
    return (unsigned int)CMenuBand::QueryInterface((CMenuBand *)((char *)this - 48), a3, a4);
  }
  if ( !IsEqualGUID(v11, &SID_MenuShellFolder) )
  {
    if ( IsEqualGUID(v12, &SID_SMenuBandContextMenuModifier) )
    {
      v17 = 0LL;
      v18 = 67;
    }
    else
    {
      v19 = IsEqualGUID(v16, &SID_SMenuBandBKContextMenu);
      v17 = a3;
      if ( !v19 )
      {
        return (unsigned int)IUnknown_QueryService(*((IUnknown **)this - 5), v20, a3, v15);
      }
      v18 = 68;
    }
    return (unsigned int)CMenuBand::_CallCB((CMenuBand *)((char *)this - 48), v18, (__int64)v17, (__int64)v15);
  }
  v13 = (__int64 (__fastcall ***)(_QWORD, struct _GUID *, void **))*((_QWORD *)this + 20);
  if ( v13 )
  {
    return (unsigned int)(**v13)(v13, a3, a4);
  }
  return inited;
}
