/*
 * XREFs of TcpDeplumbWakePattern @ 0x1400385B0
 * Callers:
 *     <none>
 * Callees:
 *     IpNlpSetInterfaceProperty @ 0x1400398E0 (IpNlpSetInterfaceProperty.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1400B581C (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TcpDeplumbWakePattern(__int64 a1, int *a2, __int64 a3)
{
  int v6; // eax
  bool v7; // zf
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64 *, __int64 *); // rax
  unsigned int v10; // eax
  unsigned int v11; // edi
  char v13; // [rsp+28h] [rbp-D8h]
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  __int64 v17; // [rsp+60h] [rbp-A0h]
  __int64 v18; // [rsp+68h] [rbp-98h] BYREF
  _DWORD *v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+78h] [rbp-88h]
  _DWORD v21[56]; // [rsp+80h] [rbp-80h] BYREF

  memset(v21, 0, 0xD8uLL);
  v6 = *a2;
  v7 = (*(_BYTE *)(a3 + 32) & 4) == 0;
  v15 = 0LL;
  v21[52] = v6;
  v20 = 216LL;
  v18 = 17LL;
  v14 = 0LL;
  v17 = 0LL;
  if ( v7 )
  {
    v16 = *(_QWORD *)(**(_QWORD **)(a1 + 32) + 8LL);
    v19 = v21;
    v8 = *(_QWORD *)(a1 + 24);
  }
  else
  {
    v16 = *(_QWORD *)(a3 + 104);
    v19 = v21;
    v8 = *(_QWORD *)(a3 + 96);
  }
  v9 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(*(_QWORD *)(v8 + 48) + 192LL);
  if ( (char *)v9 == (char *)IpNlpSetInterfaceProperty )
    v10 = IpNlpSetInterfaceProperty(&v14, &v18);
  else
    v10 = v9(&v14, &v18);
  v11 = v10;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A8 & 8) != 0 )
  {
    v13 = *a2;
    v19 = 0LL;
    v18 = a1;
    McTemplateK0pqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DEPLUMB_WAKE_PATTERN,
      (unsigned int)&v18,
      a1,
      0,
      v13,
      v10);
  }
  return v11;
}
