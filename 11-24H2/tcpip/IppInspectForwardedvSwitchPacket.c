/*
 * XREFs of IppInspectForwardedvSwitchPacket @ 0x140106708
 * Callers:
 *     IppInspectDiscardedPackets @ 0x1400EBF60 (IppInspectDiscardedPackets.c)
 *     IppForwardLayer2Packets @ 0x1401065C8 (IppForwardLayer2Packets.c)
 *     IppInspectForwardedFragmentGroup @ 0x14015D5FC (IppInspectForwardedFragmentGroup.c)
 * Callees:
 *     IppParseTransProtocolAndPorts @ 0x140106938 (IppParseTransProtocolAndPorts.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x14015E7F4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 */

__int64 __fastcall IppInspectForwardedvSwitchPacket(int a1, _DWORD ***a2, int a3)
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
  int v16; // [rsp+28h] [rbp-50h]
  int v17; // [rsp+28h] [rbp-50h]
  int v18; // [rsp+30h] [rbp-48h]
  int v19; // [rsp+30h] [rbp-48h]
  _QWORD v20[3]; // [rsp+60h] [rbp-18h] BYREF
  __int16 v21; // [rsp+C0h] [rbp+48h] BYREF
  __int16 v22; // [rsp+C8h] [rbp+50h] BYREF
  int v23; // [rsp+D0h] [rbp+58h] BYREF
  int v24; // [rsp+D8h] [rbp+60h] BYREF

  v3 = a2[10];
  v23 = 0;
  v6 = a1 != 0 ? 23 : 2;
  v22 = 0;
  v21 = 0;
  v20[0] = 0LL;
  if ( !v3 )
    v3 = (_DWORD *)FwppGetvSwitchNblContext(a2[8]);
  v7 = *a2;
  v24 = 0;
  v3[24] = **v7;
  v3[25] = *((_DWORD *)*a2 + 2);
  v3[26] = *((_DWORD *)a2 + 2);
  IppParseTransProtocolAndPorts(
    a1,
    (unsigned int)a2[8],
    a3,
    (unsigned int)&v23,
    (__int64)&v22,
    (__int64)&v21,
    (__int64)&v24);
  v8 = v24;
  v9 = v23;
  v10 = v22;
  if ( v24
    || *((_BYTE *)a2 + 72)
    || (LOWORD(v18) = v21,
        LOWORD(v16) = v22,
        (v11 = NetioLookupvSwitchForwardFlow(&gFlowsMgr, v6, a2[4], a2[5], v23, v16, v18, ***a2, v3[27], v20)) == 0) )
  {
    v12 = v20[0];
  }
  else
  {
    if ( v11 != -1073741275 )
      return 1LL;
    v12 = 0LL;
    v20[0] = 0LL;
  }
  v14 = WfpNlShimInspectvSwitchForwardDatagram(a1, (_DWORD)a2, v8, v9, v10, v21, (__int64)v3, v12);
  v15 = v14;
  if ( !v14 || v14 == 3 )
  {
    if ( v20[0] )
    {
      NetioRefreshFlow(&gFlowsMgr);
    }
    else
    {
      if ( *((_BYTE *)a2 + 72) || v8 )
        goto LABEL_19;
      LOWORD(v19) = v21;
      LOWORD(v17) = v10;
      NetioCreatevSwitchForwardFlow(&gFlowsMgr, v6, a2[4], a2[5], v9, v17, v19, ***a2, v3[27], 60, 0LL, v20);
    }
  }
  if ( v20[0] )
    NetioReleaseFlow(&gFlowsMgr, v20);
LABEL_19:
  *((_DWORD *)a2[8] + 34) &= ~0x800000u;
  return v15;
}
