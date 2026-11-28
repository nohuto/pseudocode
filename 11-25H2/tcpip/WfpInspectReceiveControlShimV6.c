/*
 * XREFs of WfpInspectReceiveControlShimV6 @ 0x14006A2EC
 * Callers:
 *     InetInspectReceiveControlMessage @ 0x14005F870 (InetInspectReceiveControlMessage.c)
 *     ProcessIcmpErrorClassify @ 0x140069E2C (ProcessIcmpErrorClassify.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpShimIndicateDiscardGeneral @ 0x14005BB30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AF30 (WfpGetProfileIdFromInterface.c)
 *     ProcessNDRecvControlIcmp @ 0x14014180C (ProcessNDRecvControlIcmp.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpInspectReceiveControlShimV6(
        char a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        __int64 a11,
        unsigned int a12,
        unsigned int a13,
        char a14,
        char a15,
        __int64 a16)
{
  signed __int64 v18; // rsi
  int **v21; // rbx
  int v22; // ecx
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // eax
  _DWORD **v27; // rax
  int v28; // ecx
  __int64 result; // rax
  __int64 v30; // rcx
  unsigned __int16 v31[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh]
  _QWORD *v33; // [rsp+48h] [rbp-B8h]
  __int64 v34; // [rsp+50h] [rbp-B0h]
  __int64 v35; // [rsp+58h] [rbp-A8h]
  signed __int64 inserted; // [rsp+60h] [rbp-A0h]
  __int128 v37; // [rsp+68h] [rbp-98h]
  __int128 v38; // [rsp+78h] [rbp-88h]
  __int128 v39; // [rsp+88h] [rbp-78h]
  _QWORD v40[86]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v41[2]; // [rsp+350h] [rbp+250h] BYREF
  __int64 v42; // [rsp+358h] [rbp+258h]
  __int64 v43; // [rsp+360h] [rbp+260h]
  __int64 v44; // [rsp+368h] [rbp+268h]
  int v45; // [rsp+370h] [rbp+270h]
  _QWORD v46[44]; // [rsp+380h] [rbp+280h] BYREF

  v34 = a5;
  v18 = 0LL;
  v35 = a7;
  v31[1] = 0;
  v41[1] = 0;
  v44 = 0LL;
  v45 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( a9 == 1 && a10 == 1 )
    ProcessNDRecvControlIcmp(a16, 23, a1, a4, a2, a3, a5, a14);
  if ( (unsigned int)KfdIsLayerEmpty(30LL) )
    return 1LL;
  inserted = WfpAleQueryOrInsertEndpointHandle(a16);
  if ( a16 )
  {
    v30 = *(_QWORD *)(a16 + 544);
    if ( v30 )
      v18 = WfpAleQueryOrInsertEndpointHandle(v30);
  }
  v42 = 0LL;
  v43 = 0LL;
  v41[0] = 4097;
  memset(v40, 0, 0x2A8uLL);
  LODWORD(v40[0]) |= 0xC04u;
  v21 = *(int ***)(a4 + 8);
  v40[79] = &v40[78];
  v40[78] = &v40[78];
  v40[5] = __PAIR64__(a13, a12);
  v22 = **v21;
  v31[0] = 30;
  LODWORD(v40[10]) = v22;
  v33 = v46;
  v32 = 22;
  memset(v46, 0, sizeof(v46));
  LOBYTE(v46[9]) = *(_BYTE *)(a4 + 24);
  v46[15] = v21 + 2;
  v23 = *(__int64 **)(a4 + 16);
  LODWORD(v46[0]) = 1;
  LOBYTE(v46[1]) = a1;
  LODWORD(v46[10]) = 2;
  LODWORD(v46[12]) = 2;
  LODWORD(v46[14]) = 4;
  LOWORD(v46[11]) = __ROR2__(a2, 8);
  LODWORD(v46[8]) = 1;
  LOWORD(v46[13]) = __ROR2__(a3, 8);
  v24 = *v23;
  v46[5] = a6;
  v46[7] = v34;
  LOWORD(v46[17]) = a9;
  LOWORD(v46[19]) = a10;
  LODWORD(v46[2]) = 11;
  v46[3] = v24;
  LODWORD(v46[4]) = 11;
  LODWORD(v46[6]) = 11;
  LODWORD(v46[16]) = 2;
  LODWORD(v46[18]) = 2;
  LODWORD(v46[21]) = *((_DWORD *)v21 + 2);
  LODWORD(v46[23]) = a8;
  LODWORD(v46[20]) = 3;
  LODWORD(v46[22]) = 3;
  LODWORD(v24) = v21[6][3];
  LODWORD(v46[24]) = 3;
  LODWORD(v46[25]) = v24;
  LODWORD(v24) = v21[6][4];
  LODWORD(v46[26]) = 3;
  LODWORD(v46[27]) = v24;
  LODWORD(v46[28]) = 4;
  v25 = *(_QWORD *)(v35 + 48);
  v46[29] = v35 + 16;
  LODWORD(v46[31]) = *(_DWORD *)(v35 + 8);
  LODWORD(v46[30]) = 3;
  LODWORD(v46[33]) = *(_DWORD *)(v25 + 12);
  LODWORD(v46[32]) = 3;
  LODWORD(v46[35]) = *(_DWORD *)(v25 + 16);
  v46[41] = v35 + 80;
  v26 = (a14 != 0) | 0x10;
  LODWORD(v46[40]) = 4;
  LODWORD(v46[34]) = 3;
  if ( !a15 )
    v26 = a14 != 0;
  LODWORD(v46[36]) = 3;
  LODWORD(v46[37]) = v26;
  LODWORD(v46[39]) = WfpGetProfileIdFromInterface(v35, a14 != 0, 0LL, 0LL, a11);
  v27 = *(_DWORD ***)(a4 + 8);
  LODWORD(v46[38]) = 3;
  v28 = LODWORD(v40[0]) | 0x8000;
  LODWORD(v46[43]) = **v27;
  LODWORD(v46[42]) = 3;
  LODWORD(v40[0]) |= 0x8000u;
  v40[14] = inserted;
  if ( v18 )
  {
    v28 |= 0x4000000u;
    v40[24] = v18;
    LODWORD(v40[0]) = v28;
  }
  if ( DWORD2(v37) )
  {
    v28 |= 0x20000u;
    LODWORD(v40[15]) = DWORD2(v37);
    LODWORD(v40[0]) = v28;
  }
  if ( (_QWORD)v38 )
  {
    v28 |= 0x10000u;
    v40[16] = v38;
    LODWORD(v40[0]) = v28;
    LODWORD(v40[17]) = DWORD2(v38);
  }
  if ( (_QWORD)v39 )
  {
    v40[18] = v39;
    LODWORD(v40[0]) = v28 | 0x800000;
    LODWORD(v40[19]) = DWORD2(v39);
  }
  KfdClassify(30LL, v31, v40, a11, 0LL, v41);
  if ( v41[0] == 4097 )
  {
    result = 0LL;
    if ( (v44 & 0x100000000LL) == 0 )
    {
      WfpShimIndicateDiscardGeneral(30LL, v31, (__int64)v40, a11, 0, (__int64)v41);
      result = 0LL;
    }
  }
  else
  {
    result = 1LL;
  }
  if ( a11 )
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return result;
}
