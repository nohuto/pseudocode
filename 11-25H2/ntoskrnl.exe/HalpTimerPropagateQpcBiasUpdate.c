/*
 * XREFs of HalpTimerPropagateQpcBiasUpdate
 * Callers:
 *     HalpTimerCalibratePerformanceCounter
 *     HalpTimerInitSystem
 *     HalpTimerSelectRoles
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerScaleCounter
 *     RtlSetSystemGlobalData
 */

void __fastcall HalpTimerPropagateQpcBiasUpdate(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  __int64 v7; // r11
  unsigned __int64 Buffer; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 == HalpPerformanceCounter )
  {
    if ( !qword_140FC2190 )
    {
      v3 = *(_QWORD *)(a1 + 208);
      if ( qword_140FC2188 )
      {
        guard_dispatch_icall_no_overrides(v3);
      }
    }
    if ( *(_DWORD *)(a1 + 228) == 5 )
    {
      v4 = *(_QWORD *)(a1 + 192);
      if ( v4 )
      {
        v5 = -*(_QWORD *)(a1 + 208);
        if ( *(__int64 *)(a1 + 208) > 0 )
        {
          v5 = *(_QWORD *)(a1 + 208);
        }
        v6 = HalpTimerScaleCounter(v5, v4, 10000000LL);
        if ( v7 < 0 )
        {
          v6 = -(__int64)v6;
        }
        Buffer = v6;
        RtlSetSystemGlobalData(GlobalDataIdQpcBias, &Buffer, 8u);
      }
    }
    v2 = *(_DWORD *)(a1 + 228);
    if ( v2 == 8 || v2 == 11 )
    {
      Buffer = *(_QWORD *)(a1 + 208);
      *(_QWORD *)(MmWriteableSharedUserData + 952) = Buffer;
    }
  }
}
