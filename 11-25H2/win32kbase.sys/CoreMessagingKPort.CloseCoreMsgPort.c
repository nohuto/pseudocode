/*
 * XREFs of ?CloseCoreMsgPort@CoreMessagingKPort@@AEAAXXZ
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall CoreMessagingKPort::CloseCoreMsgPort(CoreMessagingKPort *this)
{
  HANDLE *i; // rdi

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 1, 0);
  for ( i = (HANDLE *)((char *)this + 16); i != (HANDLE *)((char *)this + 48); i += 2 )
  {
    if ( *i )
    {
      ZwClose(*i);
      *i = 0LL;
    }
  }
  if ( *(_QWORD *)this )
  {
    ZwClose(*(HANDLE *)this);
    *(_QWORD *)this = 0LL;
  }
  W32ReleasePushLockExclusiveEx((CoreMessagingKPort *)((char *)this + 8), 0);
}
