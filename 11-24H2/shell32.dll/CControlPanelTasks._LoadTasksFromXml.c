/*
 * XREFs of ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z
 * Callees:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Search
 */

__int64 __fastcall CControlPanelTasks::_LoadTasksFromXml(HDSA *this, struct IXmlReader *a2, HDPA *a3)
{
  int Element; // ebx
  struct IXmlReaderVtbl *lpVtbl; // rax
  struct IXmlReaderVtbl *v8; // rax
  int v9; // eax
  bool v10; // sf
  struct IXmlReaderVtbl *v11; // rax
  LPARAM lParam; // [rsp+30h] [rbp-20h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-18h] BYREF

  Element = CPL_MoveToNextElement(a2, L"applications");
  if ( Element >= 0 )
  {
    Element = CPL_MoveToNextElement(a2, L"application");
    if ( !Element )
    {
      while ( 1 )
      {
        if ( !((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->MoveToFirstAttribute)(a2) )
        {
          lpVtbl = a2->lpVtbl;
          lpString1 = 0LL;
          if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))lpVtbl->GetLocalName)(a2, &lpString1, 0LL) >= 0 )
          {
            if ( lpString1 )
            {
              if ( CompareStringOrdinal(lpString1, -1, L"id", -1, 1) == 2 )
              {
                v8 = a2->lpVtbl;
                lParam = 0LL;
                if ( ((int (__fastcall *)(struct IXmlReader *, LPARAM *, _QWORD))v8->GetValue)(a2, &lParam, 0LL) >= 0
                  && lParam
                  && DPA_Search(*a3, 0LL, 0, CTaskXmlFile::FindApplet, lParam, 0) != -1 )
                {
                  CControlPanelTasks::_LoadAppletTasksFromXml(this, a2, (const unsigned __int16 *)lParam);
                }
              }
            }
          }
        }
        Element = 0;
        v9 = 0;
        LODWORD(lpString1) = 0;
        while ( v9 != 1 )
        {
          if ( v9 != 15 )
          {
            Element = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *))a2->lpVtbl->Read)(a2, &lpString1);
            if ( Element < 0 )
            {
              return 1;
            }
            v9 = (int)lpString1;
            if ( !Element )
            {
              continue;
            }
          }
          v10 = Element < 0;
          if ( Element )
          {
            goto LABEL_21;
          }
          break;
        }
        Element = -2147467259;
        if ( v9 == 1 )
        {
          v11 = a2->lpVtbl;
          lParam = 0LL;
          if ( ((int (__fastcall *)(struct IXmlReader *, LPARAM *, _QWORD))v11->GetLocalName)(a2, &lParam, 0LL) >= 0
            && CompareStringOrdinal(L"application", -1, (LPCWCH)lParam, -1, 1) == 2 )
          {
            continue;
          }
        }
        v10 = 1;
LABEL_21:
        if ( v10 )
        {
          do
          {
            Element = CPL_MoveToNextElement(a2, L"application");
          }
          while ( Element < 0 );
        }
        if ( Element )
        {
          break;
        }
      }
    }
  }
  return (unsigned int)Element;
}
