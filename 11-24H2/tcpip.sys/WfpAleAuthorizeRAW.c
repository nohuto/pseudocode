/*
 * XREFs of WfpAleAuthorizeRAW
 * Callers:
 *     InetInspectRaw
 * Callees:
 *     __security_check_cookie
 *     WfpAlepAuthorizeOrClassifyRaw
 *     WfpAleSetBoundLocalAddress
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportStatus
 */

__int64 __fastcall WfpAleAuthorizeRAW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  bool v5; // zf
  int v7; // ebx
  unsigned __int16 v8; // dx
  unsigned int **v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rax
  char v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r15
  int v15; // r12d
  int v16; // r13d
  __int64 v17; // rax
  _QWORD *v18; // rsi
  __int64 v19; // rcx
  unsigned __int16 *v20; // r8
  unsigned __int16 v21; // dx
  int v23; // [rsp+58h] [rbp-61h]
  _BYTE v24[4]; // [rsp+70h] [rbp-49h] BYREF
  int v25; // [rsp+74h] [rbp-45h]
  __int128 v26; // [rsp+78h] [rbp-41h] BYREF
  _DWORD *v27; // [rsp+88h] [rbp-31h] BYREF
  __int64 v28; // [rsp+90h] [rbp-29h]
  unsigned __int16 *v29; // [rsp+98h] [rbp-21h]
  __int64 v30; // [rsp+A0h] [rbp-19h]
  _OWORD v31[2]; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v32; // [rsp+C8h] [rbp+Fh]

  v4 = a1;
  v28 = a1;
  v30 = a3;
  v27 = 0LL;
  DWORD1(v26) = 0;
  v5 = *(_WORD *)(a1 + 60) == 2;
  v7 = 0;
  v24[0] = 0;
  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  if ( v5 )
  {
    v8 = 36;
    v25 = 36;
    v29 = (unsigned __int16 *)&unk_1401E2DD0;
    if ( a4 )
    {
      v9 = *(unsigned int ***)(a4 + 16);
      LODWORD(v26) = 3;
      DWORD2(v26) = _byteswap_ulong(**v9);
LABEL_7:
      v11 = *(_QWORD *)(a4 + 8);
      v12 = *(_BYTE *)(a4 + 24);
      v13 = *(_QWORD *)(v11 + 48);
      v14 = *(_QWORD *)(v11 + 16);
      v15 = *(_DWORD *)(v13 + 12);
      v16 = *(_DWORD *)(v13 + 16);
      goto LABEL_10;
    }
    DWORD2(v26) = 0;
  }
  else
  {
    v8 = 38;
    v25 = 38;
    v29 = (unsigned __int16 *)&unk_1401E2DF4;
    if ( a4 )
    {
      v10 = *(_QWORD **)(a4 + 16);
      LODWORD(v26) = 11;
      *((_QWORD *)&v26 + 1) = *v10;
      goto LABEL_7;
    }
    *((_QWORD *)&v26 + 1) = 0LL;
  }
  v16 = 0;
  LODWORD(v26) = 0;
  v15 = 0;
  LOBYTE(v14) = 0;
  v12 = 0;
LABEL_10:
  if ( !(unsigned int)KfdIsLayerEmpty(v8) )
  {
    v17 = WfpPoolAllocNonPaged(0x158uLL, 'ppwF', &v27);
    v18 = v27;
    v7 = v17;
    if ( !v17 )
    {
      v19 = v28;
      v20 = v29;
      v21 = v25;
      v27[3] = 7;
      v18[2] = v19;
      *((_BYTE *)v18 + 80) = 1;
      v18[27] = a4;
      v18[5] = RawBindEndpointInspectComplete;
      v18[4] = v30;
      v18[3] = WfpAlepAuthorizeRawCompletion;
      v7 = WfpAlepAuthorizeOrClassifyRaw(v19, v21, v20, a4, &v26, v12, v14, v15, v16, (__int64)v18, 0, v23, v24, v31);
    }
    if ( v18 )
    {
      WfpPoolFree((void **)&v27);
    }
    v4 = v28;
  }
  if ( v7 < 0 )
  {
    WfpReportStatus(v7, "WfpAleAuthorizeRAW", 2562LL);
  }
  else if ( v24[0] )
  {
    return 259;
  }
  else if ( a4 )
  {
    WfpAleSetBoundLocalAddress(v4, a4);
  }
  return (unsigned int)v7;
}
