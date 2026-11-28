/*
 * XREFs of TcpOptionsForSynSend @ 0x140020A00
 * Callers:
 *     TcpSegmentTcbSend @ 0x140021FB0 (TcpSegmentTcbSend.c)
 *     TcpSynTcbSend @ 0x1400B9EEC (TcpSynTcbSend.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IpNlpQueryPathInformation @ 0x140021070 (IpNlpQueryPathInformation.c)
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     IppFindInterfaceByRequest @ 0x140068598 (IppFindInterfaceByRequest.c)
 *     IppQueryInterface @ 0x1400EFE30 (IppQueryInterface.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TcpOptionsForSynSend(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        unsigned __int8 a6,
        char a7,
        _DWORD *a8,
        unsigned __int64 a9,
        char a10,
        unsigned int a11,
        unsigned int a12,
        unsigned __int8 *a13)
{
  _BYTE *v14; // rbx
  __int64 v16; // rax
  int v17; // edi
  __int64 (__fastcall *v18)(); // rax
  int v19; // edi
  int v20; // edi
  bool v21; // zf
  __int16 v22; // di
  __int64 result; // rax
  __int64 (__fastcall *v24)(_BYTE *); // rax
  int PathInformation; // eax
  _BYTE *v26; // rcx
  __int64 InterfaceByRequest; // rax
  void *v28; // r11
  __int64 v29; // r10
  _BYTE v30[24]; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD *v31; // [rsp+40h] [rbp-C8h]
  _BYTE v32[40]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v33; // [rsp+70h] [rbp-98h]
  _QWORD v34[18]; // [rsp+88h] [rbp-80h] BYREF

  v14 = (_BYTE *)(a2 + 20);
  if ( !a3 )
    goto LABEL_12;
  if ( a7 )
  {
    memset(v34, 0, 0x88uLL);
    *(_OWORD *)v30 = a9;
    v31 = 0LL;
    *(_QWORD *)&v30[16] = v34;
    v24 = *(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)(a1 + 48) + 80LL);
    if ( (char *)v24 == (char *)IpNlpQueryPathInformation )
      PathInformation = IpNlpQueryPathInformation(v30);
    else
      PathInformation = v24(v30);
    if ( PathInformation < 0 )
    {
      v20 = 1240;
      if ( *(_WORD *)(a1 + 24) != 23 )
        v20 = 556;
    }
    else
    {
      v20 = HIDWORD(v34[2]);
    }
    if ( v34[14] )
      InetDereferenceNextHopAf(a1);
    goto LABEL_10;
  }
  *(_QWORD *)v30 = *(_QWORD *)(a1 + 40);
  v16 = *(_QWORD *)(a1 + 48);
  v17 = 0;
  *(_OWORD *)&v30[8] = 0LL;
  memset(v32, 0, sizeof(v32));
  v31 = a8;
  v33 = 0LL;
  v18 = *(__int64 (__fastcall **)())(v16 + 168);
  if ( v18 != IpNlpQueryInterface )
  {
    v17 = ((__int64 (__fastcall *)(_BYTE *, _BYTE *))v18)(v30, &v32[8]);
    goto LABEL_8;
  }
  if ( !a8 )
  {
    InterfaceByRequest = IppFindInterfaceByRequest(v30);
    if ( !InterfaceByRequest )
      goto LABEL_42;
    IppQueryInterface(InterfaceByRequest, &v32[8]);
    v29 = *((_QWORD *)&v33 + 1);
    if ( !v31 )
      v29 = 0LL;
    *((_QWORD *)&v33 + 1) = v29;
    IppDereferenceInterface(v28);
LABEL_8:
    if ( v17 >= 0 )
      goto LABEL_9;
LABEL_42:
    v20 = 1240;
    if ( *(_WORD *)(a1 + 24) != 23 )
      v20 = 556;
    goto LABEL_10;
  }
  v19 = a8[92];
  if ( v19 )
  {
    v20 = v19 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a8 + 40LL) + 40LL);
    goto LABEL_10;
  }
LABEL_9:
  v20 = *(_DWORD *)&v32[8];
LABEL_10:
  v21 = v20 == 20;
  v22 = v20 - 20;
  if ( !v21 )
  {
    *((_WORD *)v14 + 1) = __ROR2__(v22, 8);
    *(_WORD *)v14 = 1026;
    v14 += 4;
  }
LABEL_12:
  if ( a4 )
  {
    *(_WORD *)v14 = 769;
    v14[3] = a10;
    v14[2] = 3;
    v14 += 4;
  }
  result = a6;
  if ( a5 != a6 )
  {
    *(_WORD *)v14 = 257;
    v14 += 2;
  }
  if ( a5 )
  {
    *(_WORD *)v14 = 516;
    v14 += 2;
  }
  if ( a6 )
  {
    *(_DWORD *)(v14 + 2) = _byteswap_ulong(a11);
    result = _byteswap_ulong(a12);
    *(_DWORD *)(v14 + 6) = result;
    *(_WORD *)v14 = 2568;
    v14 += 10;
  }
  if ( a13 )
  {
    v26 = v14 + 1;
    *v14 = 34;
    v14[1] = 2;
    v14 += 2;
    result = *a13;
    if ( (_BYTE)result )
    {
      *v26 = result + 2;
      memmove(v14, a13 + 1, *a13);
      result = *a13;
      v14 += result;
    }
  }
  if ( ((unsigned __int8)v14 & 1) != 0 )
    *v14++ = 1;
  if ( ((unsigned __int8)v14 & 2) != 0 )
    *(_WORD *)v14 = 257;
  return result;
}
