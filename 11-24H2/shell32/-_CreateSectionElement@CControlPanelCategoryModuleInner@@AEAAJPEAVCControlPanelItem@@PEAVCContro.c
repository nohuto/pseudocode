/*
 * XREFs of ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x180169890
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180168B5C (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800E6120 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800EDA44 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x18016A000 (-DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18016A07C (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z @ 0x1801BB630 (-_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectU.c)
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x1801C4A08 (-_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCContro.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x18045E120 (-Destroy@CControlPanelTaskEnum@@QEAAXXZ.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18045E5E8 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_CreateSectionElement(
        CControlPanelCategoryModuleInner *this,
        struct CControlPanelItem *a2,
        struct CControlPanelTaskEnum *a3,
        enum TASKMATCH *a4,
        struct _ITEMIDLIST_RELATIVE ***a5)
{
  const unsigned __int16 *v6; // rdx
  int started; // edi
  const unsigned __int16 *v10; // rdx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v13; // r15
  HICON v14; // rdx
  HICON v15; // r13
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // r14
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // r14
  struct _ITEMIDLIST_RELATIVE **v20; // rcx
  int v21; // edx
  int v22; // ecx
  int v23; // ecx
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  struct CControlPanelItem *v27; // rax
  int v28; // eax
  unsigned __int16 *v29; // rdx
  unsigned __int16 *v30; // rdx
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // rax
  struct DirectUI::Element *v33; // r15
  struct CControlPanelTaskEnum *v34; // r14
  __int64 v35; // rax
  int AppletEnum; // eax
  __int64 v37; // r12
  unsigned int v38; // eax
  _QWORD *v39; // rdx
  struct _ITEMIDLIST_RELATIVE **v42; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v43; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v44[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v45[74]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v46[11]; // [rsp+BAh] [rbp-46h] BYREF
  unsigned __int16 v47[776]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = L"CategoryOrAppletSection";
  if ( !*((_BYTE *)this + 300) )
    v6 = L"AppletSectionSmall";
  v43 = 0;
  v42 = 0LL;
  started = DirectUI::DUIXmlParser::CreateElement(
              *((DirectUI::DUIXmlParser **)this + 39),
              v6,
              0LL,
              0LL,
              &v43,
              (struct DirectUI::Element **)&v42);
  if ( started >= 0 )
  {
    DirectUI::Element::EndDefer((DirectUI::Element *)v42, v43);
    if ( !IsAppThemed() )
    {
      v10 = L"section-hc";
      if ( !*((_BYTE *)this + 300) )
        v10 = L"sectionsmall-hc";
      DirectUI::Element::SetClass((DirectUI::Element *)v42, v10);
    }
    if ( *((_BYTE *)this + 298) && !*((_BYTE *)this + 297) && *((_BYTE *)this + 300) )
      DirectUI::Element::SetMargin((DirectUI::Element *)v42, 0, 0, 0, 0);
    v11 = StrToID(L"img");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)v42, v11);
    v13 = Descendent;
    if ( !Descendent )
      goto LABEL_84;
    if ( *((_BYTE *)this + 300) )
      v14 = (HICON)*((_QWORD *)a2 + 258);
    else
      v14 = (HICON)*((_QWORD *)a2 + 259);
    v15 = v14;
    if ( !v14 && (v14 = (HICON)*((_QWORD *)this + 41)) == 0LL
      || (started = DUI_SetElementSharedIcon(Descendent, v14), started >= 0) )
    {
      if ( !*((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 298) )
        {
          if ( *((_BYTE *)this + 300) )
          {
            v16 = StrToID(L"iconPane");
            v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)v42, v16);
            if ( v17 )
            {
              *(_QWORD *)v44 = 0LL;
              started = DirectUI::FlowLayout::Create(0, 2u, 0, 2u, (struct DirectUI::Layout **)v44);
              if ( started >= 0 )
                started = DirectUI::Element::SetLayout(v17, *(struct DirectUI::Layout **)v44);
            }
          }
        }
      }
    }
    if ( !v15 )
      started = CControlPanelCategoryModuleInner::_StartIconWorkerThread(this, v13, a2, *((_BYTE *)this + 300));
    if ( started < 0 )
      goto LABEL_85;
    v18 = StrToID(L"name");
    v19 = DirectUI::Element::FindDescendent((DirectUI::Element *)v42, v18);
    if ( !v19 )
    {
LABEL_84:
      started = -2147467259;
      goto LABEL_85;
    }
    if ( !*((_BYTE *)this + 352) || *((_BYTE *)this + 297) )
    {
      if ( IsAppThemed() )
      {
        *((_DWORD *)v42 + 54) = 2;
        v20 = v42;
        v21 = *((_DWORD *)this + 89);
        *((_BYTE *)v42 + 345) = *((_BYTE *)this + 297);
        *((_DWORD *)v20 + 87) = v21;
      }
      *((_DWORD *)v19 + 54) = 2;
      v22 = *((_DWORD *)this + 89);
      *((_BYTE *)v19 + 345) = *((_BYTE *)this + 297);
      *((_DWORD *)v19 + 87) = v22;
      *((_DWORD *)v13 + 54) = 2;
      v23 = *((_DWORD *)this + 89);
      *((_BYTE *)v13 + 345) = *((_BYTE *)this + 297);
      *((_DWORD *)v13 + 87) = v23;
      if ( *((_BYTE *)this + 298) && !*((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 300) )
        {
          DirectUI::Element::SetClass(v19, L"largename");
          v24 = 50LL;
        }
        else
        {
          v24 = 25LL;
        }
        v25 = DirectUI::RelPixToPixel((DirectUI *)v24);
        DirectUI::Element::SetHeight((DirectUI::Element *)v42, v25);
      }
    }
    else
    {
      if ( IsAppThemed() )
        *((_DWORD *)v42 + 54) = 1;
      *((_DWORD *)v19 + 54) = 1;
      *((_DWORD *)v13 + 54) = 1;
    }
    started = SHILClone(*((const ITEMIDLIST **)a2 + 260), v42 + 28);
    if ( started >= 0 )
    {
      started = SHILClone(*((const ITEMIDLIST **)a2 + 260), (struct _ITEMIDLIST_RELATIVE **)v19 + 28);
      if ( started >= 0 )
      {
        started = SHILClone(*((const ITEMIDLIST **)a2 + 260), (struct _ITEMIDLIST_RELATIVE **)v13 + 28);
        if ( started >= 0 )
        {
          DirectUI::Element::SetAccRole(v13, 43);
          started = DirectUI::Element::SetAccName(v19, (const unsigned __int16 *)a2);
          if ( started >= 0 )
          {
            *(_QWORD *)v44 = 0x2E002E002ELL;
            v26 = 0x7FFFFFFFLL;
            v27 = a2;
            do
            {
              if ( !*(_WORD *)v27 )
                break;
              v27 = (struct CControlPanelItem *)((char *)v27 + 2);
              --v26;
            }
            while ( v26 );
            if ( !v26
              || (int)(v26 != 0 ? 0x7FFFFFFF - v26 : 0) <= 40
              || (memset_0(v45, 0, 0x52uLL), (int)StringCchCopyNW(v45, 41LL, (char *)a2, 0x25uLL) < 0)
              || (v28 = StringCchCopyNW((char *)v46, 4LL, (char *)v44, 3uLL), v29 = (unsigned __int16 *)v45, v28 < 0) )
            {
              v29 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetContentString(v19, v29);
            if ( *((_WORD *)a2 + 520) )
            {
              started = StringCchPrintfW(v47, 774LL, L"%s\n%s", a2, (char *)a2 + 1040);
              if ( started < 0 )
              {
LABEL_59:
                v31 = StrToID(L"tasks");
                v32 = DirectUI::Element::FindDescendent((DirectUI::Element *)v42, v31);
                v33 = v32;
                if ( !v32 && *((_BYTE *)this + 300) )
                  goto LABEL_85;
                *(_QWORD *)v44 = 0LL;
                v34 = 0LL;
                if ( a3 )
                  goto LABEL_77;
                if ( *((_BYTE *)this + 297) )
                {
                  v35 = *((_QWORD *)this + 46);
                  if ( !v35 )
                    v35 = *((_QWORD *)this + 45);
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (char *)a2 + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 47),
                                 v35,
                                 a4,
                                 v44);
                }
                else if ( *((_BYTE *)this + 352) )
                {
                  v37 = *((_QWORD *)this + 36);
                  started = 1;
                  v38 = _o__wtoi((char *)a2 + 520);
                  if ( v38 > 0xB || (v39 = (_QWORD *)(v37 + 8 * ((int)v38 + 1LL)), !*v39) )
                  {
LABEL_76:
                    a3 = v34;
                    if ( started )
                    {
LABEL_82:
                      if ( v34 )
                        CControlPanelTaskEnum::Destroy(a3);
                      goto LABEL_85;
                    }
LABEL_77:
                    if ( !*((_BYTE *)this + 352) && !*((_BYTE *)this + 297)
                      || (*(_QWORD *)v44 = 0LL,
                          started = DirectUI::VerticalFlowLayout::Create(0, 0, 0, 0, (struct DirectUI::Layout **)v44),
                          started >= 0)
                      && (started = DirectUI::Element::SetLayout(v33, *(struct DirectUI::Layout **)v44), started >= 0) )
                    {
                      started = CControlPanelCategoryModuleInner::_AddTasks(this, a3, v33);
                    }
                    goto LABEL_82;
                  }
                  AppletEnum = CControlPanelTasks::_CreateEnum(v37, (_DWORD)v39, 0, 0, 0LL, (__int64)v44);
                }
                else
                {
                  if ( *((_BYTE *)this + 298) )
                  {
                    if ( v32 )
                      DirectUI::Element::SetLayoutPos(v32, -3);
                    started = 1;
                    a3 = 0LL;
                    goto LABEL_82;
                  }
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (char *)a2 + 520,
                                 *((unsigned int *)this + 89),
                                 0LL,
                                 0LL,
                                 0LL,
                                 v44);
                }
                v34 = *(struct CControlPanelTaskEnum **)v44;
                started = AppletEnum;
                goto LABEL_76;
              }
              DirectUI::Element::SetAccDesc(v19, v47);
              v30 = v47;
            }
            else
            {
              DirectUI::Element::SetAccDesc(v19, (const unsigned __int16 *)a2);
              v30 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetAccDesc(v13, v30);
            goto LABEL_59;
          }
        }
      }
    }
  }
LABEL_85:
  *a5 = v42;
  return (unsigned int)started;
}
