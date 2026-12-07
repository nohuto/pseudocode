/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ
 * Callees:
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z
 *     ?_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandModuleInner::_UpdateButton(
        CCommandModuleInner *this,
        IUnknown *a2,
        struct _ITEMID_CHILD *a3,
        struct IShellItemArray *a4,
        int *a5,
        int *a6,
        int *a7)
{
  struct _ITEMID_CHILD *v8; // r12
  int inserted; // r14d
  int v12; // eax
  __int64 *v13; // rdx
  unsigned int *v14; // r9
  struct DirectUI::Element *v15; // r11
  int v16; // r15d
  struct _DPA *v17; // rcx
  int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  struct DirectUI::Element *v21; // r15
  __int64 v22; // rdx
  int v23; // r12d
  char v24; // r15
  int i; // ecx
  __int64 v26; // rax
  _QWORD *v27; // r12
  int v28; // eax
  __int64 v29; // rcx
  CSplitButton *v30; // rax
  int v32; // eax
  __int64 v33; // rdx
  struct _DPA *v34; // rcx
  int v35; // eax
  _QWORD *Ptr; // r14
  __int64 v37; // rax
  CSplitButton *v38; // r14
  struct _GUID *v39; // [rsp+28h] [rbp-99h]
  int v40; // [rsp+50h] [rbp-71h]
  struct DirectUI::Element *v41; // [rsp+58h] [rbp-69h] BYREF
  int *v42; // [rsp+60h] [rbp-61h]
  struct _ITEMID_CHILD *v43; // [rsp+68h] [rbp-59h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-51h] BYREF
  struct IExplorerCommand *v45; // [rsp+78h] [rbp-49h] BYREF
  struct _GUID v46; // [rsp+80h] [rbp-41h] BYREF
  LPVOID pv[2]; // [rsp+90h] [rbp-31h]
  LPVOID v48[2]; // [rsp+A0h] [rbp-21h]

  v8 = a3;
  v43 = a3;
  punk = a2;
  v42 = a6;
  v45 = 0LL;
  inserted = ((__int64 (__fastcall *)(IUnknown *, struct _ITEMID_CHILD *, _QWORD, GUID *, struct IExplorerCommand **))a2->lpVtbl[1].Release)(
               a2,
               a3,
               0LL,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &v45);
  if ( inserted < 0 )
  {
    return (unsigned int)inserted;
  }
  *(_QWORD *)&v46.Data1 = 0LL;
  *(_QWORD *)v46.Data4 = 0LL;
  *(_OWORD *)pv = 0LL;
  *(_OWORD *)v48 = 0LL;
  v12 = ExplorerCommandItem::Init(
          (ExplorerCommandItem *)&v46,
          (IUnknown *)v45,
          (struct IUnknown *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL)),
          a4,
          0);
  inserted = v12;
  v15 = 0LL;
  if ( v12 < 0 )
  {
    if ( v12 != -2147483638 )
    {
      goto LABEL_37;
    }
    v43 = 0LL;
    if ( (int)IUnknown_QueryServiceObject(
                *((struct IUnknown **)this + 27),
                &IID_IFrameManager,
                &OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                (void **)&v43) < 0 )
    {
      goto LABEL_37;
    }
    punk = 0LL;
    v32 = CGetCommandStateTask_Create(
            (struct IShellFolder *)(*((_QWORD *)this + 36) + 16LL),
            (const ITEMIDLIST *)v8,
            v45,
            a4,
            (struct IUnknown *)((*((_QWORD *)this + 36) + 16LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this
                                                                                                 + 36) >> 64)),
            &v46,
            *((HWND *)this + 33),
            *((_DWORD *)this + 68),
            (struct IFrameWorkItem **)&punk);
    v33 = 0LL;
    if ( v32 < 0 )
    {
LABEL_67:
      (*(void (__fastcall **)(struct _ITEMID_CHILD *, __int64))(*(_QWORD *)v43 + 16LL))(v43, v33);
      goto LABEL_37;
    }
    if ( !*v42 && !*a7 )
    {
      v34 = (struct _DPA *)*((_QWORD *)this + 30);
      v35 = v34 ? *(_DWORD *)v34 : 0;
      if ( *a5 < v35 )
      {
        Ptr = DPA_GetPtr(v34, *a5);
        if ( !((unsigned int (__fastcall *)(IUnknown *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl[2].AddRef)(
                a2,
                0x10000000LL,
                v8,
                *Ptr) )
        {
          v37 = element_cast<CSplitButton>(Ptr[3]);
          v38 = (CSplitButton *)v37;
          if ( v37 )
          {
            DirectUI::Element::SetEnabled(v37, 0LL);
            CSplitButton::SetEvaluatingAsyncState(v38, 1);
LABEL_66:
            ++*a5;
            inserted = (*(__int64 (__fastcall **)(struct _ITEMID_CHILD *, IUnknown *, void *, _QWORD))(*(_QWORD *)v43 + 24LL))(
                         v43,
                         punk,
                         &TOID_DVGetCommandState,
                         0LL);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            goto LABEL_67;
          }
          CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement((HDPA *)this, (const ITEMIDLIST *)v8, &v46, 0LL, *a5);
    goto LABEL_66;
  }
  if ( (BYTE4(pv[0]) & 2) != 0 )
  {
    goto LABEL_37;
  }
  v40 = 0;
  while ( 1 )
  {
    v16 = (int)v15;
    v17 = (struct _DPA *)*((_QWORD *)this + 30);
    if ( v17 )
    {
      v18 = *(_DWORD *)v17;
    }
    else
    {
      v18 = (int)v15;
    }
    if ( *a5 >= v18 )
    {
      goto LABEL_8;
    }
    v27 = DPA_GetPtr(v17, *a5);
    v28 = ((__int64 (__fastcall *)(IUnknown *, __int64, struct _ITEMID_CHILD *, _QWORD))punk->lpVtbl[2].AddRef)(
            punk,
            0x10000000LL,
            v43,
            *v27);
    v15 = 0LL;
    if ( v28 < 0 || (__int16)v28 > 0 )
    {
      CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
LABEL_32:
      *a7 = 1;
      goto LABEL_33;
    }
    if ( (v28 & 0x8000u) != 0 )
    {
      v16 = 1;
      goto LABEL_34;
    }
    v29 = v27[3];
    if ( v29 )
    {
      v40 = 1;
      v30 = (CSplitButton *)element_cast<CSplitButton>(v29);
      v15 = 0LL;
      if ( v30 )
      {
        if ( (*((_DWORD *)v30 + 58) != 0) != ((LODWORD(pv[0]) >> 1) & 1)
          || (inserted = CSplitButton::SetItem(
                           v30,
                           punk,
                           (const ITEMIDLIST *)v43,
                           (const struct ExplorerCommandItem *)&v46,
                           (IUnknown *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL))),
              v15 = 0LL,
              inserted < 0) )
        {
          CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
          v16 = 1;
          goto LABEL_32;
        }
      }
      if ( *v42 )
      {
        DirectUI::Element::Remove((__int64)this, v27[3]);
        inserted = CCommandModuleInner::_InsertButtonToBand(this, &v46, (struct DirectUI::Element *)v27[3]);
LABEL_33:
        v15 = 0LL;
      }
    }
LABEL_34:
    if ( !v16 )
    {
      v23 = v40;
      goto LABEL_17;
    }
    v8 = v43;
LABEL_8:
    v41 = v15;
    v19 = *(_QWORD *)&v46.Data1 - UICID_ViewControl;
    if ( *(_QWORD *)&v46.Data1 == UICID_ViewControl )
    {
      v19 = *(_QWORD *)v46.Data4 - 0x5DF50B99758F1D83LL;
    }
    if ( v19 )
    {
      v20 = CCommandModuleInner::_CreateSplitButton(
              (IUnknown **)this,
              punk,
              v8,
              (const struct ExplorerCommandItem *)&v46,
              this,
              &v39->Data1,
              &v41);
    }
    else
    {
      v20 = CCommandModuleInner::_CreateCustomElement((IUnknown **)this, (__int64)v13, this, v14, &v41);
    }
    if ( v20 >= 0 )
    {
      v21 = v41;
      if ( (int)CCommandModuleInner::_AddTrackedElement((HDPA *)this, (const ITEMIDLIST *)v8, &v46, v41, *a5) < 0 )
      {
        LOBYTE(v22) = 1;
        DirectUI::Element::Destroy((__int64)v21, v22);
      }
      else if ( (int)CCommandModuleInner::_InsertButtonToBand(this, &v46, v21) < 0 )
      {
        CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
      }
    }
    v23 = 1;
    v40 = 1;
    *v42 = 1;
LABEL_17:
    v24 = CCommandModuleInner::IsInAppHostedView((IUnknown **)this);
    v15 = 0LL;
    if ( v24 )
    {
      break;
    }
    for ( i = 0; !i; ++i )
    {
      v13 = &UICID_ViewControl;
      v26 = UICID_ViewControl - *(_QWORD *)&v46.Data1;
      if ( UICID_ViewControl == *(_QWORD *)&v46.Data1 )
      {
        v26 = *(&UICID_ViewControl + 1) - *(_QWORD *)v46.Data4;
      }
      if ( !v26 )
      {
        CCommandModuleInner::ToggleHelpButton(this, 0);
        v15 = 0LL;
        break;
      }
    }
LABEL_42:
    if ( v23 )
    {
      goto LABEL_36;
    }
    v8 = v43;
  }
  if ( !(unsigned int)IsRightSideCommand(&v46) )
  {
    goto LABEL_42;
  }
  CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
  *a7 = 1;
  CCommandModuleInner::ToggleHelpButton(this, v24);
LABEL_36:
  ++*a5;
LABEL_37:
  ((void (__fastcall *)(struct IExplorerCommand *))v45->lpVtbl->Release)(v45);
  CoTaskMemFree(pv[1]);
  CoTaskMemFree(v48[0]);
  return (unsigned int)inserted;
}
