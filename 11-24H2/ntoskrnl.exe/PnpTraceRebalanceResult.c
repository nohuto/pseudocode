/*
 * XREFs of PnpTraceRebalanceResult
 * Callers:
 *     PnpRebalance
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0zzqqzttquqqzxt_EtwWriteTransfer
 *     McTemplateK0zzqqzttquxt_EtwWriteTransfer
 */

char __fastcall PnpTraceRebalanceResult(unsigned int a1, int a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // rsi
  __int64 v6; // r13
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  __int16 *v9; // r8
  int v10; // eax
  int v11; // r10d
  char v12; // r11
  char v13; // al
  char v14; // al
  char v16; // [rsp+90h] [rbp-80h] BYREF
  char v17; // [rsp+91h] [rbp-7Fh] BYREF
  char v18; // [rsp+92h] [rbp-7Eh] BYREF
  char v19; // [rsp+93h] [rbp-7Dh] BYREF
  int v20; // [rsp+94h] [rbp-7Ch] BYREF
  int v21; // [rsp+98h] [rbp-78h] BYREF
  int v22; // [rsp+9Ch] [rbp-74h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-70h] BYREF
  unsigned __int64 v24; // [rsp+A8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+B0h] [rbp-60h] BYREF
  char v26[32]; // [rsp+C0h] [rbp-50h] BYREF
  __int64 *v27; // [rsp+E0h] [rbp-30h]
  __int64 v28; // [rsp+E8h] [rbp-28h]
  _DWORD *v29; // [rsp+F0h] [rbp-20h]
  __int64 v30; // [rsp+F8h] [rbp-18h]
  __int64 v31; // [rsp+100h] [rbp-10h]
  _DWORD v32[2]; // [rsp+108h] [rbp-8h] BYREF
  _DWORD *v33; // [rsp+110h] [rbp+0h]
  __int64 v34; // [rsp+118h] [rbp+8h]
  __int64 v35; // [rsp+120h] [rbp+10h]
  _DWORD v36[2]; // [rsp+128h] [rbp+18h] BYREF
  int *v37; // [rsp+130h] [rbp+20h]
  __int64 v38; // [rsp+138h] [rbp+28h]
  _DWORD *v39; // [rsp+140h] [rbp+30h]
  __int64 v40; // [rsp+148h] [rbp+38h]
  __int64 v41; // [rsp+150h] [rbp+40h]
  _DWORD v42[2]; // [rsp+158h] [rbp+48h] BYREF
  char *v43; // [rsp+160h] [rbp+50h]
  __int64 v44; // [rsp+168h] [rbp+58h]
  char *v45; // [rsp+170h] [rbp+60h]
  __int64 v46; // [rsp+178h] [rbp+68h]
  int *v47; // [rsp+180h] [rbp+70h]
  __int64 v48; // [rsp+188h] [rbp+78h]
  int *v49; // [rsp+190h] [rbp+80h]
  __int64 v50; // [rsp+198h] [rbp+88h]
  unsigned __int64 *v51; // [rsp+1A0h] [rbp+90h]
  __int64 v52; // [rsp+1A8h] [rbp+98h]
  __int64 *v53; // [rsp+1B0h] [rbp+A0h]
  __int64 v54; // [rsp+1B8h] [rbp+A8h]
  char *v55; // [rsp+1C0h] [rbp+B0h]
  __int64 v56; // [rsp+1C8h] [rbp+B8h]
  char *v57; // [rsp+1D0h] [rbp+C0h]
  __int64 v58; // [rsp+1D8h] [rbp+C8h]

  v3 = a1;
  if ( !a3 || a1 >= 2 || (v5 = *(_QWORD *)(a3 + 48)) == 0 || (v6 = *(_QWORD *)(a3 + 8LL * a1 + 24)) == 0 )
  {
    __fastfail(5u);
  }
  v7 = *(_QWORD *)(a3 + 8LL * a1 + 80);
  v8 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a3 + 8LL * a1 + 64)) / 0x2710uLL;
  v9 = (__int16 *)(v7 + 40);
  if ( !v7 )
  {
    v9 = &PnpEmptyUnicodeString;
  }
  if ( a2 < 0 )
  {
    if ( (byte_140EF02C4 & 4) != 0 )
    {
      v10 = *(_DWORD *)(a3 + 56);
      LOBYTE(v7) = McTemplateK0zzqqzttquqqzxt_EtwWriteTransfer(
                     *(unsigned __int8 *)(a1 + a3 + 40),
                     v10 & 1,
                     (__int64)v9,
                     *(const wchar_t **)(v5 + 48),
                     *(const wchar_t **)(v5 + 64),
                     *(_DWORD *)(a3 + 4LL * a1),
                     a1,
                     *(const wchar_t **)(v6 + 48),
                     *(_BYTE *)(a1 + a3 + 40),
                     v10 & 1,
                     *(_DWORD *)(a3 + 12),
                     *(_BYTE *)(a3 + 104),
                     *(_DWORD *)(a3 + 4LL * a1 + 16),
                     *(_DWORD *)(a3 + 4LL * a1 + 96),
                     *((const wchar_t **)v9 + 1),
                     v8,
                     (v10 & 2) != 0);
    }
  }
  else if ( (byte_140EF02C4 & 8) != 0 )
  {
    LOBYTE(v7) = McTemplateK0zzqqzttquxt_EtwWriteTransfer(
                   *(unsigned __int8 *)(a1 + a3 + 40),
                   *(_DWORD *)(a3 + 56) & 1,
                   (__int64)v9,
                   *(const wchar_t **)(v5 + 48),
                   *(const wchar_t **)(v5 + 64),
                   *(_DWORD *)(a3 + 4LL * a1),
                   a1,
                   *(const wchar_t **)(v6 + 48),
                   *(_BYTE *)(a1 + a3 + 40),
                   *(_DWORD *)(a3 + 56) & 1,
                   *(_DWORD *)(a3 + 12),
                   *(_BYTE *)(a3 + 104),
                   v8,
                   (*(_DWORD *)(a3 + 56) & 2) != 0);
  }
  if ( (unsigned int)dword_140E06FB8 > 5 )
  {
    LOBYTE(v7) = tlgKeywordOn((__int64)&dword_140E06FB8, 0x400000000000LL);
    if ( (_BYTE)v7 )
    {
      v23 = 0x1000000LL;
      v27 = &v23;
      v28 = 8LL;
      v29 = v32;
      v31 = *(_QWORD *)(v5 + 48);
      v32[0] = *(unsigned __int16 *)(v5 + 40);
      v33 = v36;
      v35 = *(_QWORD *)(v5 + 64);
      v36[0] = *(unsigned __int16 *)(v5 + 56);
      v20 = *(_DWORD *)(a3 + 4 * v3);
      v37 = &v20;
      v39 = v42;
      v41 = *(_QWORD *)(v6 + 48);
      v42[0] = *(unsigned __int16 *)(v6 + 40);
      v16 = *(_BYTE *)(v3 + a3 + 40);
      v43 = &v16;
      v13 = v12 & *(_BYTE *)(a3 + 56);
      v30 = 2LL;
      v17 = v13;
      v45 = &v17;
      v21 = *(_DWORD *)(a3 + 12);
      v47 = &v21;
      v22 = *(_DWORD *)(a3 + 4 * v3 + 16);
      v49 = &v22;
      v51 = &v24;
      v53 = &v25;
      v55 = &v18;
      v14 = v12 & (*(_DWORD *)(a3 + 56) >> 1);
      v32[1] = v11;
      v19 = v14;
      v57 = &v19;
      v34 = 2LL;
      v36[1] = v11;
      v38 = 4LL;
      v40 = 2LL;
      v42[1] = v11;
      v44 = 1LL;
      v46 = 1LL;
      v48 = 4LL;
      v50 = 4LL;
      v24 = v8;
      v52 = 8LL;
      v25 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v54 = 8LL;
      v18 = v3;
      v56 = 1LL;
      v58 = 1LL;
      LOBYTE(v7) = tlgWriteTransfer_EtwWriteTransfer(&dword_140E06FB8, &dword_140047104, 0LL, 0LL, 18, v26);
    }
  }
  return v7;
}
