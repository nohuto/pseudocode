/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x18002F848
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x18002F0DC (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x18002E180 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x180031084 (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800A05EC (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x1800E62F0 (-_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800E65F0 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1800E6870 (-_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorer.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1800E6CFC (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x18011C0C0 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x1801A4FB4 (-ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1801AC74C (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x1801BF444 (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1802228E0 (-_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x1803580D8 (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x1803590C4 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  DirectUI::Element *v21; // r15
  int v22; // r12d
  bool v23; // r15
  int i; // ecx
  __int64 v25; // rax
  _QWORD *v26; // r12
  int v27; // eax
  __int64 v28; // rcx
  CSplitButton *v29; // rax
  int v31; // eax
  __int64 v32; // rdx
  struct _DPA *v33; // rcx
  int v34; // eax
  _QWORD *Ptr; // r14
  DirectUI::Element *v36; // rax
  CSplitButton *v37; // r14
  struct _GUID *v38; // [rsp+28h] [rbp-99h]
  int v39; // [rsp+50h] [rbp-71h]
  struct DirectUI::Element *v40; // [rsp+58h] [rbp-69h] BYREF
  int *v41; // [rsp+60h] [rbp-61h]
  struct _ITEMID_CHILD *v42; // [rsp+68h] [rbp-59h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-51h] BYREF
  struct IExplorerCommand *v44; // [rsp+78h] [rbp-49h] BYREF
  struct _GUID v45; // [rsp+80h] [rbp-41h] BYREF
  LPVOID pv[2]; // [rsp+90h] [rbp-31h]
  LPVOID v47[2]; // [rsp+A0h] [rbp-21h]

  v8 = a3;
  v42 = a3;
  punk = a2;
  v41 = a6;
  v44 = 0LL;
  inserted = ((__int64 (__fastcall *)(IUnknown *, struct _ITEMID_CHILD *, _QWORD, GUID *, struct IExplorerCommand **))a2->lpVtbl[1].Release)(
               a2,
               a3,
               0LL,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &v44);
  if ( inserted < 0 )
    return (unsigned int)inserted;
  *(_QWORD *)&v45.Data1 = 0LL;
  *(_QWORD *)v45.Data4 = 0LL;
  *(_OWORD *)pv = 0LL;
  *(_OWORD *)v47 = 0LL;
  v12 = ExplorerCommandItem::Init(
          (ExplorerCommandItem *)&v45,
          (IUnknown *)v44,
          (struct IUnknown *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL)),
          a4,
          0);
  inserted = v12;
  v15 = 0LL;
  if ( v12 < 0 )
  {
    if ( v12 != -2147483638 )
      goto LABEL_37;
    v42 = 0LL;
    if ( (int)IUnknown_QueryServiceObject(
                *((struct IUnknown **)this + 27),
                &IID_IFrameManager,
                &OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                (void **)&v42) < 0 )
      goto LABEL_37;
    punk = 0LL;
    v31 = CGetCommandStateTask_Create(
            (struct IShellFolder *)(*((_QWORD *)this + 36) + 16LL),
            v8,
            v44,
            a4,
            (struct IUnknown *)((*((_QWORD *)this + 36) + 16LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this
                                                                                                 + 36) >> 64)),
            &v45,
            *((HWND *)this + 33),
            *((_DWORD *)this + 68),
            (struct IFrameWorkItem **)&punk);
    v32 = 0LL;
    if ( v31 < 0 )
    {
LABEL_67:
      (*(void (__fastcall **)(struct _ITEMID_CHILD *, __int64))(*(_QWORD *)v42 + 16LL))(v42, v32);
      goto LABEL_37;
    }
    if ( !*v41 && !*a7 )
    {
      v33 = (struct _DPA *)*((_QWORD *)this + 30);
      v34 = v33 ? *(_DWORD *)v33 : 0;
      if ( *a5 < v34 )
      {
        Ptr = DPA_GetPtr(v33, *a5);
        if ( !((unsigned int (__fastcall *)(IUnknown *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl[2].AddRef)(
                a2,
                0x10000000LL,
                v8,
                *Ptr) )
        {
          v36 = (DirectUI::Element *)element_cast<CSplitButton>(Ptr[3]);
          v37 = v36;
          if ( v36 )
          {
            DirectUI::Element::SetEnabled(v36, 0);
            CSplitButton::SetEvaluatingAsyncState(v37, 1);
LABEL_66:
            ++*a5;
            inserted = (*(__int64 (__fastcall **)(struct _ITEMID_CHILD *, IUnknown *, void *, _QWORD))(*(_QWORD *)v42 + 24LL))(
                         v42,
                         punk,
                         &TOID_DVGetCommandState,
                         0LL);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            goto LABEL_67;
          }
          CCommandModuleInner::_DestroyButton(this, *a5);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement(this, v8, &v45, 0LL, *a5);
    goto LABEL_66;
  }
  if ( (BYTE4(pv[0]) & 2) != 0 )
    goto LABEL_37;
  v39 = 0;
  while ( 1 )
  {
    v16 = (int)v15;
    v17 = (struct _DPA *)*((_QWORD *)this + 30);
    if ( v17 )
      v18 = *(_DWORD *)v17;
    else
      v18 = (int)v15;
    if ( *a5 >= v18 )
      goto LABEL_8;
    v26 = DPA_GetPtr(v17, *a5);
    v27 = ((__int64 (__fastcall *)(IUnknown *, __int64, struct _ITEMID_CHILD *, _QWORD))punk->lpVtbl[2].AddRef)(
            punk,
            0x10000000LL,
            v42,
            *v26);
    v15 = 0LL;
    if ( v27 < 0 || (__int16)v27 > 0 )
    {
      CCommandModuleInner::_DestroyButton(this, *a5);
LABEL_32:
      *a7 = 1;
      goto LABEL_33;
    }
    if ( (v27 & 0x8000u) != 0 )
    {
      v16 = 1;
      goto LABEL_34;
    }
    v28 = v26[3];
    if ( v28 )
    {
      v39 = 1;
      v29 = (CSplitButton *)element_cast<CSplitButton>(v28);
      v15 = 0LL;
      if ( v29 )
      {
        if ( (*((_DWORD *)v29 + 58) != 0) != ((LODWORD(pv[0]) >> 1) & 1)
          || (inserted = CSplitButton::SetItem(
                           v29,
                           punk,
                           v42,
                           (const struct ExplorerCommandItem *)&v45,
                           (IUnknown *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL))),
              v15 = 0LL,
              inserted < 0) )
        {
          CCommandModuleInner::_DestroyButton(this, *a5);
          v16 = 1;
          goto LABEL_32;
        }
      }
      if ( *v41 )
      {
        DirectUI::Element::Remove(this, (struct DirectUI::Element *)v26[3]);
        inserted = CCommandModuleInner::_InsertButtonToBand(this, &v45, (struct DirectUI::Element *)v26[3]);
LABEL_33:
        v15 = 0LL;
      }
    }
LABEL_34:
    if ( !v16 )
    {
      v22 = v39;
      goto LABEL_17;
    }
    v8 = v42;
LABEL_8:
    v40 = v15;
    v19 = *(_QWORD *)&v45.Data1 - UICID_ViewControl;
    if ( *(_QWORD *)&v45.Data1 == UICID_ViewControl )
      v19 = *(_QWORD *)v45.Data4 - 0x5DF50B99758F1D83LL;
    if ( v19 )
      v20 = CCommandModuleInner::_CreateSplitButton(
              this,
              (struct IShellFolder *)punk,
              v8,
              (const struct ExplorerCommandItem *)&v45,
              this,
              &v38->Data1,
              &v40);
    else
      v20 = CCommandModuleInner::_CreateCustomElement(this, (unsigned int)v13, this, v14, &v40);
    if ( v20 >= 0 )
    {
      v21 = v40;
      if ( CCommandModuleInner::_AddTrackedElement(this, v8, &v45, v40, *a5) < 0 )
      {
        DirectUI::Element::Destroy(v21, 1);
      }
      else if ( CCommandModuleInner::_InsertButtonToBand(this, &v45, v21) < 0 )
      {
        CCommandModuleInner::_DestroyButton(this, *a5);
      }
    }
    v22 = 1;
    v39 = 1;
    *v41 = 1;
LABEL_17:
    v23 = CCommandModuleInner::IsInAppHostedView(this);
    v15 = 0LL;
    if ( v23 )
      break;
    for ( i = 0; !i; ++i )
    {
      v13 = &UICID_ViewControl;
      v25 = UICID_ViewControl - *(_QWORD *)&v45.Data1;
      if ( UICID_ViewControl == *(_QWORD *)&v45.Data1 )
        v25 = *(&UICID_ViewControl + 1) - *(_QWORD *)v45.Data4;
      if ( !v25 )
      {
        CCommandModuleInner::ToggleHelpButton(this, 0);
        v15 = 0LL;
        break;
      }
    }
LABEL_42:
    if ( v22 )
      goto LABEL_36;
    v8 = v42;
  }
  if ( !(unsigned int)IsRightSideCommand(&v45) )
    goto LABEL_42;
  CCommandModuleInner::_DestroyButton(this, *a5);
  *a7 = 1;
  CCommandModuleInner::ToggleHelpButton(this, v23);
LABEL_36:
  ++*a5;
LABEL_37:
  ((void (__fastcall *)(struct IExplorerCommand *))v44->lpVtbl->Release)(v44);
  CoTaskMemFree(pv[1]);
  CoTaskMemFree(v47[0]);
  return (unsigned int)inserted;
}
