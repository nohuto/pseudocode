/*
 * XREFs of USBPORT_FdoDeviceControlIrp @ 0x18001DE7C
 * Callers:
 *     USBPORT_Dispatch @ 0x1800181E0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_PassIrp @ 0x18001D8AC (USBPORT_PassIrp.c)
 *     USBPORT_RefRootHubPdo @ 0x18001DCC8 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x18001DDD4 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x18001E1C8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_LegacyGetUnicodeName @ 0x18001E234 (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x180035500 (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1800401C8 (USBPORT_UsbFdoUserIoctl.c)
 */

__int64 __fastcall USBPORT_FdoDeviceControlIrp(__int64 a1, PIRP Irp, PVOID P)
{
  int *v3; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int v8; // edi
  __int64 v9; // rcx
  unsigned int UnicodeName; // eax
  __int64 v12; // rax
  _QWORD *v13; // r14
  __int64 v14; // rbx
  struct _KSEMAPHORE *v15; // rcx
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(int **)(a1 + 64);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v8 = 0;
  v16 = 0;
  USBPORT_AssertSig((ULONG_PTR)v3, *v3, 0x4F444648u);
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2229248 )
  {
    v3[332] |= 0x80u;
    v12 = USBPORT_RefRootHubPdo(a1, 0x13u);
    v13 = (_QWORD *)v12;
    if ( v12 )
    {
      v14 = *(_QWORD *)(v12 + 64);
      KeWaitForSingleObject((PVOID)(v14 + 1120), Executive, 0, 0, 0LL);
      v15 = (struct _KSEMAPHORE *)(v14 + 1120);
      if ( *(_BYTE *)(v14 + 1116) )
      {
        KeReleaseSemaphore(v15, 16, 1, 0);
        USBPORT_CompleteHubPdoWaitWake(a1, 0LL);
      }
      else
      {
        KeReleaseSemaphore(v15, 16, 1, 0);
      }
      USBPORT_DerefRootHubPdo(a1, v13, 19);
    }
  }
  else if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2229252 )
  {
    v3[332] &= ~0x80u;
  }
  else
  {
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2229256
      || CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2229284 )
    {
      UnicodeName = USBPORT_LegacyGetUnicodeName(a1, Irp, &v16);
    }
    else
    {
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2229304 )
        return (unsigned int)USBPORT_PassIrp(a1, 0LL, 0LL, 0, 0, 0, Irp, P);
      UnicodeName = USBPORT_UsbFdoUserIoctl(a1, Irp, &v16);
    }
    v8 = UnicodeName;
  }
  USBPORT_Core_IoCompleteIrp(v9, Irp, P, v8, v16);
  return v8;
}
