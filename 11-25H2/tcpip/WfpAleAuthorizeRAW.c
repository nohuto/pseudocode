/*
 * XREFs of WfpAleAuthorizeRAW @ 0x1400F15DC
 * Callers:
 *     InetInspectRaw @ 0x1400F1528 (InetInspectRaw.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpReportStatus @ 0x1400701E0 (WfpReportStatus.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpAleSetBoundLocalAddress @ 0x14013F8B4 (WfpAleSetBoundLocalAddress.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x140164908 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleAuthorizeRAW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  bool v5; // zf
  int v7; // ebx
  unsigned __int16 v8; // dx
  unsigned int **v9; // rax
  __int64 *v10; // rax
  __int64 v11; // rax
  char v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r15
  int v15; // r12d
  int v16; // r13d
  __int64 v17; // rax
  _QWORD *v18; // rsi
  __int64 v19; // rcx
  int v20; // r8d
  unsigned __int16 v22; // [rsp+74h] [rbp-45h]
  _DWORD v23[2]; // [rsp+78h] [rbp-41h] BYREF
  __int64 v24; // [rsp+80h] [rbp-39h]
  _DWORD *v25; // [rsp+88h] [rbp-31h] BYREF
  __int64 v26; // [rsp+90h] [rbp-29h]
  void *v27; // [rsp+98h] [rbp-21h]
  __int64 v28; // [rsp+A0h] [rbp-19h]
  __int128 v29; // [rsp+A8h] [rbp-11h]
  __int128 v30; // [rsp+B8h] [rbp-1h]
  __int64 v31; // [rsp+C8h] [rbp+Fh]

  v4 = a1;
  v26 = a1;
  v28 = a3;
  v25 = 0LL;
  v23[1] = 0;
  v5 = *(_WORD *)(a1 + 60) == 2;
  v7 = 0;
  v29 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  if ( v5 )
  {
    v8 = 36;
    v22 = 36;
    v27 = &unk_1401E2D80;
    if ( a4 )
    {
      v9 = *(unsigned int ***)(a4 + 16);
      v23[0] = 3;
      LODWORD(v24) = _byteswap_ulong(**v9);
LABEL_7:
      v11 = *(_QWORD *)(a4 + 8);
      v12 = *(_BYTE *)(a4 + 24);
      v13 = *(_QWORD *)(v11 + 48);
      v14 = *(_QWORD *)(v11 + 16);
      v15 = *(_DWORD *)(v13 + 12);
      v16 = *(_DWORD *)(v13 + 16);
      goto LABEL_10;
    }
    LODWORD(v24) = 0;
  }
  else
  {
    v8 = 38;
    v22 = 38;
    v27 = &unk_1401E2DA4;
    if ( a4 )
    {
      v10 = *(__int64 **)(a4 + 16);
      v23[0] = 11;
      v24 = *v10;
      goto LABEL_7;
    }
    v24 = 0LL;
  }
  v16 = 0;
  v23[0] = 0;
  v15 = 0;
  LOBYTE(v14) = 0;
  v12 = 0;
LABEL_10:
  if ( !(unsigned int)KfdIsLayerEmpty(v8) )
  {
    v17 = WfpPoolAllocNonPaged(344LL, 0x70707746u, (__int64 *)&v25);
    v18 = v25;
    v7 = v17;
    if ( !v17 )
    {
      v19 = v26;
      v20 = (int)v27;
      v25[3] = 7;
      v18[2] = v19;
      *((_BYTE *)v18 + 80) = 1;
      v18[27] = a4;
      v18[5] = RawBindEndpointInspectComplete;
      v18[4] = v28;
      v18[3] = WfpAlepAuthorizeRawCompletion;
      v7 = WfpAlepAuthorizeOrClassifyRaw(v19, v22, v20, a4, (__int64)v23, v12, v14, v15, v16, (__int64)v18, 0);
    }
    if ( v18 )
      WfpPoolFree((void **)&v25);
    v4 = v26;
  }
  if ( v7 < 0 )
  {
    WfpReportStatus(v7, (int)"WfpAleAuthorizeRAW", 2562);
  }
  else if ( a4 )
  {
    WfpAleSetBoundLocalAddress(v4, a4);
  }
  return (unsigned int)v7;
}
