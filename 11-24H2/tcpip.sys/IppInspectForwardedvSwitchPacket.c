/*
 * XREFs of IppInspectForwardedvSwitchPacket
 * Callers:
 *     IppForwardLayer2Packets
 *     IppInspectDiscardedPackets
 *     IppInspectForwardedFragmentGroup
 * Callees:
 *     IppParseTransProtocolAndPorts
 *     WfpNlShimInspectvSwitchForwardDatagram
 */

__int64 __fastcall IppInspectForwardedvSwitchPacket(int a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rsi
  unsigned __int16 v6; // di
  _DWORD **v7; // rcx
  int v8; // r15d
  int v9; // r12d
  __int16 v10; // r13
  int v11; // eax
  __int64 v12; // rax
  unsigned int v14; // eax
  unsigned int v15; // r14d
  __int64 v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+28h] [rbp-50h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+30h] [rbp-48h]
  __int64 v22; // [rsp+38h] [rbp-40h]
  __int64 v23; // [rsp+38h] [rbp-40h]
  __int64 v24; // [rsp+40h] [rbp-38h]
  __int64 v25; // [rsp+48h] [rbp-30h]
  _QWORD v26[3]; // [rsp+60h] [rbp-18h] BYREF
  __int16 v27; // [rsp+C0h] [rbp+48h] BYREF
  __int16 v28; // [rsp+C8h] [rbp+50h] BYREF
  int v29; // [rsp+D0h] [rbp+58h] BYREF
  int v30; // [rsp+D8h] [rbp+60h] BYREF

  v3 = *(_DWORD **)(a2 + 80);
  v29 = 0;
  v6 = a1 != 0 ? 23 : 2;
  v28 = 0;
  v27 = 0;
  v26[0] = 0LL;
  if ( !v3 )
  {
    v3 = (_DWORD *)FwppGetvSwitchNblContext(*(_QWORD *)(a2 + 64));
  }
  v7 = *(_DWORD ***)a2;
  v30 = 0;
  v3[24] = **v7;
  v3[25] = *(_DWORD *)(*(_QWORD *)a2 + 8LL);
  v3[26] = *(_DWORD *)(a2 + 8);
  IppParseTransProtocolAndPorts(a1, *(_QWORD *)(a2 + 64), a3, &v29, &v28, &v27, &v30);
  v8 = v30;
  v9 = v29;
  v10 = v28;
  if ( v30
    || *(_BYTE *)(a2 + 72)
    || (LODWORD(v24) = v3[27],
        LODWORD(v22) = ***(_DWORD ***)a2,
        LOWORD(v20) = v27,
        LOWORD(v18) = v28,
        LODWORD(v16) = v29,
        (v11 = NetioLookupvSwitchForwardFlow(
                 (__int64)&gFlowsMgr,
                 v6,
                 *(_QWORD *)(a2 + 32),
                 *(_QWORD *)(a2 + 40),
                 v16,
                 v18,
                 v20,
                 v22,
                 v24,
                 (__int64)v26)) == 0) )
  {
    v12 = v26[0];
  }
  else
  {
    if ( v11 != -1073741275 )
    {
      return 1LL;
    }
    v12 = 0LL;
    v26[0] = 0LL;
  }
  v14 = WfpNlShimInspectvSwitchForwardDatagram(a1, a2, v8, v9, v10, v27, (__int64)v3, v12);
  v15 = v14;
  if ( !v14 || v14 == 3 )
  {
    if ( v26[0] )
    {
      NetioRefreshFlow((__int64)&gFlowsMgr);
    }
    else
    {
      if ( *(_BYTE *)(a2 + 72) || v8 )
      {
        goto LABEL_19;
      }
      LODWORD(v25) = 60;
      LODWORD(v24) = v3[27];
      LODWORD(v23) = ***(_DWORD ***)a2;
      LOWORD(v21) = v27;
      LOWORD(v19) = v10;
      LODWORD(v17) = v9;
      NetioCreatevSwitchForwardFlow(
        (__int64)&gFlowsMgr,
        v6,
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 40),
        v17,
        v19,
        v21,
        v23,
        v24,
        v25,
        0LL,
        (__int64)v26);
    }
  }
  if ( v26[0] )
  {
    NetioReleaseFlow((__int64)&gFlowsMgr, (__int64)v26);
  }
LABEL_19:
  *(_DWORD *)(*(_QWORD *)(a2 + 64) + 136LL) &= ~0x800000u;
  return v15;
}
