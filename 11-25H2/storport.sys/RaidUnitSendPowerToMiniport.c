/*
 * XREFs of RaidUnitSendPowerToMiniport
 * Callers:
 *     RaidUnitProcessSetDevicePowerIrp
 * Callees:
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 */

__int64 __fastcall RaidUnitSendPowerToMiniport(__int64 a1, PIRP a2)
{
  unsigned int v4; // edi
  _IO_STACK_LOCATION *v5; // rcx
  __int64 *v6; // r8
  __int64 v7; // rdx
  _DWORD *v9; // rax
  int v10; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  unsigned int EaLength; // [rsp+28h] [rbp-10h]
  unsigned int LowPart; // [rsp+2Ch] [rbp-Ch]

  v4 = -1073741637;
  if ( !KsrPowerDownOptimizationEnabled )
  {
    goto LABEL_2;
  }
  v9 = *(_DWORD **)(*(_QWORD *)(a1 + 8) + 64LL);
  if ( *v9 != 1431193940 )
  {
    if ( *v9 != 1094997074 )
    {
      goto LABEL_2;
    }
    if ( StorKsrPowerDown )
    {
      goto LABEL_10;
    }
    v10 = v9[1535];
    goto LABEL_9;
  }
  if ( !StorKsrPowerDown )
  {
    v10 = v9[903];
LABEL_9:
    if ( (v10 & 1) == 0 )
    {
      goto LABEL_2;
    }
  }
LABEL_10:
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.EaLength == 5
    && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 4
    && RaidIsUnitControlSupported(a1, 15) )
  {
    v6 = 0LL;
    v7 = 15LL;
    return (unsigned int)RaCallMiniportUnitControl(*(_QWORD *)(a1 + 24) + 376LL, v7, (__int64)v6);
  }
LABEL_2:
  if ( RaidIsUnitControlSupported(a1, 3) )
  {
    v5 = a2->Tail.Overlay.CurrentStackLocation;
    v12 = a1 + 96;
    v6 = &v12;
    v7 = 3LL;
    EaLength = v5->Parameters.Create.EaLength;
    LowPart = v5->Parameters.Read.ByteOffset.LowPart;
    return (unsigned int)RaCallMiniportUnitControl(*(_QWORD *)(a1 + 24) + 376LL, v7, (__int64)v6);
  }
  return v4;
}
