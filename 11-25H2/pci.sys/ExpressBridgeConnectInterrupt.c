/*
 * XREFs of ExpressBridgeConnectInterrupt
 * Callers:
 *     ExpressBridgeStart
 * Callees:
 *     memset
 */

NTSTATUS __fastcall ExpressBridgeConnectInterrupt(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        KSERVICE_ROUTINE *a5,
        PKINTERRUPT *a6,
        ULONG *a7)
{
  __int64 v8; // rbx
  NTSTATUS result; // eax
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // rax
  __int16 v17; // ax
  KIRQL v18; // cl
  ULONG v19; // eax
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-50h] BYREF

  v8 = a4;
  if ( *(_BYTE *)(a1 + 2496) )
  {
    return 0;
  }
  if ( !a2 || !a3 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  memset(&Parameters, 0, sizeof(Parameters));
  v12 = *(_QWORD *)(a1 + 8);
  v13 = a2 + 20;
  Parameters.Version = 4;
  v14 = a3 + 20;
  v15 = 0;
  Parameters.FullySpecified.PhysicalDeviceObject = *(PDEVICE_OBJECT *)(*(_QWORD *)v12 + 280LL);
  Parameters.FullySpecified.InterruptObject = a6;
  Parameters.FullySpecified.ServiceRoutine = a5;
  v16 = *(unsigned int *)(a2 + 16);
  *(_OWORD *)&Parameters.MessageBased.ServiceContext = a1;
  *(_WORD *)&Parameters.MessageBased.FloatingSave = 256;
  while ( 1 )
  {
    if ( v13 >= a2 + 20 * (v16 + 1) )
    {
      return STATUS_UNSUCCESSFUL;
    }
    ++v15;
    if ( *(_BYTE *)v14 == 2 )
    {
      break;
    }
    v13 += 20LL;
    v14 += 20LL;
  }
  v17 = *(_WORD *)(v14 + 2);
  if ( (v17 & 1) != 0 )
  {
    if ( (v17 & 2) == 0 )
    {
      goto LABEL_24;
    }
    if ( *(_WORD *)(v13 + 6) || !(_DWORD)v8 )
    {
      if ( (unsigned int)v8 < *(unsigned __int16 *)(v13 + 6) )
      {
        Parameters.FullySpecified.Vector = v8 + *(_DWORD *)(v14 + 8);
        goto LABEL_22;
      }
    }
    else if ( (unsigned int)(v15 + v8) <= *(_DWORD *)(a3 + 16) )
    {
      v14 += 20 * v8;
      if ( *(_BYTE *)v14 == 2 && (*(_BYTE *)(v14 + 2) & 3) == 3 && *(_WORD *)(20 * v8 + v13 + 6) == 1 )
      {
        Parameters.FullySpecified.Vector = *(_DWORD *)(v14 + 8);
LABEL_22:
        Parameters.FullySpecified.SynchronizeIrql = *(_BYTE *)(v14 + 4);
        Parameters.FullySpecified.Irql = Parameters.FullySpecified.SynchronizeIrql;
        Parameters.FullySpecified.InterruptMode = Latched;
        goto LABEL_23;
      }
    }
    return STATUS_INVALID_PARAMETER;
  }
  v18 = *(_BYTE *)(v14 + 4);
  v19 = *(_DWORD *)(v14 + 8);
  Parameters.FullySpecified.InterruptMode = LevelSensitive;
  Parameters.FullySpecified.SynchronizeIrql = v18;
  Parameters.FullySpecified.Irql = v18;
  Parameters.FullySpecified.Vector = v19;
LABEL_23:
  Parameters.FullySpecified.Group = *(_WORD *)(v14 + 6);
  Parameters.FullySpecified.ProcessorEnableMask = *(_QWORD *)(v14 + 12);
LABEL_24:
  result = IoConnectInterruptEx(&Parameters);
  if ( result >= 0 )
  {
    *a7 = Parameters.Version;
  }
  return result;
}
