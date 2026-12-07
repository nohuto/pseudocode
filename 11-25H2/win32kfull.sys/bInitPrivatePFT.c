/*
 * XREFs of ?bInitPrivatePFT@@YAHXZ
 * Callers:
 *     ?GrepAddFontMemResource@@YAPEAXPEAXKPEAUtagDESIGNVECTOR@@KPEAK@Z
 *     ?GrepAddFontResource@@YAHPEAGKKKKPEAUtagDESIGNVECTOR@@K@Z
 *     ?ppfeSynthesizeAMatch@MAPPER@@QEAAPEAVPFE@@PEAK0PEAU_POINTL@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0FHMEMOBJ@@QEAA@PEAPEAU_FONTHASH@@W4_FONTHASHTYPE@@I@Z
 *     ?pAllocateAndInitializePFT@@YAPEAVPFT@@I@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall bInitPrivatePFT(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  unsigned int v4; // edi
  struct PFT *v6; // rax
  __int64 v7; // rdx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  SEMOBJ<17>::SEMOBJ<17>(&v9, v2 + 4872);
  v4 = 0;
  if ( *(_QWORD *)(v2 + 20408) )
  {
    SEMOBJ<17>::vUnlock(&v9, v3);
    return 1LL;
  }
  else
  {
    v6 = pAllocateAndInitializePFT(20);
    *(_QWORD *)(v2 + 20408) = v6;
    if ( v6 )
    {
      FHMEMOBJ::FHMEMOBJ((__int64)v8, (_QWORD *)v6 + 1, 0, 0x14u);
      v4 = 1;
      FHMEMOBJ::FHMEMOBJ((__int64)v8, *(_QWORD **)(v2 + 20408), 1, 0x14u);
      FHMEMOBJ::FHMEMOBJ((__int64)v8, (_QWORD *)(*(_QWORD *)(v2 + 20408) + 16LL), 2, 0x14u);
    }
    SEMOBJ<17>::vUnlock(&v9, v7);
    return v4;
  }
}
