/*
 * XREFs of ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 * Callers:
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ
 *     ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z
 * Callees:
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@0_J@Z1@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DPA_GetPtr
 *     DSA_Create
 *     DSA_DeleteAllItems
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelCategoryModuleInner::_AddElements(CControlPanelCategoryModuleInner *this)
{
  struct _DSA **v2; // r12
  int Element; // esi
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  __int64 Descendent; // r15
  __int64 v7; // rcx
  __int64 v8; // rcx
  bool v9; // zf
  char v10; // al
  char v11; // dl
  char v12; // cl
  __int64 v13; // rcx
  int v14; // r14d
  int *v15; // rdi
  int *v16; // rdi
  int v17; // edi
  int v18; // edi
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  __int64 v21; // rax
  int v22; // r12d
  int v23; // r13d
  int *v24; // rdi
  int v25; // esi
  _DWORD *Extent; // rax
  int v27; // eax
  __int64 v28; // rcx
  int v29; // r8d
  struct DirectUI::Element *v30; // rdx
  unsigned __int16 v31; // ax
  __int64 *v32; // r15
  unsigned __int16 v33; // ax
  char v34; // al
  struct _DSA *v35; // rcx
  int v36; // r15d
  INT_PTR v37; // rax
  __int64 v38; // rcx
  char *Ptr; // r13
  __int64 v40; // r15
  int *ItemPtr; // rax
  _WORD *v42; // rax
  const unsigned __int16 *v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  struct DirectUI::Element *v47; // r15
  unsigned __int16 v48; // ax
  int v49; // eax
  __int64 v50; // r10
  __int64 v51; // rdx
  HDSA *v52; // rcx
  struct DirectUI::Element *v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 Parent; // rax
  const wchar_t *v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  unsigned __int16 v64; // ax
  __int64 v65; // rax
  int i; // [rsp+48h] [rbp-C0h]
  char v68; // [rsp+4Ch] [rbp-BCh]
  signed int v69; // [rsp+50h] [rbp-B8h]
  struct _DSA *v70; // [rsp+58h] [rbp-B0h] BYREF
  struct _DSA *v71; // [rsp+60h] [rbp-A8h] BYREF
  struct _DSA *v72; // [rsp+68h] [rbp-A0h] BYREF
  struct _DSA *v73; // [rsp+70h] [rbp-98h] BYREF
  struct _DSA *v74[2]; // [rsp+78h] [rbp-90h] BYREF
  struct DirectUI::Element *v75; // [rsp+88h] [rbp-80h] BYREF
  struct DirectUI::Element *v76; // [rsp+90h] [rbp-78h] BYREF
  __int64 v77; // [rsp+98h] [rbp-70h] BYREF
  struct DirectUI::Element *pitem; // [rsp+A8h] [rbp-60h] BYREF
  char v79[512]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v80; // [rsp+2B0h] [rbp+1A8h]
  bool v81; // [rsp+2B8h] [rbp+1B0h] BYREF
  int v82; // [rsp+2BCh] [rbp+1B4h] BYREF
  CControlPanelCategoryModuleInner *v83; // [rsp+2C0h] [rbp+1B8h]
  unsigned int v84; // [rsp+2C8h] [rbp+1C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v85; // [rsp+2D0h] [rbp+1C8h] BYREF
  _OWORD v86[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int64 v87; // [rsp+300h] [rbp+1F8h]
  __int128 v88; // [rsp+308h] [rbp+200h]

  v83 = this;
  v2 = 0LL;
  v84 = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)&v84);
  if ( *((_BYTE *)this + 296) )
  {
    AcquireSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
  }
  Element = -2147467259;
  v4 = StrToID((__int64)L"CategoryPanel");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
  if ( !Descendent )
  {
    goto LABEL_169;
  }
  v7 = *((_QWORD *)this + 52);
  if ( v7 )
  {
    DirectUI::Element::RemoveListener(v7, (__int64)this + 264);
    *((_QWORD *)this + 52) = 0LL;
  }
  LOBYTE(v5) = 1;
  DirectUI::Element::DestroyAll(Descendent, v5);
  *((_BYTE *)this + 297) = *((_QWORD *)this + 45) != 0LL;
  v8 = *((unsigned int *)this + 89);
  *((_BYTE *)this + 298) = (_DWORD)v8 == 0;
  if ( (_DWORD)v8 || (v9 = (unsigned int)CControlPanelCategoryModuleInner::_LoadIconSizePref(v8) == 0, v10 = 1, !v9) )
  {
    v10 = 0;
  }
  *((_BYTE *)this + 299) = v10;
  v11 = *((_BYTE *)this + 298);
  if ( !v11 || *((_BYTE *)this + 297) || (v12 = 0, v10) )
  {
    v12 = 1;
  }
  *((_BYTE *)this + 300) = v12;
  if ( v12 )
  {
    v13 = *((_QWORD *)this + 42);
  }
  else
  {
    v13 = *((_QWORD *)this + 43);
  }
  *((_QWORD *)this + 41) = v13;
  v76 = 0LL;
  v14 = 0;
  v88 = 0LL;
  memset(v86, 0, sizeof(v86));
  v87 = 0LL;
  if ( *((_BYTE *)this + 297) )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v15 = *(int **)(*((_QWORD *)this + 34) + 16LL);
      goto LABEL_72;
    }
LABEL_74:
    v18 = 0;
    goto LABEL_75;
  }
  if ( *((_BYTE *)this + 352) )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v16 = *(int **)(*((_QWORD *)this + 35) + 16LL);
      if ( v16 )
      {
        v17 = *v16;
      }
      else
      {
        v17 = 0;
      }
      v18 = v17 - 1;
    }
    else
    {
      v18 = 0;
    }
    LODWORD(v88) = v18 / 2;
    v85.Ptr = 0LL;
    Element = DirectUI::DUIXmlParser::CreateElement(
                *((_QWORD *)this + 39),
                (__int64)L"HomePagePanel",
                Descendent,
                0LL,
                0LL,
                (__int64)&v85);
    if ( Element < 0 )
    {
      goto LABEL_169;
    }
    v19 = StrToID((__int64)L"PanelLeft");
    *(_QWORD *)&v86[0] = DirectUI::Element::FindDescendent(v85.Ptr, v19);
    v20 = StrToID((__int64)L"PanelRight");
    v21 = DirectUI::Element::FindDescendent(v85.Ptr, v20);
    *((_QWORD *)&v86[0] + 1) = v21;
    if ( !*(_QWORD *)&v86[0] || !v21 )
    {
      Element = -2147467259;
      goto LABEL_169;
    }
    CControlPanelCategoryModuleInner::_AddViewByButton(this, (struct DirectUI::Element *)v85.Ptr);
    Element = CControlPanelTasks::EnsureHomePageTasksLoaded(*((HDSA **)this + 36));
    goto LABEL_68;
  }
  if ( v11 )
  {
    v69 = DirectUI::RelPixToPixel((DirectUI *)(v10 != 0 ? 250 : 240));
    v22 = DirectUI::RelPixToPixel((DirectUI *)0xA);
    v23 = DirectUI::RelPixToPixel((DirectUI *)0xD);
    if ( *((_BYTE *)this + 296) )
    {
      v24 = *(int **)(*((_QWORD *)this + 34) + 32LL);
      if ( v24 )
      {
        v18 = *v24;
      }
      else
      {
        v18 = 0;
      }
      if ( v18 )
      {
        v25 = 0;
        v85.Ptr = 0LL;
        Extent = (_DWORD *)DirectUI::Element::GetExtent(Descendent, (__int64)&v85);
        if ( Extent )
        {
          v27 = *Extent - v23 - v22;
          v2 = 0LL;
          if ( v27 > 0 )
          {
            v25 = v27;
          }
        }
        else
        {
          v2 = 0LL;
        }
        if ( v85.Ptr )
        {
          DirectUI::Value::Release(v85.Ptr);
        }
        if ( v25 )
        {
          v14 = v25 / v69;
          if ( v25 / v69 >= 5 )
          {
            v14 = 5;
          }
          else if ( v14 < 1 )
          {
            v14 = 1;
          }
        }
        else
        {
          v18 = 0;
        }
        if ( v14 > 0 )
        {
          v28 = 0LL;
          v29 = v14 + v18 - 1;
          do
          {
            *((_DWORD *)&v88 + v28) = v29 / v14;
            --v29;
            ++v28;
          }
          while ( v28 < v14 );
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
      v18 = 0;
    }
    v75 = 0LL;
    Element = DirectUI::DUIXmlParser::CreateElement(
                *((_QWORD *)this + 39),
                (__int64)L"AllItemsPanel",
                Descendent,
                0LL,
                0LL,
                (__int64)&v75);
    if ( Element < 0 )
    {
      goto LABEL_169;
    }
    Element = DirectUI::Element::AddListener((__int64)v75, (__int64)this + 264);
    v30 = v75;
    if ( Element >= 0 )
    {
      *((_QWORD *)this + 52) = v75;
    }
    CControlPanelCategoryModuleInner::_AddViewByButton(this, v30);
    v31 = StrToID((__int64)L"AllItemsContentPanel");
    v75 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v75, v31);
    if ( v18 && v14 > 0 )
    {
      v32 = (__int64 *)v86;
      do
      {
        if ( Element < 0 )
        {
          goto LABEL_169;
        }
        *v32 = 0LL;
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *((_QWORD *)this + 39),
                    (__int64)L"AllItemsColumn",
                    0LL,
                    0LL,
                    0LL,
                    (__int64)v32);
        if ( Element >= 0 )
        {
          DirectUI::Element::SetWidth(*v32, (unsigned int)v69);
          Element = DirectUI::Element::Add((__int64)v75, *v32);
        }
        v2 = (struct _DSA **)((char *)v2 + 1);
        ++v32;
      }
      while ( (__int64)v2 < v14 );
      v2 = 0LL;
    }
LABEL_68:
    if ( Element < 0 )
    {
      goto LABEL_169;
    }
    goto LABEL_77;
  }
  if ( !*((_BYTE *)this + 296) )
  {
    goto LABEL_74;
  }
  v15 = *(int **)(*((_QWORD *)this + 34) + 8LL * *((int *)this + 89) + 32);
LABEL_72:
  if ( !v15 )
  {
    goto LABEL_74;
  }
  v18 = *v15;
LABEL_75:
  Element = DirectUI::DUIXmlParser::CreateElement(
              *((_QWORD *)this + 39),
              (__int64)L"AppletPanel",
              Descendent,
              0LL,
              0LL,
              (__int64)&v76);
  if ( Element < 0 )
  {
    goto LABEL_169;
  }
  v33 = StrToID((__int64)L"AppletContentPanel");
  v76 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v76, v33);
LABEL_77:
  v70 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v74[0] = 0LL;
  v85.Ptr = 0LL;
  v34 = *((_BYTE *)this + 297);
  if ( v34 && v18 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v70);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v71);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v72);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v73);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(v74);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create((HDSA *)&v85);
  }
  else if ( *((_BYTE *)this + 298) && !v34 )
  {
    v35 = (struct _DSA *)*((_QWORD *)this + 54);
    if ( v35 )
    {
      DSA_DeleteAllItems(v35);
    }
    else
    {
      *((_QWORD *)this + 54) = DSA_Create(528, 80);
    }
    if ( *(_QWORD *)&v86[0] )
    {
      *((_QWORD *)this + 59) = DirectUI::Element::GetParent(*(__int64 *)&v86[0]);
    }
  }
  v36 = 0;
  i = 0;
  if ( v18 > 0 )
  {
    v37 = 0LL;
    v77 = 0LL;
    while ( !*((_BYTE *)this + 297) )
    {
      if ( *((_BYTE *)this + 352) )
      {
        v38 = *((_QWORD *)this + 35);
        goto LABEL_93;
      }
      v40 = *((_QWORD *)this + 34);
      ItemPtr = (int *)DSA_GetItemPtr(*(HDSA *)(v40 + 8LL * *((int *)this + 89) + 32), i);
      if ( ItemPtr )
      {
        Ptr = (char *)DPA_GetPtr(*(HDPA *)(v40 + 16), *ItemPtr);
      }
      else
      {
        Ptr = 0LL;
      }
      v36 = i;
LABEL_98:
      v81 = 0;
      v68 = 0;
      v82 = 0;
      v75 = 0LL;
      if ( *((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 425) && (v42 = (_WORD *)*((_QWORD *)this + 45), *v42 == 42) && !v42[1] )
        {
          v81 = 1;
        }
        else
        {
          v43 = (const unsigned __int16 *)*((_QWORD *)this + 46);
          if ( !v43 )
          {
            v43 = (const unsigned __int16 *)*((_QWORD *)this + 45);
          }
          if ( CControlPanelAppletList::AppletMatchesQuery(
                 (struct CControlPanelItem *)Ptr,
                 v43,
                 *((struct ICondition **)this + 47),
                 &v81) )
          {
            if ( !v81 )
            {
              v68 = 1;
            }
          }
          else
          {
            v44 = *((_QWORD *)this + 46);
            v2 = 0LL;
            if ( !v44 )
            {
              v44 = *((_QWORD *)this + 45);
            }
            if ( (unsigned int)CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (_WORD *)Ptr + 260,
                                 -1,
                                 *((struct ICondition **)this + 47),
                                 v44,
                                 &v82,
                                 (HDSA **)&v75) )
            {
              goto LABEL_147;
            }
            v2 = (struct _DSA **)v75;
          }
        }
      }
      v75 = 0LL;
      if ( (int)CControlPanelCategoryModuleInner::_CreateSectionElement(
                  this,
                  (struct CControlPanelItem *)Ptr,
                  v2,
                  (enum TASKMATCH *)&v82,
                  &v75) < 0 )
      {
        v53 = v75;
        goto LABEL_142;
      }
      if ( *((_BYTE *)this + 352) && !*((_BYTE *)this + 297) )
      {
        v46 = *(_QWORD *)&v86[0];
        if ( v36 >= (int)v88 )
        {
          v46 = *((_QWORD *)&v86[0] + 1);
        }
        DirectUI::Element::Add(v46, (__int64)v75);
        goto LABEL_140;
      }
      if ( *((_BYTE *)this + 298) )
      {
        if ( !*((_BYTE *)this + 297) )
        {
          v47 = v75;
          DirectUI::Element::Add(*((_QWORD *)v86 + i % v14), (__int64)v75);
          if ( *((_QWORD *)this + 54) )
          {
            memset_0(&pitem, 0, 0x210uLL);
            if ( (int)StringCchCopyW((char *)&pitem, 260LL, Ptr) >= 0 )
            {
              *((_BYTE *)v47 + 352) = 1;
              v48 = StrToID((__int64)L"name");
              v80 = DirectUI::Element::FindDescendent((__int64)v47, v48);
              *(_BYTE *)(v80 + 352) = 1;
              DSA_InsertItem(*((HDSA *)this + 54), 0x7FFFFFFF, &pitem);
            }
          }
          goto LABEL_139;
        }
LABEL_124:
        memset_0(v79, 0, 0x208uLL);
        pitem = v75;
        v49 = StringCchCopyW(v79, 260LL, Ptr + 520);
        v51 = 0LL;
        if ( v49 < 0 )
        {
          LOBYTE(v51) = 1;
          DirectUI::Element::Destroy(v50, v51);
        }
        else
        {
          if ( v81 )
          {
            v52 = &v70;
          }
          else if ( (v82 & 8) != 0 )
          {
            v52 = &v71;
          }
          else if ( (v82 & 4) != 0 )
          {
            v52 = &v72;
          }
          else if ( (v82 & 2) != 0 )
          {
            v52 = &v73;
          }
          else if ( v68 )
          {
            v52 = v74;
          }
          else
          {
            v52 = (HDSA *)&v85;
          }
          CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v52, &pitem);
        }
        goto LABEL_139;
      }
      if ( *((_BYTE *)this + 297) )
      {
        goto LABEL_124;
      }
      DirectUI::Element::Add((__int64)v76, (__int64)v75);
LABEL_139:
      v36 = i;
LABEL_140:
      v53 = 0LL;
LABEL_142:
      if ( v53 )
      {
        LOBYTE(v45) = 1;
        DirectUI::Element::Destroy((__int64)v53, v45);
      }
      if ( v2 )
      {
        CControlPanelTaskEnum::Destroy(v2);
      }
      v2 = 0LL;
LABEL_147:
      i = ++v36;
      v37 = ++v77;
      if ( v36 >= v18 )
      {
        goto LABEL_148;
      }
    }
    v38 = *((_QWORD *)this + 34);
LABEL_93:
    Ptr = (char *)DPA_GetPtr(*(HDPA *)(v38 + 16), v37);
    goto LABEL_98;
  }
LABEL_148:
  if ( *((_BYTE *)this + 297) && v18 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v70);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v71);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v72);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v73);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(v74);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort((HDSA *)&v85);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v54, &v70, (__int64)v76);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v55, &v71, (__int64)v76);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v56, &v72, (__int64)v76);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v57, &v73, (__int64)v76);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v58, v74, (__int64)v76);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v59, (struct _DSA **)&v85, (__int64)v76);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v70);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v71);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v72);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(&v73);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(v74);
    CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy((struct _DSA **)&v85);
  }
  if ( *((_BYTE *)this + 296) )
  {
    if ( *((_BYTE *)this + 297) || !*((_BYTE *)this + 352) )
    {
      if ( v76 && !(unsigned __int8)DirectUI::Element::HasChildren((__int64)v76)
        || *(_QWORD *)&v86[0] && !(unsigned __int8)DirectUI::Element::HasChildren(*(__int64 *)&v86[0]) )
      {
        if ( !*((_BYTE *)this + 298) || *((_BYTE *)this + 297) )
        {
          Parent = (__int64)v76;
        }
        else
        {
          Parent = DirectUI::Element::GetParent(*(__int64 *)&v86[0]);
        }
        v77 = 0LL;
        v61 = L"NoResultsPanel";
        if ( !*((_BYTE *)this + 297) )
        {
          v61 = L"NoAppletsPanel";
        }
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *((_QWORD *)this + 39),
                    (__int64)v61,
                    Parent,
                    0LL,
                    0LL,
                    (__int64)&v77);
        if ( !*((_BYTE *)this + 297) )
        {
          goto LABEL_169;
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v62, &Shell32_ControlPanel_Search_NoResults, v63, 1u, &v85);
        }
      }
      if ( *((_BYTE *)this + 297) )
      {
        CControlPanelCategoryModuleInner::_AddHelpLink(this, v76);
      }
    }
LABEL_169:
    if ( *((_BYTE *)this + 296) )
    {
      ReleaseSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
    }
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
    v64 = StrToID((__int64)L"AllItemsContentPanel");
    v65 = DirectUI::Element::FindDescendent((__int64)this, v64);
    if ( v65 && !(unsigned __int8)DirectUI::Element::GetKeyWithin(v65) )
    {
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
    }
  }
  if ( v84 )
  {
    DirectUI::Element::EndDefer((__int64)v83, v84);
  }
  return (unsigned int)Element;
}
