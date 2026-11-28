/*
 * XREFs of USBPORT_IoctlGetHubName @ 0x1800309AC
 * Callers:
 *     USBPORT_Dispatch @ 0x1800181E0 (USBPORT_Dispatch.c)
 *     USBPORT_PdoInternalDeviceControlIrp @ 0x180024510 (USBPORT_PdoInternalDeviceControlIrp.c)
 * Callees:
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1800187C0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018868 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_GetSymbolicName @ 0x18001D784 (USBPORT_GetSymbolicName.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x18001E1C8 (USBPORT_Core_IoCompleteIrp.c)
 *     memmove @ 0x180044440 (memmove.c)
 */

__int64 __fastcall USBPORT_IoctlGetHubName(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // r14
  unsigned int v6; // ebp
  unsigned __int64 v7; // r15
  int SymbolicName; // edi
  _WORD *v10; // rcx
  int v11; // ebx
  __int64 *IoRequestFromObject; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-38h] BYREF

  v3 = *(int **)(a3 + 24);
  UnicodeString = 0LL;
  v6 = 0;
  v7 = *(unsigned int *)(*(_QWORD *)(a3 + 184) + 8LL);
  if ( (unsigned int)v7 < 6 )
    return 3221225507LL;
  SymbolicName = USBPORT_GetSymbolicName(a2, a1, &UnicodeString);
  if ( SymbolicName >= 0 )
  {
    v10 = v3 + 1;
    v11 = UnicodeString.Length + 6;
    if ( v7 < (unsigned __int64)UnicodeString.Length + 6 )
    {
      *v10 = 0;
      v6 = 6;
    }
    else
    {
      memmove(v10, UnicodeString.Buffer, UnicodeString.Length);
      v6 = v11;
      v11 = *(_DWORD *)(a3 + 56);
    }
    *v3 = v11;
    SymbolicName = 0;
    RtlFreeUnicodeString(&UnicodeString);
  }
  IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(a1, a3);
  USBPORT_Core_IoCompleteIrp(v6, (_IRP *)a3, 0LL, SymbolicName, v6);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  return (unsigned int)SymbolicName;
}
