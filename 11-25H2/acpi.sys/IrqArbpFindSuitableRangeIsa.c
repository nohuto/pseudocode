/*
 * XREFs of IrqArbpFindSuitableRangeIsa
 * Callers:
 *     IrqArbFindSuitableRange
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ACPIInternalInterruptPolarityCacheGetPolarity
 *     AcpiIrqTranslateSecondaryInterruptToNtResources
 *     IcGetPossibleInput
 *     IcIsInputValid
 *     IcIsInterruptTypeSecondary
 *     IrqArbGsivFromIrq
 *     IrqArbpLookupIsaOverrideByGsiv
 */

char __fastcall IrqArbpFindSuitableRangeIsa(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  ULONG v3; // r12d
  __int16 v6; // di
  unsigned int v7; // r15d
  __int64 v8; // rdx
  char v9; // r11
  char v10; // r11
  unsigned __int8 v11; // r11
  __int64 v12; // rdx
  ULONG Flags; // edi
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // r10d
  __int64 v17; // rdx
  int v18; // r10d
  int v19; // eax
  __int64 v20; // rcx
  char result; // al
  _BYTE v22[4]; // [rsp+50h] [rbp-19h] BYREF
  int v23; // [rsp+54h] [rbp-15h] BYREF
  int v24; // [rsp+58h] [rbp-11h] BYREF
  int v25; // [rsp+5Ch] [rbp-Dh]
  _OWORD v26[2]; // [rsp+60h] [rbp-9h] BYREF

  v2 = *(_DWORD *)a2;
  v24 = 0;
  v22[0] = 0;
  v3 = 0;
  v23 = 0;
  memset(v26, 0, sizeof(v26));
  while ( v2 <= *(_DWORD *)(a2 + 8) )
  {
    v6 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 1;
    v7 = IrqArbGsivFromIrq(v2);
    if ( !IrqArbpLookupIsaOverrideByGsiv(v2, &v23) || (v9 = byte_1400884B4[8 * v23], v9 == -1) )
    {
      if ( IcIsInterruptTypeSecondary(v7) )
      {
        if ( (int)AcpiIrqTranslateSecondaryInterruptToNtResources(v7, (__int64)v26) < 0 )
        {
          goto LABEL_23;
        }
      }
      else
      {
        ACPIInternalInterruptPolarityCacheGetPolarity(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL), v2, &v24);
      }
    }
    else if ( (v9 & 1) != 0 )
    {
      if ( v6 )
      {
        goto LABEL_23;
      }
    }
    else if ( !v6 )
    {
      goto LABEL_23;
    }
    if ( ((int)IcGetPossibleInput(v7, v8, v22) < 0 || v10 == v22[0]) && IcIsInputValid(v7) )
    {
      v12 = *(_QWORD *)(a2 + 40);
      Flags = v3 | 1;
      v14 = *(_QWORD *)(a2 + 72);
      v15 = *(_QWORD *)(*(_QWORD *)(a2 + 56) + 40LL);
      v16 = *(_DWORD *)(v12 + 36);
      v17 = *(_QWORD *)(v12 + 40);
      v18 = v16 & 1;
      if ( !v18 )
      {
        Flags = v3;
      }
      v3 = Flags;
      v19 = v18 | 2;
      v25 = *(_WORD *)(v15 + 4) & 1 | (v11 >> 2) & 2;
      if ( (*(_BYTE *)(v15 + 4) & 8) == 0 )
      {
        v19 = v18;
      }
      if ( (int)((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, unsigned int, int, int, int))ProcessorFindIdtEntries)(
                  *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL),
                  v17,
                  v14,
                  1LL,
                  v7,
                  v25,
                  v19,
                  1) >= 0
        && RtlFindRange(
             *(PRTL_RANGE_LIST *)(a1 + 48),
             v2,
             v2,
             1u,
             1u,
             Flags,
             *(_BYTE *)(a2 + 67),
             0LL,
             0LL,
             (PULONGLONG)a2) >= 0 )
      {
        v20 = *(_QWORD *)(a2 + 40);
        result = 1;
        *(_QWORD *)a2 = v2;
        *(_QWORD *)(a2 + 8) = v2;
        *(_QWORD *)(v20 + 16) = 1LL;
        return result;
      }
    }
LABEL_23:
    ++v2;
  }
  return 0;
}
