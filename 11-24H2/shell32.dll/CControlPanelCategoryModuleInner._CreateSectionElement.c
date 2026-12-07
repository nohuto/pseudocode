/*
 * XREFs of ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 * Callees:
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ
 *     ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_CreateSectionElement(
        CControlPanelCategoryModuleInner *this,
        struct CControlPanelItem *a2,
        struct _DSA **a3,
        enum TASKMATCH *a4,
        struct CControlPanelLink **a5)
{
  const wchar_t *v6; // rdx
  int Element; // edi
  const wchar_t *v10; // rdx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // r13
  unsigned __int16 v18; // ax
  __int64 v19; // r14
  unsigned __int16 v20; // ax
  __int64 v21; // r14
  __int64 v22; // rcx
  int v23; // edx
  int v24; // ecx
  int v25; // ecx
  __int64 v26; // rcx
  unsigned int v27; // eax
  __int64 v28; // rcx
  struct CControlPanelItem *v29; // rax
  int v30; // eax
  unsigned __int16 *v31; // rdx
  unsigned __int16 *v32; // rdx
  unsigned __int16 v33; // ax
  __int64 v34; // rax
  struct DirectUI::Element *v35; // r15
  struct CControlPanelTaskEnum *v36; // r14
  __int64 v37; // rax
  int AppletEnum; // eax
  __int64 v39; // r12
  unsigned int v40; // eax
  HDSA *v41; // rdx
  __int64 v43; // [rsp+20h] [rbp-E0h]
  __int64 v45; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v46; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v47[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v48[74]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v49[11]; // [rsp+BAh] [rbp-46h] BYREF
  unsigned __int16 v50[776]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = L"CategoryOrAppletSection";
  if ( !*((_BYTE *)this + 300) )
  {
    v6 = L"AppletSectionSmall";
  }
  v46 = 0;
  v45 = 0LL;
  Element = DirectUI::DUIXmlParser::CreateElement(
              *((_QWORD *)this + 39),
              (__int64)v6,
              0LL,
              0LL,
              (__int64)&v46,
              (__int64)&v45);
  if ( Element >= 0 )
  {
    DirectUI::Element::EndDefer(v45, v46);
    if ( !IsAppThemed() )
    {
      v10 = L"section-hc";
      if ( !*((_BYTE *)this + 300) )
      {
        v10 = L"sectionsmall-hc";
      }
      DirectUI::Element::SetClass(v45, (__int64)v10);
    }
    if ( *((_BYTE *)this + 298) && !*((_BYTE *)this + 297) && *((_BYTE *)this + 300) )
    {
      LODWORD(v43) = 0;
      DirectUI::Element::SetMargin(v45, 0LL, 0LL, 0LL, v43);
    }
    v11 = StrToID((__int64)L"img");
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v45, v11);
    v15 = (__int64)Descendent;
    if ( !Descendent )
    {
      goto LABEL_84;
    }
    if ( *((_BYTE *)this + 300) )
    {
      v16 = *((_QWORD *)a2 + 258);
    }
    else
    {
      v16 = *((_QWORD *)a2 + 259);
    }
    v17 = v16;
    if ( !v16 && (v16 = *((_QWORD *)this + 41)) == 0
      || (Element = DUI_SetElementSharedIcon(Descendent, v16, v13, v14), Element >= 0) )
    {
      if ( !*((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 298) )
        {
          if ( *((_BYTE *)this + 300) )
          {
            v18 = StrToID((__int64)L"iconPane");
            v19 = DirectUI::Element::FindDescendent(v45, v18);
            if ( v19 )
            {
              *(_QWORD *)v47 = 0LL;
              Element = DirectUI::FlowLayout::Create(0LL, 2LL, 0LL, 2LL, (__int64)v47);
              if ( Element >= 0 )
              {
                Element = DirectUI::Element::SetLayout(v19, *(__int64 *)v47);
              }
            }
          }
        }
      }
    }
    if ( !v17 )
    {
      Element = CControlPanelCategoryModuleInner::_StartIconWorkerThread(
                  (struct IUnknown **)this,
                  (struct DirectUI::Element *)v15,
                  a2,
                  *((_BYTE *)this + 300));
    }
    if ( Element < 0 )
    {
      goto LABEL_85;
    }
    v20 = StrToID((__int64)L"name");
    v21 = DirectUI::Element::FindDescendent(v45, v20);
    if ( !v21 )
    {
LABEL_84:
      Element = -2147467259;
      goto LABEL_85;
    }
    if ( !*((_BYTE *)this + 352) || *((_BYTE *)this + 297) )
    {
      if ( IsAppThemed() )
      {
        *(_DWORD *)(v45 + 216) = 2;
        v22 = v45;
        v23 = *((_DWORD *)this + 89);
        *(_BYTE *)(v45 + 345) = *((_BYTE *)this + 297);
        *(_DWORD *)(v22 + 348) = v23;
      }
      *(_DWORD *)(v21 + 216) = 2;
      v24 = *((_DWORD *)this + 89);
      *(_BYTE *)(v21 + 345) = *((_BYTE *)this + 297);
      *(_DWORD *)(v21 + 348) = v24;
      *(_DWORD *)(v15 + 216) = 2;
      v25 = *((_DWORD *)this + 89);
      *(_BYTE *)(v15 + 345) = *((_BYTE *)this + 297);
      *(_DWORD *)(v15 + 348) = v25;
      if ( *((_BYTE *)this + 298) && !*((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 300) )
        {
          DirectUI::Element::SetClass(v21, (__int64)L"largename");
          v26 = 50LL;
        }
        else
        {
          v26 = 25LL;
        }
        v27 = DirectUI::RelPixToPixel((DirectUI *)v26);
        DirectUI::Element::SetHeight(v45, v27);
      }
    }
    else
    {
      if ( IsAppThemed() )
      {
        *(_DWORD *)(v45 + 216) = 1;
      }
      *(_DWORD *)(v21 + 216) = 1;
      *(_DWORD *)(v15 + 216) = 1;
    }
    Element = SHILClone(*((const ITEMIDLIST **)a2 + 260), (struct _ITEMIDLIST_RELATIVE **)(v45 + 224));
    if ( Element >= 0 )
    {
      Element = SHILClone(*((const ITEMIDLIST **)a2 + 260), (struct _ITEMIDLIST_RELATIVE **)(v21 + 224));
      if ( Element >= 0 )
      {
        Element = SHILClone(*((const ITEMIDLIST **)a2 + 260), (struct _ITEMIDLIST_RELATIVE **)(v15 + 224));
        if ( Element >= 0 )
        {
          DirectUI::Element::SetAccRole(v15, 43LL);
          Element = DirectUI::Element::SetAccName(v21, (__int64)a2);
          if ( Element >= 0 )
          {
            *(_QWORD *)v47 = 0x2E002E002ELL;
            v28 = 0x7FFFFFFFLL;
            v29 = a2;
            do
            {
              if ( !*(_WORD *)v29 )
              {
                break;
              }
              v29 = (struct CControlPanelItem *)((char *)v29 + 2);
              --v28;
            }
            while ( v28 );
            if ( !v28
              || (int)(v28 != 0 ? 0x7FFFFFFF - v28 : 0) <= 40
              || (memset_0(v48, 0, 0x52uLL), (int)StringCchCopyNW(v48, 41LL, (char *)a2, 0x25uLL) < 0)
              || (v30 = StringCchCopyNW((char *)v49, 4LL, (char *)v47, 3uLL), v31 = (unsigned __int16 *)v48, v30 < 0) )
            {
              v31 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetContentString(v21, (__int64)v31);
            if ( *((_WORD *)a2 + 520) )
            {
              Element = StringCchPrintfW(v50, 774LL, L"%s\n%s", a2, (char *)a2 + 1040);
              if ( Element < 0 )
              {
LABEL_59:
                v33 = StrToID((__int64)L"tasks");
                v34 = DirectUI::Element::FindDescendent(v45, v33);
                v35 = (struct DirectUI::Element *)v34;
                if ( !v34 && *((_BYTE *)this + 300) )
                {
                  goto LABEL_85;
                }
                *(_QWORD *)v47 = 0LL;
                v36 = 0LL;
                if ( a3 )
                {
                  goto LABEL_77;
                }
                if ( *((_BYTE *)this + 297) )
                {
                  v37 = *((_QWORD *)this + 46);
                  if ( !v37 )
                  {
                    v37 = *((_QWORD *)this + 45);
                  }
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (_WORD *)a2 + 260,
                                 -1,
                                 *((struct ICondition **)this + 47),
                                 v37,
                                 a4,
                                 (HDSA **)v47);
                }
                else if ( *((_BYTE *)this + 352) )
                {
                  v39 = *((_QWORD *)this + 36);
                  Element = 1;
                  v40 = _o__wtoi((__int64)a2 + 520);
                  if ( v40 > 0xB || (v41 = (HDSA *)(v39 + 8 * ((int)v40 + 1LL)), !*v41) )
                  {
LABEL_76:
                    a3 = (struct _DSA **)v36;
                    if ( Element )
                    {
LABEL_82:
                      if ( v36 )
                      {
                        CControlPanelTaskEnum::Destroy(a3);
                      }
                      goto LABEL_85;
                    }
LABEL_77:
                    if ( !*((_BYTE *)this + 352) && !*((_BYTE *)this + 297)
                      || (*(_QWORD *)v47 = 0LL,
                          Element = DirectUI::VerticalFlowLayout::Create(0LL, 0LL, 0LL, 0LL, (__int64)v47),
                          Element >= 0)
                      && (Element = DirectUI::Element::SetLayout((__int64)v35, *(__int64 *)v47), Element >= 0) )
                    {
                      Element = CControlPanelCategoryModuleInner::_AddTasks(this, a3, v35);
                    }
                    goto LABEL_82;
                  }
                  AppletEnum = CControlPanelTasks::_CreateEnum(v39, v41, 0LL, 0LL, 0LL, (HDSA **)v47);
                }
                else
                {
                  if ( *((_BYTE *)this + 298) )
                  {
                    if ( v34 )
                    {
                      DirectUI::Element::SetLayoutPos(v34, 4294967293LL);
                    }
                    Element = 1;
                    a3 = 0LL;
                    goto LABEL_82;
                  }
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (_WORD *)a2 + 260,
                                 *((_DWORD *)this + 89),
                                 0LL,
                                 0LL,
                                 0LL,
                                 (HDSA **)v47);
                }
                v36 = *(struct CControlPanelTaskEnum **)v47;
                Element = AppletEnum;
                goto LABEL_76;
              }
              DirectUI::Element::SetAccDesc(v21, (__int64)v50);
              v32 = v50;
            }
            else
            {
              DirectUI::Element::SetAccDesc(v21, (__int64)a2);
              v32 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetAccDesc(v15, (__int64)v32);
            goto LABEL_59;
          }
        }
      }
    }
  }
LABEL_85:
  *a5 = (struct CControlPanelLink *)v45;
  return (unsigned int)Element;
}
