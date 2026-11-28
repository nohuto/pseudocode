/*
 * XREFs of USBPORT_PdoPowerIrp @ 0x180036878
 * Callers:
 *     USBPORT_Dispatch @ 0x1800181E0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x18001E1C8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_PdoDevicePowerIrp @ 0x180036678 (USBPORT_PdoDevicePowerIrp.c)
 *     USBPORT_PdoSystemPowerIrp @ 0x180036A70 (USBPORT_PdoSystemPowerIrp.c)
 *     USBPORT_PdoWaitWakeIrp @ 0x180036C0C (USBPORT_PdoWaitWakeIrp.c)
 */

__int64 __fastcall USBPORT_PdoPowerIrp(__int64 a1, _IRP *a2, void *a3)
{
  ULONG_PTR v3; // rbx
  __int64 v7; // rbp
  __int64 v8; // r9
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  __int64 Status; // rbx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 Options; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F445052u);
  v7 = *(_QWORD *)(v3 + 16);
  USBPORT_AssertSig(*(_QWORD *)(v7 + 64), **(_DWORD **)(v7 + 64), 0x4F444648u);
  v8 = *(_QWORD *)(v7 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Status = a2->IoStatus.Status;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v11 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v11 = 2003783792;
    *(_QWORD *)(v11 + 8) = CurrentStackLocation->MinorFunction;
    *(_QWORD *)(v11 + 16) = a1;
    *(_QWORD *)(v11 + 24) = Status;
  }
  v12 = *(_QWORD *)(v7 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 2003791984;
    *(_QWORD *)(v13 + 8) = CurrentStackLocation->Parameters.Create.SecurityContext;
    *(_QWORD *)(v13 + 16) = CurrentStackLocation->Parameters.QueryDirectory.FileName;
    *(_QWORD *)(v13 + 24) = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
  }
  if ( CurrentStackLocation->MinorFunction )
  {
    Options = (unsigned int)CurrentStackLocation->MinorFunction - 2;
    if ( CurrentStackLocation->MinorFunction == 2 )
    {
      v17 = *(_QWORD *)(v7 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_QWORD *)(v18 + 8) = 0LL;
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_DWORD *)v18 = 1349546834;
        *(_QWORD *)(v18 + 24) = (int)CurrentStackLocation->Parameters.Create.Options;
      }
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( !(_DWORD)Options )
        return USBPORT_PdoSystemPowerIrp(a1, a2, a3);
      if ( (_DWORD)Options == 1 )
        return USBPORT_PdoDevicePowerIrp(a1, a2, a3);
    }
    else if ( CurrentStackLocation->MinorFunction == 3 )
    {
      v15 = *(_QWORD *)(v7 + 64);
      LODWORD(Status) = 0;
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_QWORD *)(v16 + 8) = 0LL;
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = 0LL;
        *(_DWORD *)v16 = 1349677394;
      }
      PoStartNextPowerIrp(a2);
    }
  }
  else
  {
    LODWORD(Status) = USBPORT_PdoWaitWakeIrp(a1, a2);
    result = 259LL;
    if ( (_DWORD)Status == 259 )
      return result;
  }
  USBPORT_Core_IoCompleteIrp(Options, a2, a3, Status, 0LL);
  return (unsigned int)Status;
}
