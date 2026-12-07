/*
 * XREFs of IrqArbpFindSuitableRangePci
 * Callers:
 *     IrqArbFindSuitableRange
 * Callees:
 *     _guard_dispatch_icall
 *     IcGetPossibleInput
 *     IcIsInputValid
 *     IrqArbGsivFromIrq
 *     IrqArbIrqFromGsiv
 *     IrqArbpAssignIrqFromLinkNode
 *     LinkNodeCrackPrt
 *     LinkNodeGetPossibleGsiv
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DD
 */

char __fastcall IrqArbpFindSuitableRangePci(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // eax
  unsigned __int64 v7; // rsi
  __int64 *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // r8d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // [rsp+28h] [rbp-28h]
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v19; // [rsp+88h] [rbp+38h] BYREF
  __int64 v20; // [rsp+90h] [rbp+40h] BYREF

  v18 = a1;
  v2 = a2[4];
  v19 = 0;
  v20 = 0LL;
  LOBYTE(v18) = 0;
  if ( (int)LinkNodeCrackPrt(*(_DEVICE_OBJECT **)(v2 + 32), &v20, &v19, 1) < 0 )
  {
    return 0;
  }
  if ( !v20 )
  {
    if ( (int)IcGetPossibleInput(v19, v4, &v18) >= 0 && (v18 & 0xB) != 3
      || (unsigned __int64)v19 < a2[2]
      || (unsigned __int64)v19 > a2[3]
      || !IcIsInputValid(v19) )
    {
      return 0;
    }
    v9 = a2 + 5;
    *a2 = v10;
    v11 = a2[5];
    a2[1] = v10;
    *(_QWORD *)(v11 + 16) = 1LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x19u,
        (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids,
        v10);
    }
LABEL_21:
    v12 = a2[7];
    v13 = *v9;
    LODWORD(v18) = 0;
    v14 = *(_DWORD *)(v13 + 36);
    v15 = *(_QWORD *)(v13 + 40);
    v16 = a2[4];
    LOBYTE(v18) = *(_BYTE *)(*(_QWORD *)(v12 + 40) + 4LL) & 1;
    if ( (int)((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, unsigned int, _DWORD, int, int))ProcessorFindIdtEntries)(
                *(_QWORD *)(v16 + 32),
                v15,
                a2[9],
                1LL,
                v19,
                (unsigned __int8)v18,
                v14 & 1,
                1) >= 0 )
    {
      return 1;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x14u,
        0x1Au,
        (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids);
    }
    return 0;
  }
  if ( (int)LinkNodeGetPossibleGsiv(v20, &v19) < 0 )
  {
    if ( (int)IrqArbpAssignIrqFromLinkNode(v5, a2, v5) < 0 )
    {
      return 0;
    }
    v19 = IrqArbGsivFromIrq(*(unsigned int *)a2);
    v9 = a2 + 5;
    goto LABEL_21;
  }
  v6 = IrqArbIrqFromGsiv(v19);
  v7 = v6;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x17u,
      (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids,
      v6);
  }
  if ( a2[2] <= v7 && a2[3] >= v7 )
  {
    *a2 = v7;
    a2[1] = v7;
    *(_QWORD *)(a2[5] + 16LL) = 1LL;
    return 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v17) = *(_DWORD *)a2;
    WPP_RECORDER_SF_DD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x18u,
      (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids,
      v17,
      *((_DWORD *)a2 + 2));
  }
  return 0;
}
