/*
 * XREFs of FlpInterfaceRundown
 * Callers:
 *     TcpipEtwCallback
 * Callees:
 *     __security_check_cookie
 *     FlpDereferenceInterface
 *     FlpGetFirstInterface
 *     FlpGetNextInterface
 *     McTemplateK0qxqqqqqbr6qqqqzq_EtwWriteTransfer
 *     memset
 */

volatile signed __int32 *FlpInterfaceRundown()
{
  __int64 v0; // r14
  volatile signed __int32 **v1; // rsi
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v3; // rbp
  __int64 *v4; // rbx
  const wchar_t *v5; // r11
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // [rsp+20h] [rbp-2C8h]
  __int64 v9; // [rsp+28h] [rbp-2C0h]
  __int64 v10; // [rsp+38h] [rbp-2B0h]
  __int64 v11; // [rsp+40h] [rbp-2A8h]
  _WORD v12[264]; // [rsp+90h] [rbp-258h] BYREF
  _QWORD v13[4]; // [rsp+2A0h] [rbp-48h] BYREF

  memset(v12, 0, 0x204uLL);
  v0 = 4LL;
  v13[0] = &Fl48pProviderState;
  v1 = (volatile signed __int32 **)v13;
  v13[1] = &Fl68pProviderState;
  v13[2] = &Fl4tpProviderState;
  result = (volatile signed __int32 *)&Fl6tpProviderState;
  v13[3] = &Fl6tpProviderState;
  do
  {
    v3 = *v1;
    if ( *(_BYTE *)*v1 )
    {
      for ( result = FlpGetFirstInterface(v3 + 110); ; result = FlpGetNextInterface(v3 + 110, v6) )
      {
        v7 = (__int64)result;
        if ( !result )
        {
          break;
        }
        LODWORD(v11) = 20;
        LODWORD(v10) = 516;
        v4 = (__int64 *)(result + 272);
        LODWORD(v9) = 0;
        LODWORD(v8) = 8;
        if ( (int)NsiGetParameter(
                    1LL,
                    (__int64)&NPI_MS_NDIS_MODULEID,
                    0LL,
                    (__int64)(result + 272),
                    v8,
                    v9,
                    (__int64)v12,
                    v10,
                    v11) < 0 )
        {
          v5 = (const wchar_t *)&cchOriginalDestLength;
        }
        else
        {
          v5 = &v12[1];
          v12[((unsigned __int64)v12[0] >> 1) + 1] = 0;
        }
        if ( (unk_1402338A2 & 4) != 0 )
        {
          McTemplateK0qxqqqqqbr6qqqqzq_EtwWriteTransfer(
            *(unsigned __int8 *)(v7 + 94),
            *(unsigned __int8 *)(v7 + 92),
            v7 + 1464,
            *(_DWORD *)(v7 + 1096),
            *v4,
            *((_WORD *)v3 + 46),
            *(_DWORD *)(v7 + 1104),
            *(_DWORD *)(v7 + 944),
            *(_DWORD *)(v7 + 1100),
            *(unsigned __int8 *)(v7 + 1162),
            v7 + 1464,
            *(_DWORD *)(v7 + 1172),
            *(_DWORD *)(v7 + 1180),
            *(_BYTE *)(v7 + 92),
            *(_BYTE *)(v7 + 94),
            v5,
            *(_BYTE *)(v7 + 93));
        }
        v6 = *v4;
        FlpDereferenceInterface(v7);
      }
    }
    ++v1;
    --v0;
  }
  while ( v0 );
  return result;
}
