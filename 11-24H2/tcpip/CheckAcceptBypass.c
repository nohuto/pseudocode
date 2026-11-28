/*
 * XREFs of CheckAcceptBypass @ 0x14011BCF8
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x14006F0E0 (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeAccept @ 0x14008743C (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x14008A834 (WfpAleMarshalFqbnValue.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall CheckAcceptBypass(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        char a6,
        __int64 a7,
        int a8,
        _OWORD *a9,
        __int64 a10)
{
  unsigned int *v14; // rdx
  __int128 v15; // xmm0
  unsigned __int16 v16; // r14
  __int16 v17; // ax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  void *v24; // rax
  void *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rax
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  unsigned int v35; // eax
  int v36; // [rsp+20h] [rbp-79h] BYREF
  __int64 v37; // [rsp+28h] [rbp-71h]
  _OWORD v38[6]; // [rsp+30h] [rbp-69h] BYREF

  v37 = a7;
  memset(v38, 0, sizeof(v38));
  v36 = 0;
  *(_OWORD *)a10 = 0LL;
  *(_OWORD *)(a10 + 16) = 0LL;
  *(_QWORD *)(a10 + 32) = 0LL;
  v14 = **(unsigned int ***)(a4 + 16);
  if ( a3 == 2 )
  {
    v35 = *v14;
    v16 = 44;
    BYTE11(v38[1]) = 4;
    HIDWORD(v38[1]) = _byteswap_ulong(v35);
    if ( a6 == 1 )
      goto LABEL_24;
  }
  else
  {
    v15 = *(_OWORD *)v14;
    v16 = 46;
    BYTE11(v38[1]) = 16;
    *(_OWORD *)((char *)&v38[1] + 12) = v15;
  }
  if ( a3 != 23 || a6 != 58 )
  {
    v17 = __ROR2__(a5, 8);
    goto LABEL_5;
  }
LABEL_24:
  v17 = a5;
LABEL_5:
  WORD4(v38[1]) = v17;
  BYTE10(v38[1]) = a6;
  v18 = *(_QWORD *)(v37 + 48);
  *(_QWORD *)&v38[3] = *(_QWORD *)(v37 + 16);
  DWORD2(v38[3]) = *(_DWORD *)(v18 + 16);
  v19 = *(_DWORD *)(v18 + 12);
  v20 = *(_QWORD *)(a1 + 480);
  HIDWORD(v38[3]) = v19;
  *((_QWORD *)&v38[0] + 1) = *(_QWORD *)(v20 + 16);
  LODWORD(v38[0]) = *(unsigned __int16 *)(v20 + 10);
  v21 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 20LL);
  HIDWORD(v38[2]) = a8;
  v22 = *(_DWORD *)(a2 + 48);
  *(_QWORD *)&v38[1] = v21;
  if ( (v22 & 0x2000) != 0 )
    LODWORD(v38[4]) = *(_DWORD *)(a2 + 508);
  v23 = *(_QWORD *)(a1 + 488);
  v24 = &gAleNullSid;
  v25 = *(void **)(v23 + 280);
  *((_QWORD *)&v38[5] + 1) = 0LL;
  LODWORD(v38[5]) = 0;
  if ( v25 )
    v24 = v25;
  *((_QWORD *)&v38[4] + 1) = v24;
  v26 = *(_QWORD *)(v23 + 144);
  if ( v26 && (v27 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 32LL), (unsigned int *)&v38[5])) != 0
    || (v27 = KfdCheckAcceptBypass(v16, v38, &v36, a10)) != 0 )
  {
    v28 = *((_QWORD *)&v38[5] + 1);
  }
  else
  {
    if ( !v36 )
    {
      *(_DWORD *)(a10 + 28) |= 8u;
      *(_DWORD *)a10 = 7;
    }
    v28 = 0LL;
    v29 = v38[1];
    *a9 = v38[0];
    v30 = v38[2];
    a9[1] = v29;
    v31 = v38[3];
    a9[2] = v30;
    v32 = v38[4];
    a9[3] = v31;
    v33 = v38[5];
    a9[4] = v32;
    a9[5] = v33;
    *((_QWORD *)&v38[5] + 1) = 0LL;
  }
  if ( v28 )
  {
    WfpPoolFree((void **)&v38[5] + 1);
    *((_QWORD *)&v38[5] + 1) = 0LL;
    LODWORD(v38[5]) = 0;
  }
  if ( v27 )
    WfpReportError(v27, (int)"CheckAcceptBypass");
  return v27;
}
