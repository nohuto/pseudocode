/*
 * XREFs of ?SetMessageFilterPermissions@tagPROCESSINFO@@QEAA_NI_N@Z
 * Callers:
 *     _ChangeWindowMessageFilter
 * Callees:
 *     ??_GMessageFilterTable@MessageFilter@@QEAAPEAXI@Z
 *     ?SetMessagePermissions@MessageFilterTable@MessageFilter@@QEAA_NIUMessageFilterPermissions@2@@Z
 */

char __fastcall tagPROCESSINFO::SetMessageFilterPermissions(
        tagPROCESSINFO *this,
        unsigned __int16 a2,
        unsigned __int8 a3)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v8; // rax
  MessageFilter::MessageFilterTable *v9; // rbx

  v5 = *((_QWORD *)this + 107);
  if ( v5 )
  {
    return MessageFilter::MessageFilterTable::SetMessagePermissions(v5, a2, a3);
  }
  if ( !a3 )
  {
    return 1;
  }
  v8 = Win32AllocPoolZInit(16LL, 1819112277LL);
  v9 = (MessageFilter::MessageFilterTable *)v8;
  if ( v8 )
  {
    *(_DWORD *)(v8 + 4) = 0;
    *(_DWORD *)v8 = 0;
    *(_QWORD *)(v8 + 8) = 0LL;
    if ( MessageFilter::MessageFilterTable::SetMessagePermissions(v8, a2, a3) )
    {
      *((_QWORD *)this + 107) = v9;
      return 1;
    }
    MessageFilter::MessageFilterTable::`scalar deleting destructor'(v9);
  }
  return 0;
}
