/*
 * XREFs of HalpEfiBugCheckAddPagesCallback
 * Callers:
 *     <none>
 * Callees:
 *     HalQueryMaximumProcessorCount
 */

void __fastcall HalpEfiBugCheckAddPagesCallback(
        __int64 Reason,
        __int64 Record,
        __int64 ReasonSpecificData,
        __int64 ReasonSpecificDataLength)
{
  __int64 v4; // rbx
  unsigned int *v5; // rsi
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // eax

  *(_QWORD *)(ReasonSpecificData + 24) = 0LL;
  v4 = ReasonSpecificData;
  *(_DWORD *)(ReasonSpecificData + 8) = 0;
  if ( HalFirmwareTypeEfi && HalpInterruptProcessorPcr )
  {
    if ( !*(_QWORD *)ReasonSpecificData )
    {
      *(_QWORD *)ReasonSpecificData = &HalpEfiBugcheckCallbackNextRuntimeServiceIndex;
      HalpEfiBugcheckCallbackNextRuntimeServiceIndex = 0;
    }
    v5 = *(unsigned int **)ReasonSpecificData;
    v6 = **(_DWORD **)ReasonSpecificData;
LABEL_6:
    if ( v6 < 9 )
    {
      ++*v5;
      LODWORD(ReasonSpecificDataLength) = HalQueryMaximumProcessorCount(
                                            Reason,
                                            Record,
                                            ReasonSpecificData,
                                            ReasonSpecificDataLength);
      for ( ReasonSpecificData = 0LL; ; ReasonSpecificData = (unsigned int)(ReasonSpecificData + 1) )
      {
        if ( (unsigned int)ReasonSpecificData >= (unsigned int)ReasonSpecificDataLength )
        {
          ++v6;
          goto LABEL_6;
        }
        Reason = HalpInterruptProcessorPcr;
        v7 = *(_QWORD *)(HalpInterruptProcessorPcr + 8 * ReasonSpecificData);
        if ( v7 )
        {
          v8 = v7 + 192;
          if ( v8 )
          {
            v9 = *(_DWORD *)(v8 + 32);
            if ( _bittest(&v9, v6) )
            {
              if ( HalEfiRuntimeServicesBlock[0] )
              {
                break;
              }
            }
          }
        }
      }
      *(_DWORD *)(v4 + 8) = -2147483647;
      *(_QWORD *)(v4 + 16) = HalEfiRuntimeServicesBlock[v6];
      *(_QWORD *)(v4 + 24) = 1LL;
    }
  }
}
