/*
 * XREFs of XilUsbDevice_DestroySecureObject
 * Callers:
 *     UsbDevice_EvtUsbDeviceCleanupCallback
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 */

__int64 __fastcall XilUsbDevice_DestroySecureObject(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v4; // rcx
  GUID v5; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v1 = *a1;
  result = 0LL;
  v7 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( v1 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1[7] + 8) + 112LL);
    *((_QWORD *)&v6 + 1) = v1;
    LODWORD(v7) = 31;
    result = SecureChannel_SendRequestSynchronously(v4, &v5, 40, 0LL, 0);
    *a1 = 0LL;
  }
  return result;
}
