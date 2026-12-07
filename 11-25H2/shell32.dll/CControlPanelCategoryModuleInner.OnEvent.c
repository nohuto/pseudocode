/*
 * XREFs of ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0BAE@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QEAW4CPLINKTYPE@@AEAY0BAE@GAEA_N@Z
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z
 *     ?_SearchHelp@CControlPanelCategoryModuleInner@@AEAAXPEBG@Z
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagPOINT@@@Z
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ
 *     ?ControlPanelLinkClickedSQM@@YAXKKK@Z
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z
 *     ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z
 *     ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectDevicesPrinters@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_4715020ae342f29745aa8c0f78df6bab_::operator()
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CControlPanelCategoryModuleInner::OnEvent(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Event *a2)
{
  int v2; // r15d
  void **v3; // rbx
  __int16 ID; // bx
  __int16 v7; // ax
  struct DirectUI::Element *v8; // rcx
  char IsRTL; // al
  LONG x; // ecx
  struct DirectUI::IClassInfo *v11; // rbx
  __int64 v12; // r8
  bool v13; // zf
  struct tagPOINT v14; // rdx
  int v15; // ecx
  __int64 v16; // rcx
  int v17; // ecx
  CControlPanelCategoryModuleInner *v18; // rcx
  __int128 v19; // xmm2
  _QWORD *v20; // r8
  _QWORD *v21; // r9
  const unsigned __int16 *v22; // rcx
  CControlPanelCategoryModuleInner *v23; // rcx
  LPITEMIDLIST v24; // rax
  UINT DoubleClickTime; // eax
  UINT v26; // eax
  unsigned int v27; // r8d
  LONG v28; // eax
  __int64 v29; // rcx
  __int64 Extent; // rax
  struct DirectUI::IClassInfo *v31; // rbx
  __int64 v32; // rbx
  __int64 v33; // r9
  __int64 *v34; // rbx
  enum DEVICE_SCALE_FACTOR v35; // r8d
  __int64 *v36; // rbx
  _DWORD v37[4]; // [rsp+40h] [rbp-C0h] BYREF
  GUID rguid; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v39; // [rsp+60h] [rbp-A0h]
  __int128 v40; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v41[2]; // [rsp+80h] [rbp-80h]
  bool v42[16]; // [rsp+90h] [rbp-70h]
  __int128 v43; // [rsp+A0h] [rbp-60h]
  struct tagPOINT Points[2]; // [rsp+B0h] [rbp-50h] BYREF
  BYTE pbHash[4]; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR pidl; // [rsp+C8h] [rbp-38h] BYREF
  OLECHAR sz[40]; // [rsp+E0h] [rbp-20h] BYREF

  v2 = 2;
  v3 = (void **)((char *)a2 + 8);
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    pidl.Ptr = (ULONGLONG)DirectUI::Button::Click;
    if ( operator==((__int64 (__fastcall **)(char *))&pidl, (_QWORD *)a2 + 1) )
    {
      if ( (unsigned int)DirectUI::Element::GetAccRole(*(_QWORD *)a2) == 16 )
      {
        if ( !(unsigned __int8)DirectUI::Element::GetKeyWithin((__int64)this) )
        {
          CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
        }
        goto LABEL_66;
      }
      ID = DirectUI::Element::GetID(*(_QWORD *)a2);
      v7 = StrToID((__int64)L"ActionButton");
      v8 = *(struct DirectUI::Element **)a2;
      if ( ID == v7 )
      {
        *(_OWORD *)&Points[0].x = 0LL;
        if ( (int)DUI_GetElementScreenBounds(v8, Points) >= 0 )
        {
          IsRTL = DirectUI::Element::IsRTL((__int64)this);
          x = Points[0].x;
          HIDWORD(pidl.Ptr) = Points[1].y;
          if ( IsRTL )
          {
            x = Points[1].x;
          }
          LODWORD(pidl.Ptr) = x;
          CControlPanelCategoryModuleInner::_OnClickedViewByButton(this, (struct tagPOINT *)&pidl);
        }
        goto LABEL_66;
      }
      if ( !v8 )
      {
        goto LABEL_80;
      }
      v11 = CControlPanelLink::Class;
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v8 + 280LL))(v8) != v11 )
      {
        goto LABEL_80;
      }
      v13 = *((_DWORD *)a2 + 8) == 1;
      v14 = *(struct tagPOINT *)a2;
      Points[0] = *(struct tagPOINT *)a2;
      if ( !v13 || *((_BYTE *)this + 400) )
      {
        goto LABEL_80;
      }
      *((_BYTE *)a2 + 16) = 1;
      *(_DWORD *)pbHash = 0;
      v15 = *(_DWORD *)(*(_QWORD *)&v14 + 216LL);
      if ( !v15 )
      {
LABEL_52:
        *((_BYTE *)a2 + 16) = 0;
        goto LABEL_80;
      }
      v16 = (unsigned int)(v15 - 1);
      if ( (_DWORD)v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = (CControlPanelCategoryModuleInner *)(unsigned int)(v17 - 1);
          if ( (_DWORD)v18 )
          {
            if ( (_DWORD)v18 == 1 )
            {
              CControlPanelCategoryModuleInner::_SearchHelp(v18, *(const unsigned __int16 **)(*(_QWORD *)&v14 + 336LL));
              goto LABEL_80;
            }
            goto LABEL_52;
          }
          rguid = *(GUID *)(*(_QWORD *)&v14 + 240LL);
          v39 = *(_OWORD *)(*(_QWORD *)&v14 + 256LL);
          v40 = *(_OWORD *)(*(_QWORD *)&v14 + 272LL);
          v19 = *(_OWORD *)(*(_QWORD *)&v14 + 288LL);
          *(_OWORD *)v41 = v19;
          *(_OWORD *)v42 = *(_OWORD *)(*(_QWORD *)&v14 + 304LL);
          v43 = *(_OWORD *)(*(_QWORD *)&v14 + 320LL);
          if ( !(_QWORD)v19 || !*(_WORD *)v19 )
          {
            goto LABEL_80;
          }
          pidl.Ptr = 0LL;
          CTasksFolder::CreateAppletOrTaskPidl(
            0,
            0,
            0LL,
            (const struct CONTROLPANELTASK *)&rguid,
            0LL,
            (struct _ITEMID_CHILD **)&pidl);
          StringFromGUID2(&rguid, sz, 39);
          v37[0] = *(_DWORD *)(*(_QWORD *)Points + 216LL);
          ControlPanelNavigationTelemetry::CategoryPageNavigation<enum CPLINKTYPE,unsigned short (&)[260],bool &>(
            v37,
            (__int64)sz,
            (char *)this + 297);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectDevicesPrinters>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_RedirectDevicesPrinters>::GetImpl'::`2'::impl,
            1u,
            0);
          v20 = &off_1806588A0;
          do
          {
            if ( _((_QWORD *)*v20, &rguid) )
            {
              break;
            }
            v20 += 2;
          }
          while ( v20 != v21 );
          if ( v20 == v21 || (v22 = (const unsigned __int16 *)v20[1]) == 0LL )
          {
            CControlPanelTasks::ExecuteTask(*((IUnknown **)this + 27), v41[0], v42[0], (const ITEMIDLIST *)pidl.Ptr, 0);
          }
          else
          {
            LaunchRedirectedControlPanelEntryPoint(v22);
          }
          ILFree((LPITEMIDLIST)pidl.Ptr);
          HashData((BYTE *)&rguid, 0x10u, pbHash, 4u);
        }
        else
        {
          CControlPanelLink::AdjustAppletPidlForCategoryView(*(CControlPanelLink **)&v14);
          *(_QWORD *)&pidl.Size = this;
          pidl.Ptr = (ULONGLONG)Points;
          lambda_4715020ae342f29745aa8c0f78df6bab_::operator()((__int64 *)&pidl);
          if ( CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(
                 v23,
                 *(const ITEMIDLIST **)(*(_QWORD *)Points + 224LL)) )
          {
            CControlPanelCategoryModuleInner::_ExecuteApplet(this, *(ITEMIDLIST **)(*(_QWORD *)Points + 224LL));
          }
          else
          {
            v24 = ILClone(*(LPCITEMIDLIST *)(*(_QWORD *)Points + 224LL));
            *((_QWORD *)this + 51) = v24;
            if ( v24
              && (DoubleClickTime = GetDoubleClickTime(), SetTimer(*((HWND *)this + 49), 0x101uLL, DoubleClickTime, 0LL)) )
            {
              *((_BYTE *)this + 400) = 1;
            }
            else
            {
              CControlPanelCategoryModuleInner::_ExecuteApplet(this, *(ITEMIDLIST **)(*(_QWORD *)Points + 224LL));
              ILFree(*((LPITEMIDLIST *)this + 51));
              *((_QWORD *)this + 51) = 0LL;
            }
          }
          CPL_AddToRecentDocsByPidl(*(const struct _ITEMIDLIST_ABSOLUTE **)(*(_QWORD *)Points + 232LL));
          v2 = 0;
          CPL_GetHashedAppletId(*(const ITEMIDLIST **)(*(_QWORD *)Points + 224LL), pbHash);
        }
      }
      else
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v16, &PerfTrack_ControlPanel_CategoryNavigation_Start, v12, 1u, &pidl);
          v14 = Points[0];
        }
        CControlPanelCategoryModuleInner::_Navigate(
          this,
          *(const struct _ITEMIDLIST_ABSOLUTE **)(*(_QWORD *)&v14 + 224LL));
        v2 = 1;
        v37[0] = 0;
        if ( (int)CPL_GetCategoryOfPage(*(const ITEMIDLIST **)(*(_QWORD *)Points + 224LL), (enum tagCPCAT *)v37) >= 0
          && v37[0] != -1 )
        {
          *(_DWORD *)pbHash = v37[0];
        }
        v26 = GetDoubleClickTime();
        if ( SetTimer(*((HWND *)this + 49), 0x100uLL, v26, 0LL) )
        {
          *((_BYTE *)this + 400) = 1;
        }
      }
      if ( *((_BYTE *)this + 297) )
      {
        v27 = 103;
      }
      else if ( *((_BYTE *)this + 352) )
      {
        v27 = 101;
      }
      else
      {
        v27 = 100;
        if ( !*((_BYTE *)this + 298) )
        {
          v27 = *((_DWORD *)this + 89);
        }
      }
      ControlPanelLinkClickedSQM(v2, *(unsigned int *)pbHash, v27);
    }
    else
    {
      pidl.Ptr = DirectUI::Button::Context;
      if ( operator==((__int64 (__fastcall **)(char *))&pidl, v3) )
      {
        v28 = *((_DWORD *)a2 + 10);
        Points[0].x = *((_DWORD *)a2 + 9);
        Points[0].y = v28;
        if ( Points[0].x <= 0 )
        {
          Points[0].y = 5;
          Points[0].x = 5;
          if ( !*((_BYTE *)this + 298) || (unsigned int)DirectUI::Element::GetAccRole(*(_QWORD *)a2) != 16 )
          {
            v29 = *(_QWORD *)a2;
            pidl.Ptr = 0LL;
            Extent = DirectUI::Element::GetExtent(v29, (__int64)&pidl);
            if ( Extent )
            {
              Points[0].y = *(_DWORD *)(Extent + 4) / 2;
            }
            if ( pidl.Ptr )
            {
              DirectUI::Value::Release(pidl.Ptr);
            }
          }
        }
        if ( *(_QWORD *)a2 )
        {
          if ( (int)DUI_GetMouseEventAbsolutePos(*(struct DirectUI::Element **)a2, Points, Points) >= 0 )
          {
            v31 = CControlPanelLink::Class;
            if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2) == v31 )
            {
              v32 = *(_QWORD *)a2;
              if ( *(_DWORD *)(*(_QWORD *)a2 + 216LL) == 2 )
              {
                CControlPanelLink::AdjustAppletPidlForCategoryView(*(CControlPanelLink **)a2);
                CControlPanelCategoryModuleInner::_ShowAppletContextMenu(
                  this,
                  *(const ITEMIDLIST **)(v32 + 224),
                  Points);
LABEL_66:
                *((_BYTE *)a2 + 16) = 1;
              }
            }
          }
        }
      }
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4
         && (pidl.Ptr = (ULONGLONG)DirectUI::HWNDElement::ThemeChange,
             operator==((__int64 (__fastcall **)(char *))&pidl, (_QWORD *)a2 + 1)) )
  {
    v34 = (__int64 *)((char *)this + 312);
    if ( *((_QWORD *)this + 39) )
    {
      DirectUI::DUIXmlParser::Destroy(*v34);
      *v34 = 0LL;
    }
    if ( (int)DUI_CreateParserFromResource(
                (__int64)g_hinst,
                24,
                (enum DEVICE_SCALE_FACTOR)1,
                v33,
                0LL,
                (struct DirectUI::DUIXmlParser **)this + 39) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(*v34, (__int64)this);
      *((_BYTE *)a2 + 16) = 1;
    }
    v36 = (__int64 *)((char *)this + 320);
    if ( *((_QWORD *)this + 40) )
    {
      DirectUI::DUIXmlParser::Destroy(*v36);
      *v36 = 0LL;
    }
    if ( (int)DUI_CreateParserWithCallbackFromResource(
                (__int64)g_hinst,
                0x3Cu,
                v35,
                0LL,
                (struct DirectUI::DUIXmlParser **)this + 40,
                (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CControlPanelCategoryModuleInner::s_GetSheetCallback,
                *((void **)this + 27)) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(*v36, (__int64)this);
    }
  }
  else if ( !*((_DWORD *)a2 + 5) && AddElementsUID == *v3 )
  {
    CControlPanelCategoryModuleInner::_AddElements(this);
  }
LABEL_80:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
