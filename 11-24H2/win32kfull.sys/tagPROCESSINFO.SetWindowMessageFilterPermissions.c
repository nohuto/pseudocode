/*
 * XREFs of ?SetWindowMessageFilterPermissions@tagPROCESSINFO@@QEAA_NPEAUtagWND@@IUMessageFilterPermissions@MessageFilter@@@Z
 * Callers:
 *     _ChangeWindowMessageFilterEx
 * Callees:
 *     ??_GMessageFilterTable@MessageFilter@@QEAAPEAXI@Z
 *     ?SetMessagePermissions@MessageFilterTable@MessageFilter@@QEAA_NIUMessageFilterPermissions@2@@Z
 *     ?VWPLAddBase@@YAHPEAPEAUtagVWPL@@_KPEAUtagWND@@KH@Z
 *     VWPLGetData
 */

char __fastcall tagPROCESSINFO::SetWindowMessageFilterPermissions(
        __int64 a1,
        struct tagWND *a2,
        unsigned __int16 a3,
        __int16 a4)
{
  struct tagVWPL **v4; // r14
  unsigned __int64 v9; // rax
  MessageFilter::MessageFilterTable *v10; // rdi
  unsigned __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  __int16 v12; // [rsp+68h] [rbp+20h]

  v12 = a4;
  v11 = 0LL;
  v4 = (struct tagVWPL **)(a1 + 864);
  if ( (unsigned int)VWPLGetData(*(_DWORD **)(a1 + 864), (__int64)a2, &v11) && v11 )
  {
    return MessageFilter::MessageFilterTable::SetMessagePermissions(v11, a3, a4);
  }
  if ( !(_BYTE)a4 && !HIBYTE(v12) )
  {
    return 1;
  }
  v9 = Win32AllocPoolZInit(16LL, 1819112277LL);
  v10 = (MessageFilter::MessageFilterTable *)v9;
  if ( !v9 )
  {
    return 0;
  }
  *(_DWORD *)(v9 + 4) = 0;
  *(_DWORD *)v9 = 0;
  *(_QWORD *)(v9 + 8) = 0LL;
  if ( !MessageFilter::MessageFilterTable::SetMessagePermissions(v9, a3, a4)
    || !(unsigned int)VWPLAddBase(v4, (__int64)v10, a2, 5u) )
  {
    MessageFilter::MessageFilterTable::`scalar deleting destructor'(v10);
    return 0;
  }
  return 1;
}
