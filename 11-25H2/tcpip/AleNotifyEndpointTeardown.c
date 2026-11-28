/*
 * XREFs of AleNotifyEndpointTeardown @ 0x14010AE38
 * Callers:
 *     WfpAleEndpointTeardownHandler @ 0x14008F6A4 (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x14004D1C4 (InitializeEndpointContextFromParentContext.c)
 *     WfpMarshalIncomingValues @ 0x14005A9A0 (WfpMarshalIncomingValues.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x14008ABF4 (WfpAleMarshalFqbnValue.c)
 *     AlepSetResourceReleaseMetadata @ 0x1401414FC (AlepSetResourceReleaseMetadata.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

unsigned __int64 __fastcall AleNotifyEndpointTeardown(__int64 a1, __int16 a2)
{
  __int64 v4; // rdi
  unsigned __int16 v5; // si
  unsigned __int64 result; // rax
  int v7; // eax
  void *v8; // r12
  __int64 v9; // rdx
  int v10; // r15d
  __int64 v11; // rcx
  int v12; // eax
  void *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int128 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v20; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v21[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-60h]
  _QWORD v23[86]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v24[24]; // [rsp+360h] [rbp+260h] BYREF
  _BYTE v25[192]; // [rsp+420h] [rbp+320h] BYREF

  if ( (*(_DWORD *)(a1 + 52) & 0x10) != 0 )
    v4 = *(_QWORD *)(a1 + 472);
  else
    v4 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  v20 = 0LL;
  memset(v24, 0, sizeof(v24));
  memset(v25, 0, sizeof(v25));
  DWORD1(v21[0]) = 0;
  v16 = 0LL;
  v5 = (a2 != 2) + 62;
  result = KfdIsLayerEmpty(v5);
  if ( !(_DWORD)result )
  {
    memset(v23, 0, 0x2A8uLL);
    v23[79] = &v23[78];
    v23[78] = &v23[78];
    v22 = 0LL;
    v7 = *(_DWORD *)(a1 + 48);
    memset(v21, 0, sizeof(v21));
    if ( (v7 & 0x200) != 0 || (result = InitializeEndpointContextFromParentContext(a1)) == 0 )
    {
      v8 = &gAleNullSid;
      v9 = *(_QWORD *)(a1 + 488);
      v10 = *(_DWORD *)(a1 + 48) & 0x10;
      v11 = *(_QWORD *)(a1 + 480);
      *((_QWORD *)&v18 + 1) = *(_QWORD *)(v11 + 16);
      v12 = *(unsigned __int16 *)(v11 + 10);
      *((_QWORD *)&v19 + 1) = v9 + 224;
      LODWORD(v18) = v12;
      LODWORD(v19) = *(_DWORD *)(v9 + 72);
      v13 = *(void **)(v9 + 280);
      *((_QWORD *)&v20 + 1) = v9 + 224;
      if ( v13 )
        v8 = v13;
      LODWORD(v20) = *(_DWORD *)(v9 + 72);
      v14 = *(_QWORD *)(v9 + 144);
      if ( !v14
        || (result = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 32LL), (unsigned int *)&v17)) == 0 )
      {
        LODWORD(v24[4]) = 0;
        v24[1] = &v18;
        v24[3] = &v19;
        LODWORD(v24[0]) = 37;
        LODWORD(v24[2]) = 38;
        LODWORD(v24[6]) = 7;
        if ( v4 )
        {
          v15 = **(_QWORD **)(v4 + 16);
          v24[7] = *(int *)(v4 + 24);
          v24[5] = v15;
        }
        else
        {
          v24[5] = 0LL;
          v24[7] = 0LL;
        }
        v24[9] = *(unsigned __int16 *)(a1 + 62);
        v24[11] = *(int *)(a1 + 40);
        LODWORD(v24[8]) = 3;
        LODWORD(v24[10]) = 2;
        LODWORD(v24[12]) = 18;
        if ( v4 )
          v24[13] = *(_QWORD *)(v4 + 8) + 16LL;
        else
          v24[13] = 0LL;
        LODWORD(v24[14]) = 35;
        LODWORD(v24[16]) = 44;
        v24[17] = v8;
        LODWORD(v24[18]) = 45;
        v24[15] = v10 != 0 ? 0x10 : 0;
        LODWORD(v24[20]) = 47;
        v24[19] = &v17;
        v24[21] = *(unsigned int *)(a1 + 612);
        LODWORD(v24[22]) = 48;
        v24[23] = &v20;
        WfpMarshalIncomingValues(a2, (__int64)v24, 0xCu, (__int64)v25);
        LOWORD(v16) = (a2 != 2) + 62;
        *((_QWORD *)&v16 + 1) = v25;
        DWORD1(v16) = 12;
        AlepSetResourceReleaseMetadata(a1, v23);
        result = KfdClassify(v5, &v16, v23, 0LL, 0LL, v21);
      }
    }
    if ( *((_QWORD *)&v17 + 1) )
      return WfpPoolFree((void **)&v17 + 1);
  }
  return result;
}
