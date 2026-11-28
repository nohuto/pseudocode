/*
 * XREFs of IPSecDriverDeInitialize @ 0x14025DBB0
 * Callers:
 *     NlCleanup @ 0x14025DA58 (NlCleanup.c)
 *     IpSecEntry @ 0x14028B08C (IpSecEntry.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x14028B48C (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDriverDeInitialize(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx

  v2 = *(_DEVICE_OBJECT **)a1;
  if ( v2 )
    IoDeleteDevice(v2);
  *(_QWORD *)a1 = 0LL;
  if ( *(_DWORD *)(a1 + 48) )
    IoDeleteSymbolicLink((PUNICODE_STRING)(a1 + 32));
  *(_DWORD *)(a1 + 48) = 0;
}
