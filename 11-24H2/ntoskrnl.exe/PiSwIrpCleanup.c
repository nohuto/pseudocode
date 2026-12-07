/*
 * XREFs of PiSwIrpCleanup
 * Callers:
 *     PiSwDispatch
 *     PiSwIrpStartCreateWorker
 * Callees:
 *     _wcsnicmp
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     KeLeaveCriticalRegion
 *     McTemplateK0zz_EtwWriteTransfer
 *     McTemplateK0zzd_EtwWriteTransfer
 *     McTemplateK0zzzd_EtwWriteTransfer
 *     ObfDereferenceObject
 *     PiCMDeleteDeviceWorker
 *     PiSwCloseDescendants
 *     PiSwCloseDevice
 *     PiSwFindSwDevice
 *     PiSwLock
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     RtlInitUnicodeString
 */

void __fastcall PiSwIrpCleanup(__int64 a1, __int64 a2, __int64 a3)
{
  IRP *v3; // rsi
  __int64 v5; // rax
  char v6; // di
  const wchar_t *v7; // rbp
  __int64 SwDevice; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  const wchar_t *v15; // r9
  const wchar_t *v16; // r8
  const wchar_t *v17; // rdx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0LL;
  DestinationString = 0LL;
  if ( (byte_140EF02C4 & 0x40) != 0 )
  {
    McTemplateK0zz_EtwWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_IrpClose_Start,
      a3,
      *(const wchar_t **)(a1 + 8),
      *(const wchar_t **)(a1 + 16));
  }
  PiSwLock(a1, a2);
  if ( !*(_DWORD *)(a1 + 180) )
  {
    goto LABEL_12;
  }
  v5 = *(_QWORD *)(a1 + 112);
  v6 = 0;
  while ( 1 )
  {
    v7 = *(const wchar_t **)(v5 + 8);
    if ( wcsnicmp(v7, L"SWD\\", 4uLL) )
    {
      break;
    }
    SwDevice = PiSwFindSwDevice(v7);
    if ( !SwDevice )
    {
      goto LABEL_12;
    }
    if ( !*(_DWORD *)(SwDevice + 180) && (*(_DWORD *)(SwDevice + 4) & 2) == 0 )
    {
      goto LABEL_13;
    }
    v5 = *(_QWORD *)(SwDevice + 112);
  }
  RtlInitUnicodeString(&DestinationString, v7);
  v9 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&DestinationString, 0x746C6644u);
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
  else
  {
LABEL_12:
    v6 = 1;
  }
LABEL_13:
  v10 = *(_QWORD *)(a1 + 144);
  if ( v10 && _InterlockedExchange64((volatile __int64 *)(v10 + 104), 0LL) )
  {
    v3 = *(IRP **)(a1 + 144);
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  *(_DWORD *)(a1 + 4) &= ~1u;
  if ( v6 )
  {
    PiSwCloseDescendants(a1 + 72, 0);
    PiSwCloseDevice(a1, v11, v12);
  }
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
  if ( v6 && (*(_DWORD *)(a1 + 204) & 1) != 0 )
  {
    v13 = *(_WORD *)(a1 + 72) <= 2u ? 3221226078LL : (unsigned int)PiCMDeleteDeviceWorker(*(WCHAR **)(a1 + 80));
    if ( (byte_140EF02C4 & 0x40) != 0 )
    {
      v15 = &word_140B064D0;
      v16 = &word_140B064D0;
      v17 = &word_140B064D0;
      if ( *(_QWORD *)(a1 + 80) )
      {
        v16 = *(const wchar_t **)(a1 + 80);
      }
      if ( *(_QWORD *)(a1 + 16) )
      {
        v17 = *(const wchar_t **)(a1 + 16);
      }
      if ( *(_QWORD *)(a1 + 8) )
      {
        v15 = *(const wchar_t **)(a1 + 8);
      }
      McTemplateK0zzzd_EtwWriteTransfer(
        v13,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_UninstallDevice,
        (__int64)v16,
        v15,
        v17,
        v16,
        v13);
    }
  }
  if ( v3 )
  {
    v3->IoStatus.Information = 0LL;
    v3->IoStatus.Status = STATUS_CANCELLED;
    IofCompleteRequest(v3, 0);
  }
  if ( (byte_140EF02C4 & 0x40) != 0 )
  {
    McTemplateK0zzd_EtwWriteTransfer(
      v13,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_IrpClose_Stop,
      v14,
      *(const wchar_t **)(a1 + 8),
      *(const wchar_t **)(a1 + 16),
      v6);
  }
}
