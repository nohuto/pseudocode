/*
 * XREFs of Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE
 * Callers:
 *     Pdcv2ActivationClientDeactivate
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateU0qqzr1qzr3qqxqpqqzr11q_EtwWriteTransfer
 */

NTSTATUS __fastcall Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE(__int64 a1, _DWORD *a2, int a3)
{
  int v3; // r14d
  __int64 v4; // r9
  NTSTATUS result; // eax
  const wchar_t *v6; // rdi
  char v7; // r11
  unsigned __int64 v9; // rsi
  int v10; // r13d
  int v11; // r10d
  int v12; // r8d
  const wchar_t *v13; // r15
  const wchar_t *v14; // r12
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // r11d
  int v18; // [rsp+60h] [rbp-A0h]
  int v19; // [rsp+80h] [rbp-80h] BYREF
  int v20; // [rsp+84h] [rbp-7Ch] BYREF
  int v21; // [rsp+88h] [rbp-78h] BYREF
  int v22; // [rsp+8Ch] [rbp-74h] BYREF
  int v23; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v24; // [rsp+98h] [rbp-68h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-60h] BYREF
  char v26[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v27; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+D8h] [rbp-28h]
  char v29[16]; // [rsp+E0h] [rbp-20h] BYREF
  char v30[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v31; // [rsp+100h] [rbp+0h]
  __int64 v32; // [rsp+108h] [rbp+8h]
  int *v33; // [rsp+110h] [rbp+10h]
  __int64 v34; // [rsp+118h] [rbp+18h]
  unsigned __int64 *v35; // [rsp+120h] [rbp+20h]
  __int64 v36; // [rsp+128h] [rbp+28h]
  __int64 *v37; // [rsp+130h] [rbp+30h]
  __int64 v38; // [rsp+138h] [rbp+38h]
  int *v39; // [rsp+140h] [rbp+40h]
  __int64 v40; // [rsp+148h] [rbp+48h]
  int *v41; // [rsp+150h] [rbp+50h]
  __int64 v42; // [rsp+158h] [rbp+58h]
  char v43[16]; // [rsp+160h] [rbp+60h] BYREF

  v3 = -1;
  v20 = a3;
  v4 = -1LL;
  v19 = -1;
  result = 0;
  v6 = &cchOriginalDestLength;
  v7 = a3;
  v9 = -1LL;
  v10 = -1;
  LOBYTE(v11) = 0;
  v12 = -1;
  v13 = &cchOriginalDestLength;
  v14 = &cchOriginalDestLength;
  if ( a2 )
  {
    v12 = a2[8];
    v6 = (const wchar_t *)(a2 + 32);
    v10 = a2[64];
    v3 = a2[65];
    v19 = v12;
  }
  if ( a1 )
  {
    v14 = (const wchar_t *)(a1 + 80);
    v13 = (const wchar_t *)(a1 + 336);
    v11 = *(_DWORD *)(a1 + 592);
    result = 0;
    v9 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
       - *(_QWORD *)(a1 + 48);
  }
  if ( (byte_140F05AAA & 0x40) != 0 )
  {
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( v6[v15] );
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( v13[v16] );
    do
    {
      ++v4;
    }
    while ( v14[v4] );
    result = McTemplateU0qqzr1qzr3qqxqpqqzr11q_EtwWriteTransfer(
               v15,
               0LL,
               v12,
               v4,
               (__int64)v14,
               v16,
               (__int64)v13,
               v3,
               v10,
               v9,
               v7,
               a1,
               v18,
               v15,
               (__int64)v6,
               v11);
  }
  if ( v9 >= 0x3E8 && (unsigned int)dword_140E08928 > 5 )
  {
    v20 = v19;
    v28 = 4LL;
    v27 = &v20;
    tlgCreate1Sz_wchar_t((__int64)v29, v14);
    tlgCreate1Sz_wchar_t((__int64)v30, v13);
    v19 = v3;
    v31 = &v19;
    v32 = 4LL;
    v33 = &v21;
    v21 = v10;
    v35 = &v24;
    v37 = &v25;
    v39 = &v22;
    v41 = &v23;
    v34 = 4LL;
    v24 = v9;
    v36 = 8LL;
    v25 = a1;
    v38 = 8LL;
    v22 = v17;
    v40 = 4LL;
    v23 = 2;
    v42 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)v43, v6);
    return tlgWriteTransfer_EtwWriteTransfer(&dword_140E08928, &byte_140053297, 0LL, 0LL, 12, v26);
  }
  return result;
}
