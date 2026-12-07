/*
 * XREFs of ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 * Callees:
 *     ?_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 *     McTemplateU0j_EtwEventWriteTransfer
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddTasks(
        CControlPanelCategoryModuleInner *this,
        HDSA *a2,
        struct DirectUI::Element *a3)
{
  HDSA v3; // rdi
  int Element; // ebx
  int v8; // eax
  int v9; // r15d
  bool v10; // bl
  _BYTE *ItemPtr; // rax
  __int64 v12; // rsi
  const wchar_t *v13; // rax
  const wchar_t *v14; // rdx
  __int64 v15; // rcx
  unsigned __int16 v16; // ax
  __int64 Descendent; // rax
  __int64 v18; // rdx
  __int64 v19; // rbp
  unsigned __int16 v20; // ax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v24; // [rsp+30h] [rbp-48h] BYREF

  v3 = *a2;
  Element = 0;
  if ( *a2 )
  {
    LODWORD(v3) = *(_DWORD *)v3;
  }
  if ( !*((_BYTE *)this + 297) && (int)v3 > 5 )
  {
    LODWORD(v3) = 5;
    v8 = 0;
    goto LABEL_7;
  }
  v8 = 0;
  if ( (int)v3 > 0 )
  {
    do
    {
LABEL_7:
      if ( Element < 0 )
      {
        return (unsigned int)Element;
      }
      v9 = v8 + 1;
      v10 = v8 + 1 < (int)v3 && !*((_BYTE *)this + 352) && !*((_BYTE *)this + 297);
      ItemPtr = DSA_GetItemPtr(*a2, v8);
      v12 = (__int64)ItemPtr;
      if ( ItemPtr )
      {
        if ( ItemPtr[65] )
        {
          v13 = L"ElevationTask";
          v14 = L"ElevationTaskWithSeparator";
        }
        else
        {
          v14 = L"TaskWithSeparator";
          v13 = L"Task";
        }
        v15 = *((_QWORD *)this + 39);
        if ( !v10 )
        {
          v14 = v13;
        }
        v24 = 0LL;
        Element = DirectUI::DUIXmlParser::CreateElement(v15, (__int64)v14, 0LL, (__int64)a3, 0LL, (__int64)&v24);
        if ( Element < 0 )
        {
          goto LABEL_35;
        }
        v16 = StrToID((__int64)L"tasklink");
        Descendent = DirectUI::Element::FindDescendent(v24, v16);
        v19 = Descendent;
        if ( !Descendent )
        {
LABEL_31:
          Element = -2147467259;
LABEL_32:
          if ( v24 )
          {
            LOBYTE(v18) = 1;
            DirectUI::Element::Destroy(v24, v18);
          }
          goto LABEL_35;
        }
        *(_DWORD *)(Descendent + 216) = 3;
        if ( *((_BYTE *)this + 352) )
        {
          DirectUI::Element::SetClass(Descendent, (__int64)L"homepagetasklink");
        }
        Element = DirectUI::Element::SetContentString(v19, *(_QWORD *)(v12 + 32));
        if ( Element < 0 )
        {
          goto LABEL_32;
        }
        if ( *(_BYTE *)(v12 + 65) )
        {
          v20 = StrToID((__int64)L"ElevationIcon");
          v21 = DirectUI::Element::FindDescendent(v24, v20);
          if ( !v21 )
          {
            goto LABEL_31;
          }
          *(_DWORD *)(v21 + 216) = 3;
          CControlPanelTasks::_CopyTask(
            (const struct CONTROLPANELTASK *)v12,
            0LL,
            (struct CONTROLPANELTASK *)(v21 + 240));
        }
        CControlPanelTasks::_CopyTask((const struct CONTROLPANELTASK *)v12, 0LL, (struct CONTROLPANELTASK *)(v19 + 240));
        Element = DirectUI::Element::Add((__int64)a3, v24);
        if ( Element < 0 )
        {
          goto LABEL_32;
        }
        v24 = 0LL;
        if ( *((_BYTE *)this + 297) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0j_EtwEventWriteTransfer(v22, &Shell32_ControlPanel_SearchResults_Task, v12);
          goto LABEL_32;
        }
      }
      else
      {
        Element = -2147418113;
      }
LABEL_35:
      v8 = v9;
    }
    while ( v9 < (int)v3 );
  }
  return (unsigned int)Element;
}
