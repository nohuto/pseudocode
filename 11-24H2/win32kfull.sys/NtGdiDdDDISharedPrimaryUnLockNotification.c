/*
 * XREFs of NtGdiDdDDISharedPrimaryUnLockNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?DxLddmSharedPrimaryUnLockNotification@@YAJU_LUID@@I@Z
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiDdDDISharedPrimaryUnLockNotification(__int64 a1)
{
  const volatile void *v1; // rbx
  struct _LUID Destination; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h]

  v1 = (const volatile void *)a1;
  Destination = 0LL;
  v4 = 0;
  if ( (unsigned int)DxDdIsTearDownLddmSpriteDisabled(a1) )
  {
    return 0LL;
  }
  if ( (unsigned __int64)v1 >= MmUserProbeAddress )
  {
    v1 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v1, 0xCuLL);
  return DxLddmSharedPrimaryUnLockNotification(Destination, v4);
}
