/*
 * XREFs of AleNotifyEndpointDeactivate @ 0x14005A508
 * Callers:
 *     TcpRemoveTcb @ 0x14005A2E0 (TcpRemoveTcb.c)
 *     UdpCloseEndpoint @ 0x140085AB8 (UdpCloseEndpoint.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1401027F8 (WfpAleEndpointDeactivationHandler.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x14004D1C4 (InitializeEndpointContextFromParentContext.c)
 *     WfpMarshalIncomingValues @ 0x14005A9A0 (WfpMarshalIncomingValues.c)
 *     WfpAleMarshalFqbnValue @ 0x14008ABF4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1400EB490 (WfpAleFreeMarshaledFqbnValue.c)
 *     AlepSetEndpointClosureLayerMetadata @ 0x14016082C (AlepSetEndpointClosureLayerMetadata.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall AleNotifyEndpointDeactivate(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rdi
  int v7; // esi
  __int64 v8; // r14
  bool v9; // zf
  unsigned __int16 v10; // r13
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  int v17; // r15d
  void *v18; // r12
  int v19; // eax
  __int64 v20; // rdx
  void *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int128 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v29; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v30; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v31; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v32; // [rsp+70h] [rbp-90h] BYREF
  __int128 v33; // [rsp+80h] [rbp-80h] BYREF
  __int128 v34; // [rsp+90h] [rbp-70h]
  _QWORD v35[16]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v36[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v37; // [rsp+140h] [rbp+40h]
  _QWORD v38[86]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v39[28]; // [rsp+400h] [rbp+300h] BYREF
  _BYTE v40[224]; // [rsp+4E0h] [rbp+3E0h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 || (v8 = 0LL, (*(_DWORD *)(a1 + 52) & 0x10) != 0) )
    v8 = *(_QWORD *)(a1 + 472);
  v29 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  memset(v39, 0, sizeof(v39));
  memset(v40, 0, sizeof(v40));
  *(_WORD *)((char *)&v33 + 1) = 0;
  BYTE3(v33) = 0;
  DWORD1(v36[0]) = 0;
  v9 = *(_WORD *)(a1 + 60) == 2;
  v28 = 0LL;
  v10 = !v9 + 64;
  if ( (unsigned int)KfdIsLayerEmpty(v10) || !*(_QWORD *)(a1 + 536) )
    return 0LL;
  memset(v38, 0, 0x2A8uLL);
  v38[79] = &v38[78];
  v38[78] = &v38[78];
  v33 = 0LL;
  v34 = 0LL;
  memset(v35, 0, 0x78uLL);
  v37 = 0LL;
  v12 = *(_DWORD *)(a1 + 48);
  memset(v36, 0, sizeof(v36));
  if ( (v12 & 0x200) != 0 || (v13 = InitializeEndpointContextFromParentContext(a1), v15 = 0LL, (v6 = v13) == 0) )
  {
    *(_QWORD *)&v34 = a2;
    v16 = *(_QWORD *)(a1 + 480);
    v17 = *(_DWORD *)(a1 + 48) & 0x10;
    DWORD2(v34) = a3;
    v18 = &gAleNullSid;
    *((_QWORD *)&v33 + 1) = a1;
    *((_QWORD *)&v29 + 1) = *(_QWORD *)(v16 + 16);
    v19 = *(unsigned __int16 *)(v16 + 10);
    v20 = *(_QWORD *)(a1 + 488);
    LODWORD(v29) = v19;
    *((_QWORD *)&v30 + 1) = v20 + 224;
    LODWORD(v30) = *(_DWORD *)(v20 + 72);
    v21 = *(void **)(v20 + 280);
    *((_QWORD *)&v31 + 1) = v20 + 224;
    if ( v21 )
      v18 = v21;
    LODWORD(v31) = *(_DWORD *)(v20 + 72);
    v22 = *(_QWORD *)(v20 + 144);
    if ( !v22
      || (v23 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v22 + 8) + 32LL), &v32, 0LL), v15 = 0LL, (v6 = v23) == 0) )
    {
      LODWORD(v39[0]) = 37;
      v39[1] = &v29;
      v39[3] = &v30;
      LODWORD(v39[2]) = 38;
      LODWORD(v39[4]) = 0;
      LODWORD(v39[6]) = 7;
      if ( v8 )
      {
        v24 = **(_QWORD **)(v8 + 16);
        v39[7] = *(int *)(v8 + 24);
        v39[5] = v24;
      }
      else
      {
        v39[5] = 0LL;
        v39[7] = 0LL;
      }
      v25 = *(int *)(a1 + 40);
      v26 = *(unsigned __int16 *)(a1 + 62);
      LODWORD(v39[8]) = 3;
      v39[9] = v26;
      LODWORD(v39[10]) = 2;
      v39[11] = v25;
      LODWORD(v39[12]) = 1;
      if ( (_DWORD)v25 != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 || (v39[13] = *(_QWORD *)(a1 + 32)) == 0LL )
        v39[13] = 0LL;
      v9 = *(_DWORD *)(a1 + 40) == 6;
      LODWORD(v39[14]) = 4;
      if ( !v9 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 || (v39[15] = *(unsigned __int16 *)(a1 + 64), !LOWORD(v39[15])) )
        v39[15] = 0LL;
      LODWORD(v39[16]) = 18;
      if ( v8 )
        v39[17] = *(_QWORD *)(v8 + 8) + 16LL;
      else
        v39[17] = 0LL;
      v27 = *(unsigned __int16 *)(a1 + 60);
      LODWORD(v39[18]) = 35;
      LODWORD(v39[20]) = 44;
      v39[21] = v18;
      LODWORD(v39[22]) = 45;
      v39[19] = v17 != 0 ? 0x10 : 0;
      LODWORD(v39[24]) = 47;
      v39[23] = &v32;
      v39[25] = *(unsigned int *)(a1 + 612);
      v39[27] = &v31;
      LODWORD(v39[26]) = 48;
      WfpMarshalIncomingValues(v27, v39, 14LL, v40);
      LOWORD(v28) = v10;
      *((_QWORD *)&v28 + 1) = v40;
      DWORD1(v28) = 14;
      AlepSetEndpointClosureLayerMetadata(a1, v38);
      LOBYTE(v35[9]) = 1;
      v35[0] = AleDuplicateDeactivateNotifyContext;
      v35[4] = AleNotifyEndpointDeactivateComplete;
      v35[11] = &v33;
      v7 = KfdClassify(v10, &v28, v38, 0LL, v35, v36);
      if ( v7 >= 0 && LOBYTE(v35[12]) )
        v7 = 259;
    }
  }
  WfpAleFreeMarshaledFqbnValue(&v32, v14, v15);
  if ( !v6 )
    LODWORD(v6) = v7;
  return (unsigned int)v6;
}
