/*
 * XREFs of NtGdiDdDDISharedPrimaryLockNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?DxLddmSharedPrimaryLockNotification@@YAJU_LUID@@IPEBU_RECTL@@@Z
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiDdDDISharedPrimaryLockNotification(__int64 a1)
{
  const volatile void *v1; // rbx
  __int128 Destination; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+30h] [rbp-28h]
  int v5; // [rsp+38h] [rbp-20h]

  v1 = (const volatile void *)a1;
  Destination = 0LL;
  v4 = 0LL;
  v5 = 0;
  if ( (unsigned int)DxDdIsTearDownLddmSpriteDisabled(a1) )
  {
    return 0LL;
  }
  if ( (unsigned __int64)v1 >= MmUserProbeAddress )
  {
    v1 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v1, 0x1CuLL);
  return DxLddmSharedPrimaryLockNotification(
           (struct _LUID)Destination,
           SDWORD2(Destination),
           (const struct _RECTL *)((char *)&Destination + 12));
}
