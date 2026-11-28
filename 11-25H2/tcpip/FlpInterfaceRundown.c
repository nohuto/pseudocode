/*
 * XREFs of FlpInterfaceRundown @ 0x140100138
 * Callers:
 *     TcpipEtwCallback @ 0x140141A14 (TcpipEtwCallback.c)
 * Callees:
 *     FlpDereferenceInterface @ 0x1400FF414 (FlpDereferenceInterface.c)
 *     FlpGetNextInterface @ 0x140100364 (FlpGetNextInterface.c)
 *     McTemplateK0qxqqqqqbr6qqqqzq_EtwWriteTransfer @ 0x140100410 (McTemplateK0qxqqqqqbr6qqqqzq_EtwWriteTransfer.c)
 *     FlpGetFirstInterface @ 0x140141D28 (FlpGetFirstInterface.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

char *FlpInterfaceRundown()
{
  __int64 v0; // r14
  _BYTE **v1; // rsi
  char *result; // rax
  _BYTE *v3; // rbp
  __int64 *v4; // rbx
  const size_t *v5; // r11
  __int64 v6; // rbx
  unsigned __int8 *v7; // rdi
  _WORD v8[264]; // [rsp+90h] [rbp-258h] BYREF
  _QWORD v9[4]; // [rsp+2A0h] [rbp-48h] BYREF

  memset(v8, 0, 0x204uLL);
  v0 = 4LL;
  v9[0] = &Fl48pProviderState;
  v1 = (_BYTE **)v9;
  v9[1] = &Fl68pProviderState;
  v9[2] = &Fl4tpProviderState;
  result = (char *)&Fl6tpProviderState;
  v9[3] = &Fl6tpProviderState;
  do
  {
    v3 = *v1;
    if ( **v1 )
    {
      for ( result = (char *)FlpGetFirstInterface(v3 + 440); ; result = (char *)FlpGetNextInterface(v3 + 440, v6) )
      {
        v7 = (unsigned __int8 *)result;
        if ( !result )
          break;
        v4 = (__int64 *)(result + 1088);
        if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, result + 1088, 8, 0, v8, 516, 20) < 0 )
        {
          v5 = &cchOriginalDestLength;
        }
        else
        {
          v5 = (const size_t *)&v8[1];
          v8[((unsigned __int64)v8[0] >> 1) + 1] = 0;
        }
        if ( (byte_1402338A2 & 4) != 0 )
          McTemplateK0qxqqqqqbr6qqqqzq_EtwWriteTransfer(
            v7[94],
            v7[92],
            (_DWORD)v7 + 1464,
            *((_DWORD *)v7 + 274),
            *v4,
            *((_WORD *)v3 + 46),
            *((_DWORD *)v7 + 276),
            *((_DWORD *)v7 + 236),
            *((_DWORD *)v7 + 275),
            v7[1162],
            (__int64)(v7 + 1464),
            *((_DWORD *)v7 + 293),
            *((_DWORD *)v7 + 295),
            v7[92],
            v7[94],
            (__int64)v5,
            v7[93]);
        v6 = *v4;
        FlpDereferenceInterface((volatile signed __int32 *)v7);
      }
    }
    ++v1;
    --v0;
  }
  while ( v0 );
  return result;
}
