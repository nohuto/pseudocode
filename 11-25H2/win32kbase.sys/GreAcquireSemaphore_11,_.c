/*
 * XREFs of ??$GreAcquireSemaphore@$0L@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     GreLockVisRgnPublish
 * Callees:
 *     ??$GrepAcquireLockValidate@$0L@@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pqz_EtwWriteTransfer
 */

__int64 __fastcall GreAcquireSemaphore<11,>(_ERESOURCE **a1, __int64 a2, __int64 a3)
{
  _ERESOURCE *v3; // rbx
  int v5; // [rsp+20h] [rbp-18h]

  v3 = *a1;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    v5 = 0;
    McTemplateK0pqz_EtwWriteTransfer((__int64)a1, a2, a3, &v3[12], v5, L"VisRgnPublish");
  }
  GreAcquireSemaphoreInternal(v3 + 12);
  return GrepAcquireLockValidate<11>();
}
