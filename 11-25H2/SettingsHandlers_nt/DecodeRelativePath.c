/*
 * XREFs of DecodeRelativePath @ 0x1802792B0
 * Callers:
 *     ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1801213F4 (-SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18005EACD (CoTaskMemFree_0.c)
 *     GUIDFromStringW_0 @ 0x18005F7E3 (GUIDFromStringW_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180068678 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall DecodeRelativePath(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rax
  HRESULT v6; // ebx
  PWSTR ppszPath; // [rsp+20h] [rbp-38h] BYREF
  KNOWNFOLDERID rfid; // [rsp+28h] [rbp-30h] BYREF

  v3 = -1LL;
  rfid = 0LL;
  do
    ++v3;
  while ( *(_WORD *)(a3 + 2 * v3) );
  if ( v3 <= 0x27 )
    return (unsigned int)StringCchCopyW(a1, 0x104uLL, (size_t *)a3);
  if ( !(unsigned int)GUIDFromStringW_0() )
    return (unsigned int)StringCchCopyW(a1, 0x104uLL, (size_t *)a3);
  ppszPath = 0LL;
  if ( SHGetKnownFolderPath(&rfid, 0x5000u, 0LL, &ppszPath) < 0 )
    return (unsigned int)StringCchCopyW(a1, 0x104uLL, (size_t *)a3);
  v6 = PathCchCombine((PWSTR)a1, 0x104uLL, ppszPath, (PCWSTR)(a3 + 78));
  CoTaskMemFree_0(ppszPath);
  if ( v6 < 0 )
    return (unsigned int)StringCchCopyW(a1, 0x104uLL, (size_t *)a3);
  return (unsigned int)v6;
}
