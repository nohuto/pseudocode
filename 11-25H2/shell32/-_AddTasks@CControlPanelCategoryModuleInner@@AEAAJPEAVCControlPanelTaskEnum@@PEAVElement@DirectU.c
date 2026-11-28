/*
 * XREFs of ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z @ 0x1801B59B0
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1801625C0 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     McTemplateU0j_EtwEventWriteTransfer @ 0x18007EED0 (McTemplateU0j_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z @ 0x18046A5BC (-_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddTasks(
        CControlPanelCategoryModuleInner *this,
        HDSA *a2,
        struct DirectUI::Element *a3)
{
  HDSA v3; // rdi
  int v4; // ebx
  int v8; // eax
  int v9; // r15d
  bool v10; // bl
  _BYTE *ItemPtr; // rax
  __int64 v12; // rsi
  const wchar_t *v13; // rax
  const unsigned __int16 *v14; // rdx
  DirectUI::DUIXmlParser *v15; // rcx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v18; // rbp
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  __int64 v21; // rcx
  struct DirectUI::Element *v23; // [rsp+30h] [rbp-48h] BYREF

  v3 = *a2;
  v4 = 0;
  if ( *a2 )
    LODWORD(v3) = *(_DWORD *)v3;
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
      if ( v4 < 0 )
        return (unsigned int)v4;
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
        v15 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 39);
        if ( !v10 )
          v14 = v13;
        v23 = 0LL;
        v4 = DirectUI::DUIXmlParser::CreateElement(v15, v14, 0LL, a3, 0LL, &v23);
        if ( v4 < 0 )
          goto LABEL_35;
        v16 = StrToID(L"tasklink");
        Descendent = DirectUI::Element::FindDescendent(v23, v16);
        v18 = Descendent;
        if ( !Descendent )
        {
LABEL_31:
          v4 = -2147467259;
LABEL_32:
          if ( v23 )
            DirectUI::Element::Destroy(v23, 1);
          goto LABEL_35;
        }
        *((_DWORD *)Descendent + 54) = 3;
        if ( *((_BYTE *)this + 352) )
          DirectUI::Element::SetClass(Descendent, L"homepagetasklink");
        v4 = DirectUI::Element::SetContentString(v18, *(const unsigned __int16 **)(v12 + 32));
        if ( v4 < 0 )
          goto LABEL_32;
        if ( *(_BYTE *)(v12 + 65) )
        {
          v19 = StrToID(L"ElevationIcon");
          v20 = DirectUI::Element::FindDescendent(v23, v19);
          if ( !v20 )
            goto LABEL_31;
          *((_DWORD *)v20 + 54) = 3;
          CControlPanelTasks::_CopyTask(
            (const struct CONTROLPANELTASK *)v12,
            0LL,
            (struct DirectUI::Element *)((char *)v20 + 240));
        }
        CControlPanelTasks::_CopyTask(
          (const struct CONTROLPANELTASK *)v12,
          0LL,
          (struct DirectUI::Element *)((char *)v18 + 240));
        v4 = DirectUI::Element::Add(a3, v23);
        if ( v4 < 0 )
          goto LABEL_32;
        v23 = 0LL;
        if ( *((_BYTE *)this + 297) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0j_EtwEventWriteTransfer(v21, (__int64)&Shell32_ControlPanel_SearchResults_Task, v12);
          goto LABEL_32;
        }
      }
      else
      {
        v4 = -2147418113;
      }
LABEL_35:
      v8 = v9;
    }
    while ( v9 < (int)v3 );
  }
  return (unsigned int)v4;
}
