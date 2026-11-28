/*
 * XREFs of TcpPlumbWakePattern @ 0x140038320
 * Callers:
 *     <none>
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x140039864 (InetSetInterfacePropertyAf.c)
 *     IpNlpSetInterfaceProperty @ 0x1400398E0 (IpNlpSetInterfaceProperty.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1400B581C (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TcpPlumbWakePattern(
        __int64 a1,
        char a2,
        _DWORD *a3,
        const void *a4,
        unsigned int Size,
        __int64 a6,
        char a7)
{
  __int64 v10; // r13
  bool v11; // zf
  __int64 v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rcx
  __int16 v17; // dx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 (__fastcall *v21)(__int64 *, __int64 *); // rax
  int v22; // eax
  unsigned int v23; // edi
  _DWORD **v25; // rdx
  _DWORD *v26; // rcx
  char v27; // [rsp+28h] [rbp-D8h]
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  _OWORD *v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h]
  _OWORD v36[14]; // [rsp+90h] [rbp-70h] BYREF

  memset(v36, 0, 0xD8uLL);
  v10 = *(_QWORD *)(a1 + 24);
  memmove((char *)&v36[4] + 6, a4, Size);
  WORD3(v36[12]) = 48;
  BYTE12(v36[12]) = a7;
  WORD2(v36[4]) = Size;
  v11 = (*(_BYTE *)(a6 + 32) & 4) == 0;
  DWORD2(v36[12]) = a2 != 0 ? 1 : 4;
  if ( !v11 )
  {
    v12 = *(_QWORD *)(a6 + 104);
    v13 = *(_OWORD *)(a6 + 64);
    v36[0] = *(_OWORD *)(a6 + 48);
    v14 = *(_OWORD *)(a6 + 80);
    v36[1] = v13;
    v15 = *(_OWORD *)(a6 + 96);
    v36[2] = v14;
    v36[3] = v15;
    v16 = *(_QWORD *)(v12 + 24);
    v17 = *(_WORD *)(*(_QWORD *)(a6 + 96) + 24LL);
    if ( v17 == 2 )
    {
      if ( (*(_DWORD *)(v16 + 176) & 1) != 0 )
      {
        v18 = *(_QWORD *)(v16 + 48);
        goto LABEL_5;
      }
    }
    else if ( v17 == 23 && (*(_DWORD *)(v16 + 176) & 2) != 0 )
    {
      v18 = *(_QWORD *)(v16 + 72);
      goto LABEL_5;
    }
    v18 = 0LL;
LABEL_5:
    NetioNcmNotifyRedirectOnInterface(v18);
    v31 = *(_QWORD *)(a6 + 104);
    v35 = 216LL;
    v34 = v36;
    v19 = *(_QWORD *)(a6 + 96);
    v29 = 0LL;
    v30 = 0LL;
    v32 = 0LL;
    v20 = *(_QWORD *)(v19 + 48);
    v33 = 16LL;
    v21 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v20 + 192);
    if ( (char *)v21 == (char *)IpNlpSetInterfaceProperty )
      v22 = IpNlpSetInterfaceProperty(&v29, &v33);
    else
      v22 = v21(&v29, &v33);
    goto LABEL_7;
  }
  v25 = *(_DWORD ***)(a1 + 32);
  LOWORD(v36[0]) = *(_WORD *)(v10 + 24);
  DWORD1(v36[2]) = *(_DWORD *)(a1 + 116);
  v26 = (_DWORD *)**((_QWORD **)*v25 + 2);
  if ( *(_WORD *)(v10 + 24) == 2 )
  {
    DWORD1(v36[0]) = *v26;
    DWORD1(v36[1]) = *v25[2];
  }
  else
  {
    *(_OWORD *)((char *)v36 + 4) = *(_OWORD *)v26;
    *(_OWORD *)((char *)&v36[1] + 4) = *(_OWORD *)v25[2];
  }
  v22 = InetSetInterfacePropertyAf(v10, *((_QWORD *)*v25 + 1), 0, 16, 0, (__int64)v36, 216);
LABEL_7:
  v23 = v22;
  if ( v22 >= 0 )
    *a3 = v36[13];
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A8 & 8) != 0 )
  {
    v27 = *a3;
    v34 = 0LL;
    v33 = a1;
    McTemplateK0pqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_PLUMB_WAKE_PATTERN,
      (unsigned int)&v33,
      a1,
      a2,
      v27,
      v22);
  }
  return v23;
}
