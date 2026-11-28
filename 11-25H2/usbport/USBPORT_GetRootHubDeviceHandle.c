/*
 * XREFs of USBPORT_GetRootHubDeviceHandle @ 0x18003CB5C
 * Callers:
 *     USBPORT_Dispatch @ 0x1800181E0 (USBPORT_Dispatch.c)
 *     USBPORT_PdoInternalDeviceControlIrp @ 0x180024510 (USBPORT_PdoInternalDeviceControlIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180021200 (USBPORT_NeoReferenceDeviceHandle.c)
 */

__int64 __fastcall USBPORT_GetRootHubDeviceHandle(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 result; // rax
  ULONG_PTR *v7; // rcx
  ULONG_PTR v8; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F445052u);
  v5 = *(_QWORD *)(a2 + 184);
  result = 0LL;
  v7 = *(ULONG_PTR **)(v5 + 8);
  if ( !v7 )
    return 3221225485LL;
  v8 = *(_QWORD *)(v2 + 1024);
  *v7 = v8;
  if ( *(_DWORD *)(v5 + 24) == 2229303 )
    return USBPORT_NeoReferenceDeviceHandle(*(_QWORD *)(v2 + 16), v8, *(_QWORD *)(v5 + 16), v4, 0x48447472u, 1u);
  return result;
}
