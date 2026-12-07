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
  ULONG Flags; // r15d
  unsigned int v6; // r14d
  __int64 v7; // rdx
  __int16 v8; // r10
  unsigned int v9; // r11d
  unsigned __int8 v10; // bl
  __int16 v11; // bx
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  int v15; // r9d
  __int64 v16; // rdx
  int v17; // r9d
  __int16 v18; // r8
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  char result; // al
  _BYTE v23[4]; // [rsp+50h] [rbp-19h] BYREF
  int v24; // [rsp+54h] [rbp-15h] BYREF
  int v25; // [rsp+58h] [rbp-11h] BYREF
  int v26; // [rsp+5Ch] [rbp-Dh]
  __int128 v27; // [rsp+60h] [rbp-9h] BYREF
  __int128 v28; // [rsp+70h] [rbp+7h]

  v2 = *(_DWORD *)a2;
  Flags = 0;
  v25 = 0;
  v23[0] = 0;
  v24 = 0;
  v27 = 0LL;
  v28 = 0LL;
  while ( v2 <= *(_DWORD *)(a2 + 8) )
  {
    v6 = IrqArbGsivFromIrq(v2);
    if ( !IrqArbpLookupIsaOverrideByGsiv(v2, &v24) || (v10 = byte_14008B0C4[8 * v24], v10 == 0xFF) )
    {
      v11 = v9 & v8;
      if ( IcIsInterruptTypeSecondary(v6) )
      {
        v12 = AcpiIrqTranslateSecondaryInterruptToNtResources(v6, (__int64)&v27);
        v9 = 1;
        if ( v12 < 0 )
        {
          goto LABEL_27;
        }
        v10 = v11 ^ 1 | v28;
      }
      else if ( ACPIInternalInterruptPolarityCacheGetPolarity(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL), v2, &v25) )
      {
        v10 = v25 | v11 ^ 1;
      }
      else
      {
        v10 = v11 == 0 ? 3 : 0;
      }
    }
    else if ( (v10 & (unsigned __int8)v9) != 0 )
    {
      if ( ((unsigned __int8)v8 & (unsigned __int8)v9) != 0 )
      {
        goto LABEL_27;
      }
    }
    else if ( ((unsigned __int8)v8 & (unsigned __int8)v9) == 0 )
    {
      goto LABEL_27;
    }
    if ( ((int)IcGetPossibleInput(v6, v7, v23) < 0 || v10 == v23[0]) && IcIsInputValid(v6) )
    {
      v13 = *(_QWORD *)(a2 + 40);
      v14 = v9 | Flags;
      v26 = 0;
      v15 = *(_DWORD *)(v13 + 36);
      v16 = *(_QWORD *)(v13 + 40);
      v17 = v9 & v15;
      if ( !v17 )
      {
        v14 = Flags;
      }
      Flags = v14;
      v18 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 56) + 40LL) + 4LL);
      v19 = *(_QWORD *)(a2 + 32);
      LOBYTE(v26) = v9 & v18 | ((v10 & 8) != 0 ? 2 : 0);
      v20 = v17 | 2;
      v21 = *(_QWORD *)(v19 + 32);
      if ( (v18 & 8) == 0 )
      {
        v20 = v17;
      }
      if ( (int)((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, unsigned int, int, int, unsigned int))ProcessorFindIdtEntries)(
                  v21,
                  v16,
                  *(_QWORD *)(a2 + 72),
                  v9,
                  v6,
                  v26,
                  v20,
                  v9) < 0 )
      {
        v9 = 1;
      }
      else
      {
        if ( RtlFindRange(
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
          result = 1;
          *(_QWORD *)a2 = v2;
          *(_QWORD *)(a2 + 8) = v2;
          *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) = 1LL;
          return result;
        }
        v9 = 1;
      }
    }
LABEL_27:
    v2 += v9;
  }
  return 0;
}
