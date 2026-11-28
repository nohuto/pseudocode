/*
 * XREFs of WfpAlepAuthorizePromiscuousMode @ 0x140165030
 * Callers:
 *     WfpAleAuthorizePromiscuousMode @ 0x140122158 (WfpAleAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AF30 (WfpGetProfileIdFromInterface.c)
 *     WfpAleClassify @ 0x140071A94 (WfpAleClassify.c)
 *     WfpAleMarshalFqbnValue @ 0x14008ABF4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1400EB490 (WfpAleFreeMarshaledFqbnValue.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizePromiscuousMode(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        _BYTE *a6,
        _DWORD *a7)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  bool v28; // zf
  __int64 v29; // rcx
  int v30; // edx
  signed __int64 inserted; // rax
  __int64 v32; // rcx
  _DWORD v34[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+38h] [rbp-C8h]
  __int64 v36; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+48h] [rbp-B8h]
  _DWORD v38[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v40[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v41; // [rsp+64h] [rbp-9Ch]
  _QWORD *v42; // [rsp+68h] [rbp-98h]
  __int128 v43; // [rsp+70h] [rbp-90h] BYREF
  __int128 v44; // [rsp+80h] [rbp-80h] BYREF
  __int64 v45; // [rsp+90h] [rbp-70h]
  _QWORD v46[86]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v47[38]; // [rsp+350h] [rbp+250h] BYREF

  v38[1] = 0;
  v34[1] = 0;
  v40[1] = 0;
  LODWORD(v37) = 0;
  v45 = 0LL;
  v36 = 0LL;
  v44 = 0LL;
  v43 = 0LL;
  memset(v46, 0, 0x2A8uLL);
  memset(v47, 0, sizeof(v47));
  v11 = *(_QWORD *)(a1 + 488);
  v12 = *(_QWORD *)(a1 + 480);
  v41 = *a3;
  v42 = v47;
  v40[0] = a2;
  v39 = *(_QWORD *)(v12 + 16);
  v38[0] = *(unsigned __int16 *)(v12 + 10);
  v13 = 2LL * a3[1];
  LODWORD(v47[v13]) = 12;
  v47[v13 + 1] = v38;
  v35 = v11 + 224;
  v14 = &gAleNullSid;
  v34[0] = *(_DWORD *)(v11 + 72);
  if ( *(_QWORD *)(v11 + 280) )
    v14 = *(void **)(v11 + 280);
  v15 = 2LL * a3[14];
  LODWORD(v47[v15]) = 13;
  v47[v15 + 1] = v14;
  v16 = 2LL * a3[17];
  LODWORD(v47[v16]) = 16;
  v47[v16 + 1] = v34;
  v17 = *(_QWORD *)(v11 + 144);
  if ( !v17 || (v18 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 32LL), (unsigned int *)&v43)) == 0 )
  {
    v19 = 2LL * a3[15];
    LODWORD(v47[v19]) = 12;
    v47[v19 + 1] = &v43;
    v20 = 2LL * a3[2];
    LODWORD(v47[v20]) = 16;
    v47[v20 + 1] = v34;
    v21 = *(_DWORD *)(a1 + 48) & 0x10;
    v22 = 2LL * a3[7];
    LODWORD(v47[v22]) = 3;
    LODWORD(v47[v22 + 1]) = a4;
    LODWORD(v47[2 * a3[11]]) = 3;
    LODWORD(v47[2 * a3[11] + 1]) = v21;
    if ( (*(_DWORD *)(a1 + 52) & 0x10) != 0 && *(_QWORD *)(a1 + 472) )
    {
      v23 = *(_QWORD *)(a1 + 472);
      LODWORD(v47[2 * a3[12]]) = 3;
      LODWORD(v47[2 * a3[12] + 1]) = WfpGetProfileIdFromInterface(*(int ***)(v23 + 8), v11, 0LL, 0LL, 0LL);
    }
    else
    {
      LODWORD(v47[2 * a3[12]]) = 0;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
    {
      v24 = *(_DWORD *)(a1 + 508);
      v25 = 2LL * a3[13];
      LODWORD(v47[v25]) = 3;
      LODWORD(v47[v25 + 1]) = v24;
    }
    v26 = *(_DWORD *)(a1 + 612);
    v27 = 2LL * a3[16];
    *(_QWORD *)&v44 = a1;
    v28 = *(_DWORD *)(a1 + 680) == 1;
    BYTE8(v44) = 1;
    LODWORD(v47[v27]) = 3;
    LODWORD(v47[v27 + 1]) = v26;
    v46[79] = &v46[78];
    v46[78] = &v46[78];
    if ( v28 )
      HIDWORD(v46[0]) |= 0x80000u;
    v29 = *(_QWORD *)(a1 + 480);
    v30 = LODWORD(v46[0]) | 0x80;
    v46[1] = &v44;
    LODWORD(v46[0]) |= 0xA0u;
    v46[8] = *(_QWORD *)(v29 + 32);
    v46[13] = a5;
    LODWORD(v46[0]) = v30 | 0x4020;
    v37 = *(_QWORD *)(v29 + 16);
    LODWORD(v36) = *(unsigned __int16 *)(v29 + 10);
    v46[6] = &v36;
    LODWORD(v46[0]) = v30 | 0x4038;
    v46[7] = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    LODWORD(v46[0]) = v30 | 0xC038;
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    v32 = *(_QWORD *)(a1 + 488);
    LODWORD(v46[0]) |= 0x800u;
    v46[14] = inserted;
    LODWORD(v46[10]) = *(_DWORD *)(a1 + 612);
    LOBYTE(v46[74]) = *(_BYTE *)(v32 + 152);
    *(_OWORD *)&v46[75] = *(_OWORD *)(v32 + 160);
    v46[77] = *(_QWORD *)(v32 + 176);
    *(_OWORD *)&v46[81] = *(_OWORD *)(v32 + 192);
    *(_OWORD *)&v46[83] = *(_OWORD *)(v32 + 208);
    v18 = WfpAleClassify(v40, (__int64)v46, 0LL, 0, a6, a7);
    if ( *(_WORD *)(a1 + 60) == 2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 4u);
    else
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 8u);
  }
  WfpAleFreeMarshaledFqbnValue((__int64)&v43);
  if ( v18 )
    WfpReportError(v18, (int)"WfpAlepAuthorizePromiscuousMode");
  return v18;
}
