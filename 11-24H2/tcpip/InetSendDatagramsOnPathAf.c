/*
 * XREFs of InetSendDatagramsOnPathAf @ 0x14008FAE0
 * Callers:
 *     RawSendMessagesOnPathCreation @ 0x14004BE18 (RawSendMessagesOnPathCreation.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetSendDatagramsOnPathAf(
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
  _QWORD *v22; // r8
  __int64 (__fastcall *v23)(); // rax
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 result; // rax
  __int64 *v28; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  __int64 v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+68h] [rbp-98h]
  int v34; // [rsp+70h] [rbp-90h]
  int v35; // [rsp+74h] [rbp-8Ch]
  __int16 v36; // [rsp+78h] [rbp-88h]
  __int16 v37; // [rsp+7Ah] [rbp-86h]
  int v38; // [rsp+7Ch] [rbp-84h]
  int v39; // [rsp+80h] [rbp-80h]
  int v40; // [rsp+84h] [rbp-7Ch]
  int v41; // [rsp+88h] [rbp-78h]
  int v42; // [rsp+8Ch] [rbp-74h]
  __int64 v43; // [rsp+90h] [rbp-70h]
  __int128 v44; // [rsp+98h] [rbp-68h]
  __int128 v45; // [rsp+A8h] [rbp-58h]
  __int128 v46; // [rsp+B8h] [rbp-48h]
  __int128 v47; // [rsp+C8h] [rbp-38h]
  __int128 v48; // [rsp+D8h] [rbp-28h]
  __int128 v49; // [rsp+E8h] [rbp-18h]
  __int128 v50; // [rsp+F8h] [rbp-8h]
  __int64 v51; // [rsp+108h] [rbp+8h]
  _QWORD v52[2]; // [rsp+110h] [rbp+10h] BYREF

  v28 = 0LL;
  v34 = 0;
  v37 = 0;
  v39 = 0;
  v42 = 0;
  v51 = 0LL;
  v52[0] = 0LL;
  v52[1] = a17;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  if ( a16 )
    PsUpdateNetworkCounters(a16, v52, 16LL);
  v36 = a8;
  v29 = a9;
  v30 = a10;
  v38 = a11;
  v35 = a14;
  v43 = a3;
  v41 = a4;
  v31 = a5;
  v32 = a6;
  v40 = a15;
  v33 = a7;
  do
  {
    v28 = a2;
    v21 = a2;
    if ( *((_DWORD *)a2 + 40) || *((_DWORD *)a2 + 80) )
    {
      LOWORD(v34) = -1;
    }
    else
    {
      LOWORD(v34) = a12;
      LOWORD(v39) = a13;
    }
    a2 = (__int64 *)*a2;
    *v21 = 0LL;
    v22 = *(_QWORD **)(a1 + 40);
    v23 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 16LL);
    if ( v23 == IpNlpSendDatagrams )
    {
      v24 = *v22 + 72 * (*(unsigned __int16 *)(v22[5] + 4LL) + 7LL);
      *((_DWORD *)v28 + 34) &= ~0x2000000u;
      v25 = v22[5];
      if ( (*(_BYTE *)(v25 + 14) & 0x10) != 0 )
        v26 = *(_QWORD *)(v24 + 64);
      else
        LODWORD(v26) = v29;
      result = IppSendDatagramsCommon(0, *(unsigned __int8 *)(v25 + 14), *v22, v26, (unsigned int)&v28);
    }
    else
    {
      result = ((__int64 (__fastcall *)(_QWORD, __int64 **))v23)(*(_QWORD *)(a1 + 40), &v28);
    }
  }
  while ( a2 );
  return result;
}
