/*
 * XREFs of ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z
 * Callers:
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CControlPanelTasks::_GetElementText(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        const unsigned __int16 **a3)
{
  int v3; // ecx
  int v5; // eax
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v5 = 0;
  v8 = 0;
  do
  {
    if ( v5 == 3 )
    {
      goto LABEL_8;
    }
    if ( v5 == 4 )
    {
      break;
    }
    if ( v5 == 15 )
    {
      break;
    }
    v3 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v8);
    v5 = v8;
  }
  while ( !v3 );
  if ( v3 )
  {
    return 2147500037LL;
  }
LABEL_8:
  if ( v5 == 15 )
  {
    return 2147500037LL;
  }
  return ((__int64 (__fastcall *)(struct IXmlReader *, const unsigned __int16 **, _QWORD))a2->lpVtbl->GetValue)(
           a2,
           a3,
           0LL);
}
