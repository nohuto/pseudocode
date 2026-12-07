/*
 * XREFs of AleNotifyEndpointDeactivate
 * Callers:
 *     TcpRemoveTcb
 *     UdpCloseEndpoint
 *     WfpAleEndpointDeactivationHandler
 * Callees:
 *     __security_check_cookie
 *     AlepSetEndpointClosureLayerMetadata
 *     InitializeEndpointContextFromParentContext
 *     memset
 *     WfpAleFreeMarshaledFqbnValue
 *     WfpAleMarshalFqbnValue
 *     WfpMarshalIncomingValues
 */

__int64 __fastcall AleNotifyEndpointDeactivate(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rdi
  int v7; // esi
  __int64 v8; // r14
  bool v9; // zf
  unsigned __int16 v10; // r13
  int v12; // eax
  __int64 v13; // rdx
  int v14; // r15d
  void *v15; // r12
  int v16; // eax
  __int64 v17; // rdx
  void *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int16 v23; // cx
  __int128 v24; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v26; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v27; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v28; // [rsp+70h] [rbp-90h] BYREF
  __int128 v29; // [rsp+80h] [rbp-80h] BYREF
  __int128 v30; // [rsp+90h] [rbp-70h]
  _QWORD v31[16]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v32[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v33; // [rsp+140h] [rbp+40h]
  _QWORD v34[86]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v35[28]; // [rsp+400h] [rbp+300h] BYREF
  _BYTE v36[224]; // [rsp+4E0h] [rbp+3E0h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 || (v8 = 0LL, (*(_DWORD *)(a1 + 52) & 0x10) != 0) )
  {
    v8 = *(_QWORD *)(a1 + 472);
  }
  v25 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  memset(v35, 0, sizeof(v35));
  memset(v36, 0, sizeof(v36));
  *(_WORD *)((char *)&v29 + 1) = 0;
  BYTE3(v29) = 0;
  DWORD1(v32[0]) = 0;
  v9 = *(_WORD *)(a1 + 60) == 2;
  v24 = 0LL;
  v10 = !v9 + 64;
  if ( (unsigned int)KfdIsLayerEmpty(v10) || !*(_QWORD *)(a1 + 536) )
  {
    return 0LL;
  }
  memset(v34, 0, 0x2A8uLL);
  v34[79] = &v34[78];
  v34[78] = &v34[78];
  v29 = 0LL;
  v30 = 0LL;
  memset(v31, 0, 0x78uLL);
  v33 = 0LL;
  v12 = *(_DWORD *)(a1 + 48);
  memset(v32, 0, sizeof(v32));
  if ( (v12 & 0x200) != 0 || (v6 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    *(_QWORD *)&v30 = a2;
    v13 = *(_QWORD *)(a1 + 480);
    v14 = *(_DWORD *)(a1 + 48) & 0x10;
    DWORD2(v30) = a3;
    v15 = &gAleNullSid;
    *((_QWORD *)&v29 + 1) = a1;
    *((_QWORD *)&v25 + 1) = *(_QWORD *)(v13 + 16);
    v16 = *(unsigned __int16 *)(v13 + 10);
    v17 = *(_QWORD *)(a1 + 488);
    LODWORD(v25) = v16;
    *((_QWORD *)&v26 + 1) = v17 + 224;
    LODWORD(v26) = *(_DWORD *)(v17 + 72);
    v18 = *(void **)(v17 + 280);
    *((_QWORD *)&v27 + 1) = v17 + 224;
    if ( v18 )
    {
      v15 = v18;
    }
    LODWORD(v27) = *(_DWORD *)(v17 + 72);
    v19 = *(_QWORD *)(v17 + 144);
    if ( !v19 || (v6 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v19 + 8) + 32LL), (unsigned int *)&v28, 0LL)) == 0 )
    {
      LODWORD(v35[0]) = 37;
      v35[1] = &v25;
      v35[3] = &v26;
      LODWORD(v35[2]) = 38;
      LODWORD(v35[4]) = 0;
      LODWORD(v35[6]) = 7;
      if ( v8 )
      {
        v20 = **(_QWORD **)(v8 + 16);
        v35[7] = *(int *)(v8 + 24);
        v35[5] = v20;
      }
      else
      {
        v35[5] = 0LL;
        v35[7] = 0LL;
      }
      v21 = *(int *)(a1 + 40);
      v22 = *(unsigned __int16 *)(a1 + 62);
      LODWORD(v35[8]) = 3;
      v35[9] = v22;
      LODWORD(v35[10]) = 2;
      v35[11] = v21;
      LODWORD(v35[12]) = 1;
      if ( (_DWORD)v21 != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 || (v35[13] = *(_QWORD *)(a1 + 32)) == 0LL )
      {
        v35[13] = 0LL;
      }
      v9 = *(_DWORD *)(a1 + 40) == 6;
      LODWORD(v35[14]) = 4;
      if ( !v9 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 || (v35[15] = *(unsigned __int16 *)(a1 + 64), !LOWORD(v35[15])) )
      {
        v35[15] = 0LL;
      }
      LODWORD(v35[16]) = 18;
      if ( v8 )
      {
        v35[17] = *(_QWORD *)(v8 + 8) + 16LL;
      }
      else
      {
        v35[17] = 0LL;
      }
      v23 = *(_WORD *)(a1 + 60);
      LODWORD(v35[18]) = 35;
      LODWORD(v35[20]) = 44;
      v35[21] = v15;
      LODWORD(v35[22]) = 45;
      v35[19] = v14 != 0 ? 0x10 : 0;
      LODWORD(v35[24]) = 47;
      v35[23] = &v28;
      v35[25] = *(unsigned int *)(a1 + 612);
      v35[27] = &v27;
      LODWORD(v35[26]) = 48;
      WfpMarshalIncomingValues(v23, (__int64)v35, 0xEu, (__int64)v36);
      LOWORD(v24) = v10;
      *((_QWORD *)&v24 + 1) = v36;
      DWORD1(v24) = 14;
      AlepSetEndpointClosureLayerMetadata(a1, (__int64)v34);
      LOBYTE(v31[9]) = 1;
      v31[0] = AleDuplicateDeactivateNotifyContext;
      v31[4] = AleNotifyEndpointDeactivateComplete;
      v31[11] = &v29;
      v7 = KfdClassify(v10, (__int64)&v24, (__int64)v34, 0LL, (__int64)v31, (__int64)v32);
      if ( v7 >= 0 && LOBYTE(v31[12]) )
      {
        v7 = 259;
      }
    }
  }
  WfpAleFreeMarshaledFqbnValue((__int64)&v28);
  if ( !v6 )
  {
    LODWORD(v6) = v7;
  }
  return (unsigned int)v6;
}
