/*
 * XREFs of InetSendDatagramsOnPathAf
 * Callers:
 *     RawSendMessagesOnPathCreation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppSendDatagramsCommon
 */

void __fastcall InetSendDatagramsOnPathAf(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int16 a12,
        __int16 a13,
        unsigned __int16 a14,
        int a15,
        __int64 a16,
        __int64 a17)
{
  _QWORD *v21; // rdx
  __int64 *v22; // r8
  __int64 (__fastcall *v23)(); // rax
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 *v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h]
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h]
  int v32; // [rsp+70h] [rbp-90h]
  int v33; // [rsp+74h] [rbp-8Ch]
  __int16 v34; // [rsp+78h] [rbp-88h]
  __int16 v35; // [rsp+7Ah] [rbp-86h]
  int v36; // [rsp+7Ch] [rbp-84h]
  int v37; // [rsp+80h] [rbp-80h]
  int v38; // [rsp+84h] [rbp-7Ch]
  int v39; // [rsp+88h] [rbp-78h]
  int v40; // [rsp+8Ch] [rbp-74h]
  __int64 v41; // [rsp+90h] [rbp-70h]
  __int128 v42; // [rsp+98h] [rbp-68h]
  __int128 v43; // [rsp+A8h] [rbp-58h]
  __int128 v44; // [rsp+B8h] [rbp-48h]
  __int128 v45; // [rsp+C8h] [rbp-38h]
  __int128 v46; // [rsp+D8h] [rbp-28h]
  __int128 v47; // [rsp+E8h] [rbp-18h]
  __int128 v48; // [rsp+F8h] [rbp-8h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  _QWORD v50[2]; // [rsp+110h] [rbp+10h] BYREF

  v26 = 0LL;
  v32 = 0;
  v35 = 0;
  v37 = 0;
  v40 = 0;
  v49 = 0LL;
  v50[0] = 0LL;
  v50[1] = a17;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  if ( a16 )
  {
    PsUpdateNetworkCounters(a16, (__int64)v50, 16LL);
  }
  v34 = a8;
  v27 = a9;
  v28 = a10;
  v36 = a11;
  v33 = a14;
  v41 = a3;
  v39 = a4;
  v29 = a5;
  v30 = a6;
  v38 = a15;
  v31 = a7;
  do
  {
    v26 = a2;
    v21 = a2;
    if ( *((_DWORD *)a2 + 40) || *((_DWORD *)a2 + 80) )
    {
      LOWORD(v32) = -1;
    }
    else
    {
      LOWORD(v32) = a12;
      LOWORD(v37) = a13;
    }
    a2 = (__int64 *)*a2;
    *v21 = 0LL;
    v22 = *(__int64 **)(a1 + 40);
    v23 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 16LL);
    if ( v23 == IpNlpSendDatagrams )
    {
      v24 = *v22 + 72 * (*(unsigned __int16 *)(v22[5] + 4) + 7LL);
      *((_DWORD *)v26 + 34) &= ~0x2000000u;
      v25 = v22[5];
      if ( (*(_BYTE *)(v25 + 14) & 0x10) != 0 )
      {
        IppSendDatagramsCommon(0LL, *(_BYTE *)(v25 + 14), *v22, *(_QWORD *)(v24 + 64), &v26);
      }
      else
      {
        IppSendDatagramsCommon(0LL, *(_BYTE *)(v25 + 14), *v22, v27, &v26);
      }
    }
    else
    {
      ((void (__fastcall *)(_QWORD, __int64 **))v23)(*(_QWORD *)(a1 + 40), &v26);
    }
  }
  while ( a2 );
}
