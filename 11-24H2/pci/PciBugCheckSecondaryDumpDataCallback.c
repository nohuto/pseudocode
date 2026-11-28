/*
 * XREFs of PciBugCheckSecondaryDumpDataCallback @ 0x1400280B0
 * Callers:
 *     <none>
 * Callees:
 *     PciCfgCaptureConfigSpaceForRecord @ 0x140025B70 (PciCfgCaptureConfigSpaceForRecord.c)
 */

void __fastcall PciBugCheckSecondaryDumpDataCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        struct _KBUGCHECK_REASON_CALLBACK_RECORD *Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  bool v5; // zf
  __int64 *v6; // rdi
  __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // rcx

  ReasonSpecificData[10] = 0;
  v5 = PciSystemPrepareRebootForRecovery == 0;
  *((_OWORD *)ReasonSpecificData + 1) = PCI_CFG_RECORD_GUID;
  if ( !v5 )
    goto LABEL_8;
  v6 = (__int64 *)*((_QWORD *)ReasonSpecificData + 6);
  if ( !v6 )
  {
    v6 = &PciCfgRecordContext;
    *((_QWORD *)ReasonSpecificData + 6) = &PciCfgRecordContext;
  }
  v7 = *v6;
  if ( !*v6 )
    goto LABEL_8;
  if ( !*((_QWORD *)ReasonSpecificData + 4) )
  {
    v8 = *((_DWORD *)v6 + 6);
    if ( v8 )
    {
      ReasonSpecificData[10] = v8;
    }
    else
    {
      do
      {
        if ( *(_DWORD *)v7 != 1734755152 )
          break;
        v9 = *((_DWORD *)v6 + 6) + *(_DWORD *)(v7 + 4);
        if ( v9 > ReasonSpecificData[3] )
          break;
        *((_DWORD *)v6 + 6) = v9;
        *(_BYTE *)(v7 + 24) = 1;
        v7 = *(_QWORD *)(v7 + 48);
      }
      while ( v7 );
      ReasonSpecificData[10] = *((_DWORD *)v6 + 6);
    }
LABEL_8:
    ReasonSpecificData[14] &= ~1u;
    return;
  }
  v10 = v6[2];
  if ( !v10 )
  {
    v6[2] = v7;
    v10 = v7;
  }
  if ( !*(_BYTE *)(v10 + 24) )
    goto LABEL_8;
  PciCfgCaptureConfigSpaceForRecord(v10);
  *((_QWORD *)ReasonSpecificData + 4) = v6[2];
  ReasonSpecificData[10] = *(_DWORD *)(v6[2] + 4);
  v11 = *(_QWORD *)(v6[2] + 48);
  v6[2] = v11;
  if ( !v11 )
    goto LABEL_8;
  ReasonSpecificData[14] |= 1u;
}
