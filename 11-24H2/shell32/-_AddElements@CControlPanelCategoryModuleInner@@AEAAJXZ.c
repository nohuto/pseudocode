/*
 * XREFs of ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180168B5C
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x18035B330 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z @ 0x18035B850 (-Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035B940 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x18035C0EC (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18035D3D4 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x18003C648 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     DSA_DeleteAllItems @ 0x1800906A4 (DSA_DeleteAllItems.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800C5174 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800EDA44 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x180169890 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18016A07C (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z @ 0x18035AC6C (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z.c)
 *     ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@0_J@Z1@Z @ 0x18035C724 (-Sort@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRES.c)
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18035C820 (-_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z @ 0x18035CA20 (-_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@.c)
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18035CABC (-_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ @ 0x18035D228 (-_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA-AW4CPICONPREF_VAL@@XZ.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18035D6A4 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x18045E120 (-Destroy@CControlPanelTaskEnum@@QEAAXXZ.c)
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x18045E13C (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x18048767C (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelCategoryModuleInner::_AddElements(CControlPanelCategoryModuleInner *this)
{
  struct DirectUI::Element *v2; // r12
  int Element; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // r15
  DirectUI::Element *v6; // rcx
  int v7; // ecx
  bool v8; // zf
  char v9; // al
  char v10; // dl
  char v11; // cl
  __int64 v12; // rcx
  int v13; // r14d
  int *v14; // rdi
  int *v15; // rdi
  int v16; // edi
  int v17; // edi
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  int v21; // r12d
  int v22; // r13d
  int *v23; // rdi
  int v24; // esi
  const struct tagSIZE *Extent; // rax
  int v26; // eax
  __int64 v27; // rcx
  int v28; // r8d
  struct DirectUI::Element *v29; // rdx
  unsigned __int16 v30; // ax
  struct DirectUI::Element **v31; // r15
  unsigned __int16 v32; // ax
  char v33; // al
  struct _DSA *v34; // rcx
  int v35; // r15d
  char *v36; // rax
  __int64 v37; // rcx
  char *Ptr; // r13
  __int64 v39; // r15
  int *ItemPtr; // rax
  _WORD *v41; // rax
  const unsigned __int16 *v42; // rdx
  __int64 v43; // rax
  DirectUI::Element *v44; // rcx
  struct DirectUI::Element *v45; // r15
  unsigned __int16 v46; // ax
  DirectUI::Element *v47; // r10
  struct DirectUI::Element **v48; // rcx
  DirectUI::Element *v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  struct DirectUI::Element *Parent; // rax
  const unsigned __int16 *v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  unsigned __int16 v60; // ax
  DirectUI::Element *v61; // rax
  int i; // [rsp+48h] [rbp-C0h]
  char v64; // [rsp+4Ch] [rbp-BCh]
  int v65; // [rsp+50h] [rbp-B8h]
  struct _DSA *v66; // [rsp+58h] [rbp-B0h] BYREF
  struct _DSA *v67; // [rsp+60h] [rbp-A8h] BYREF
  struct _DSA *v68; // [rsp+68h] [rbp-A0h] BYREF
  struct _DSA *v69; // [rsp+70h] [rbp-98h] BYREF
  struct _DSA *v70[2]; // [rsp+78h] [rbp-90h] BYREF
  struct DirectUI::Element *v71; // [rsp+88h] [rbp-80h] BYREF
  struct DirectUI::Element *v72; // [rsp+90h] [rbp-78h] BYREF
  struct DirectUI::Element *v73; // [rsp+98h] [rbp-70h] BYREF
  struct DirectUI::Element *pitem; // [rsp+A8h] [rbp-60h] BYREF
  char v75[512]; // [rsp+B0h] [rbp-58h] BYREF
  struct DirectUI::Element *v76; // [rsp+2B0h] [rbp+1A8h]
  bool v77; // [rsp+2B8h] [rbp+1B0h] BYREF
  int v78; // [rsp+2BCh] [rbp+1B4h] BYREF
  DirectUI::Element *v79; // [rsp+2C0h] [rbp+1B8h]
  unsigned int v80; // [rsp+2C8h] [rbp+1C0h] BYREF
  struct DirectUI::Element *v81[2]; // [rsp+2D0h] [rbp+1C8h] BYREF
  _OWORD v82[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int64 v83; // [rsp+300h] [rbp+1F8h]
  __int128 v84; // [rsp+308h] [rbp+200h]

  v79 = this;
  v2 = 0LL;
  v80 = 0;
  DirectUI::Element::StartDefer(this, &v80);
  if ( *((_BYTE *)this + 296) )
    AcquireSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
  Element = -2147467259;
  v4 = StrToID(L"CategoryPanel");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( !Descendent )
    goto LABEL_169;
  v6 = (DirectUI::Element *)*((_QWORD *)this + 52);
  if ( v6 )
  {
    DirectUI::Element::RemoveListener(v6, (CControlPanelCategoryModuleInner *)((char *)this + 264));
    *((_QWORD *)this + 52) = 0LL;
  }
  DirectUI::Element::DestroyAll(Descendent, 1);
  *((_BYTE *)this + 297) = *((_QWORD *)this + 45) != 0LL;
  v7 = *((_DWORD *)this + 89);
  *((_BYTE *)this + 298) = v7 == 0;
  if ( v7 || (v8 = (unsigned int)CControlPanelCategoryModuleInner::_LoadIconSizePref() == 0, v9 = 1, !v8) )
    v9 = 0;
  *((_BYTE *)this + 299) = v9;
  v10 = *((_BYTE *)this + 298);
  if ( !v10 || *((_BYTE *)this + 297) || (v11 = 0, v9) )
    v11 = 1;
  *((_BYTE *)this + 300) = v11;
  if ( v11 )
    v12 = *((_QWORD *)this + 42);
  else
    v12 = *((_QWORD *)this + 43);
  *((_QWORD *)this + 41) = v12;
  v72 = 0LL;
  v13 = 0;
  v84 = 0LL;
  memset(v82, 0, sizeof(v82));
  v83 = 0LL;
  if ( *((_BYTE *)this + 297) )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v14 = *(int **)(*((_QWORD *)this + 34) + 16LL);
      goto LABEL_72;
    }
LABEL_74:
    v17 = 0;
    goto LABEL_75;
  }
  if ( *((_BYTE *)this + 352) )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v15 = *(int **)(*((_QWORD *)this + 35) + 16LL);
      if ( v15 )
        v16 = *v15;
      else
        v16 = 0;
      v17 = v16 - 1;
    }
    else
    {
      v17 = 0;
    }
    LODWORD(v84) = v17 / 2;
    v81[0] = 0LL;
    Element = DirectUI::DUIXmlParser::CreateElement(
                *((DirectUI::DUIXmlParser **)this + 39),
                L"HomePagePanel",
                Descendent,
                0LL,
                0LL,
                v81);
    if ( Element < 0 )
      goto LABEL_169;
    v18 = StrToID(L"PanelLeft");
    *(_QWORD *)&v82[0] = DirectUI::Element::FindDescendent(v81[0], v18);
    v19 = StrToID(L"PanelRight");
    v20 = DirectUI::Element::FindDescendent(v81[0], v19);
    *((_QWORD *)&v82[0] + 1) = v20;
    if ( !*(_QWORD *)&v82[0] || !v20 )
    {
      Element = -2147467259;
      goto LABEL_169;
    }
    CControlPanelCategoryModuleInner::_AddViewByButton(this, v81[0]);
    Element = CControlPanelTasks::EnsureHomePageTasksLoaded(*((CControlPanelTasks **)this + 36));
    goto LABEL_68;
  }
  if ( v10 )
  {
    v65 = DirectUI::RelPixToPixel((DirectUI *)(v9 != 0 ? 250 : 240));
    v21 = DirectUI::RelPixToPixel((DirectUI *)0xA);
    v22 = DirectUI::RelPixToPixel((DirectUI *)0xD);
    if ( *((_BYTE *)this + 296) )
    {
      v23 = *(int **)(*((_QWORD *)this + 34) + 32LL);
      if ( v23 )
        v17 = *v23;
      else
        v17 = 0;
      if ( v17 )
      {
        v24 = 0;
        v81[0] = 0LL;
        Extent = DirectUI::Element::GetExtent(Descendent, v81);
        if ( Extent )
        {
          v26 = Extent->cx - v22 - v21;
          v2 = 0LL;
          if ( v26 > 0 )
            v24 = v26;
        }
        else
        {
          v2 = 0LL;
        }
        if ( v81[0] )
          DirectUI::Value::Release(v81[0]);
        if ( v24 )
        {
          v13 = v24 / v65;
          if ( v24 / v65 >= 5 )
          {
            v13 = 5;
          }
          else if ( v13 < 1 )
          {
            v13 = 1;
          }
        }
        else
        {
          v17 = 0;
        }
        if ( v13 > 0 )
        {
          v27 = 0LL;
          v28 = v13 + v17 - 1;
          do
          {
            *((_DWORD *)&v84 + v27) = v28 / v13;
            --v28;
            ++v27;
          }
          while ( v27 < v13 );
        }
      }
      else
      {
        v2 = 0LL;
      }
    }
    else
    {
      v2 = 0LL;
      v17 = 0;
    }
    v71 = 0LL;
    Element = DirectUI::DUIXmlParser::CreateElement(
                *((DirectUI::DUIXmlParser **)this + 39),
                L"AllItemsPanel",
                Descendent,
                0LL,
                0LL,
                &v71);
    if ( Element < 0 )
      goto LABEL_169;
    Element = DirectUI::Element::AddListener(v71, (CControlPanelCategoryModuleInner *)((char *)this + 264));
    v29 = v71;
    if ( Element >= 0 )
      *((_QWORD *)this + 52) = v71;
    CControlPanelCategoryModuleInner::_AddViewByButton(this, v29);
    v30 = StrToID(L"AllItemsContentPanel");
    v71 = DirectUI::Element::FindDescendent(v71, v30);
    if ( v17 && v13 > 0 )
    {
      v31 = (struct DirectUI::Element **)v82;
      do
      {
        if ( Element < 0 )
          goto LABEL_169;
        *v31 = 0LL;
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *((DirectUI::DUIXmlParser **)this + 39),
                    L"AllItemsColumn",
                    0LL,
                    0LL,
                    0LL,
                    v31);
        if ( Element >= 0 )
        {
          DirectUI::Element::SetWidth(*v31, v65);
          Element = DirectUI::Element::Add(v71, *v31);
        }
        v2 = (struct DirectUI::Element *)((char *)v2 + 1);
        ++v31;
      }
      while ( (__int64)v2 < v13 );
      v2 = 0LL;
    }
LABEL_68:
    if ( Element < 0 )
      goto LABEL_169;
    goto LABEL_77;
  }
  if ( !*((_BYTE *)this + 296) )
    goto LABEL_74;
  v14 = *(int **)(*((_QWORD *)this + 34) + 8LL * *((int *)this + 89) + 32);
LABEL_72:
  if ( !v14 )
    goto LABEL_74;
  v17 = *v14;
LABEL_75:
  Element = DirectUI::DUIXmlParser::CreateElement(
              *((DirectUI::DUIXmlParser **)this + 39),
              L"AppletPanel",
              Descendent,
              0LL,
              0LL,
              &v72);
  if ( Element < 0 )
    goto LABEL_169;
  v32 = StrToID(L"AppletContentPanel");
  v72 = DirectUI::Element::FindDescendent(v72, v32);
LABEL_77:
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70[0] = 0LL;
  v81[0] = 0LL;
  v33 = *((_BYTE *)this + 297);
  if ( v33 && v17 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v66);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v67);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v68);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v69);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(v70);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(v81);
  }
  else if ( *((_BYTE *)this + 298) && !v33 )
  {
    v34 = (struct _DSA *)*((_QWORD *)this + 54);
    if ( v34 )
      DSA_DeleteAllItems(v34);
    else
      *((_QWORD *)this + 54) = DSA_Create(528, 80);
    if ( *(_QWORD *)&v82[0] )
      *((_QWORD *)this + 59) = DirectUI::Element::GetParent(*(DirectUI::Element **)&v82[0]);
  }
  v35 = 0;
  i = 0;
  if ( v17 > 0 )
  {
    v36 = 0LL;
    v73 = 0LL;
    while ( !*((_BYTE *)this + 297) )
    {
      if ( *((_BYTE *)this + 352) )
      {
        v37 = *((_QWORD *)this + 35);
        goto LABEL_93;
      }
      v39 = *((_QWORD *)this + 34);
      ItemPtr = (int *)DSA_GetItemPtr(*(HDSA *)(v39 + 8LL * *((int *)this + 89) + 32), i);
      if ( ItemPtr )
        Ptr = (char *)DPA_GetPtr(*(HDPA *)(v39 + 16), *ItemPtr);
      else
        Ptr = 0LL;
      v35 = i;
LABEL_98:
      v77 = 0;
      v64 = 0;
      v78 = 0;
      v71 = 0LL;
      if ( *((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 425) && (v41 = (_WORD *)*((_QWORD *)this + 45), *v41 == 42) && !v41[1] )
        {
          v77 = 1;
        }
        else
        {
          v42 = (const unsigned __int16 *)*((_QWORD *)this + 46);
          if ( !v42 )
            v42 = (const unsigned __int16 *)*((_QWORD *)this + 45);
          if ( CControlPanelAppletList::AppletMatchesQuery(
                 (struct CControlPanelItem *)Ptr,
                 v42,
                 *((struct ICondition **)this + 47),
                 &v77) )
          {
            if ( !v77 )
              v64 = 1;
          }
          else
          {
            v43 = *((_QWORD *)this + 46);
            v2 = 0LL;
            if ( !v43 )
              v43 = *((_QWORD *)this + 45);
            if ( (unsigned int)CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 Ptr + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 47),
                                 v43,
                                 &v78,
                                 &v71) )
              goto LABEL_147;
            v2 = v71;
          }
        }
      }
      v71 = 0LL;
      if ( (int)CControlPanelCategoryModuleInner::_CreateSectionElement(
                  this,
                  (struct CControlPanelItem *)Ptr,
                  v2,
                  (enum TASKMATCH *)&v78,
                  &v71) < 0 )
      {
        v49 = v71;
        goto LABEL_142;
      }
      if ( *((_BYTE *)this + 352) && !*((_BYTE *)this + 297) )
      {
        v44 = *(DirectUI::Element **)&v82[0];
        if ( v35 >= (int)v84 )
          v44 = (DirectUI::Element *)*((_QWORD *)&v82[0] + 1);
        DirectUI::Element::Add(v44, v71);
        goto LABEL_140;
      }
      if ( *((_BYTE *)this + 298) )
      {
        if ( !*((_BYTE *)this + 297) )
        {
          v45 = v71;
          DirectUI::Element::Add(*((DirectUI::Element **)v82 + i % v13), v71);
          if ( *((_QWORD *)this + 54) )
          {
            memset_0(&pitem, 0, 0x210uLL);
            if ( (int)StringCchCopyW((char *)&pitem, 260LL, Ptr) >= 0 )
            {
              *((_BYTE *)v45 + 352) = 1;
              v46 = StrToID(L"name");
              v76 = DirectUI::Element::FindDescendent(v45, v46);
              *((_BYTE *)v76 + 352) = 1;
              DSA_InsertItem(*((HDSA *)this + 54), 0x7FFFFFFF, &pitem);
            }
          }
          goto LABEL_139;
        }
LABEL_124:
        memset_0(v75, 0, 0x208uLL);
        pitem = v71;
        if ( (int)StringCchCopyW(v75, 260LL, Ptr + 520) < 0 )
        {
          DirectUI::Element::Destroy(v47, 1);
        }
        else
        {
          if ( v77 )
          {
            v48 = &v66;
          }
          else if ( (v78 & 8) != 0 )
          {
            v48 = &v67;
          }
          else if ( (v78 & 4) != 0 )
          {
            v48 = &v68;
          }
          else if ( (v78 & 2) != 0 )
          {
            v48 = &v69;
          }
          else if ( v64 )
          {
            v48 = v70;
          }
          else
          {
            v48 = v81;
          }
          CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v48, &pitem);
        }
        goto LABEL_139;
      }
      if ( *((_BYTE *)this + 297) )
        goto LABEL_124;
      DirectUI::Element::Add(v72, v71);
LABEL_139:
      v35 = i;
LABEL_140:
      v49 = 0LL;
LABEL_142:
      if ( v49 )
        DirectUI::Element::Destroy(v49, 1);
      if ( v2 )
        CControlPanelTaskEnum::Destroy(v2);
      v2 = 0LL;
LABEL_147:
      i = ++v35;
      v36 = (char *)v73 + 1;
      v73 = (struct DirectUI::Element *)((char *)v73 + 1);
      if ( v35 >= v17 )
        goto LABEL_148;
    }
    v37 = *((_QWORD *)this + 34);
LABEL_93:
    Ptr = (char *)DPA_GetPtr(*(HDPA *)(v37 + 16), (INT_PTR)v36);
    goto LABEL_98;
  }
LABEL_148:
  if ( *((_BYTE *)this + 297) && v17 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v66);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v67);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v68);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v69);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(v70);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(v81);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v50, &v66, v72);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v51, &v67, v72);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v52, &v68, v72);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v53, &v69, v72);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v54, v70, v72);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v55, v81, v72);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v66);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v67);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v68);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v69);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(v70);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(v81);
  }
  if ( *((_BYTE *)this + 296) )
  {
    if ( *((_BYTE *)this + 297) || !*((_BYTE *)this + 352) )
    {
      if ( v72 && !DirectUI::Element::HasChildren(v72)
        || *(_QWORD *)&v82[0] && !DirectUI::Element::HasChildren(*(DirectUI::Element **)&v82[0]) )
      {
        if ( !*((_BYTE *)this + 298) || *((_BYTE *)this + 297) )
          Parent = v72;
        else
          Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)&v82[0]);
        v73 = 0LL;
        v57 = L"NoResultsPanel";
        if ( !*((_BYTE *)this + 297) )
          v57 = L"NoAppletsPanel";
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *((DirectUI::DUIXmlParser **)this + 39),
                    v57,
                    Parent,
                    0LL,
                    0LL,
                    &v73);
        if ( !*((_BYTE *)this + 297) )
          goto LABEL_169;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v58,
            &Shell32_ControlPanel_Search_NoResults,
            v59,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v81);
      }
      if ( *((_BYTE *)this + 297) )
        CControlPanelCategoryModuleInner::_AddHelpLink(this, v72);
    }
LABEL_169:
    if ( *((_BYTE *)this + 296) )
      ReleaseSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
  }
  if ( !*((_BYTE *)this + 298) || *((_BYTE *)this + 297) )
  {
    if ( *((_BYTE *)this + 424) && !*((_BYTE *)this + 352) )
    {
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
      *((_BYTE *)this + 424) = 0;
    }
  }
  else
  {
    v60 = StrToID(L"AllItemsContentPanel");
    v61 = DirectUI::Element::FindDescendent(this, v60);
    if ( v61 && !DirectUI::Element::GetKeyWithin(v61) )
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
  }
  if ( v80 )
    DirectUI::Element::EndDefer(v79, v80);
  return (unsigned int)Element;
}
