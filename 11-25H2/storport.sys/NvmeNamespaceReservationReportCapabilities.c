/*
 * XREFs of NvmeNamespaceReservationReportCapabilities
 * Callers:
 *     NvmeNamespacePersistentReserveInIoctl
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeNamespaceReservationReportCapabilities(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v6; // rbx
  __int64 QuadPart; // rcx
  int v8; // eax

  if ( *(_WORD *)(*(_QWORD *)(a2 + 24) + 10LL) >= 8u )
  {
    ExtendedCommand = NvmeControllerGetExtendedCommand(*(_SLIST_HEADER **)(a1 + 16));
    v6 = (_IRP *)ExtendedCommand;
    if ( ExtendedCommand )
    {
      QuadPart = ExtendedCommand->QuadPart;
      v8 = *(_DWORD *)(a1 + 56);
      *(_BYTE *)(QuadPart + 4096) = 10;
      *(_DWORD *)(QuadPart + 4100) = v8;
      *(_BYTE *)(QuadPart + 4136) = -125;
      *(_DWORD *)(*(_QWORD *)&v6->Type + 4256LL) |= 1u;
      *(_DWORD *)(*(_QWORD *)&v6->Type + 4256LL) |= 0x20u;
      *(_DWORD *)(*(_QWORD *)&v6->Type + 4256LL) &= ~2u;
      *(_QWORD *)(*(_QWORD *)&v6->Type + 4184LL) = a2;
      *(_QWORD *)(*(_QWORD *)&v6->Type + 4192LL) = NvmeNamespaceReservationReportCapabilitiesCompletion;
      *(_QWORD *)(*(_QWORD *)&v6->Type + 4200LL) = v6;
      *(_QWORD *)(*(_QWORD *)&v6->Type + 4216LL) = a1;
      v4 = NvmeControllerProcessCommandSync(*(volatile signed __int32 **)(a1 + 16), v6, 0);
      NvmeControllerReclaimExtendedCommand(*(_SLIST_HEADER **)(a1 + 16), (__int64)v6);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v4;
}
