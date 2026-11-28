/*
 * XREFs of IppLogAutoConfiguredRouteFailureEvent @ 0x1401343C4
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x14009517C (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     McTemplateK0qqsqqqbr3br4qqq_EtwWriteTransfer @ 0x14017A348 (McTemplateK0qqsqqqbr3br4qqq_EtwWriteTransfer.c)
 */

char __fastcall IppLogAutoConfiguredRouteFailureEvent(__int64 a1, _DWORD *a2, __int64 a3, int *a4, char a5, int *a6)
{
  __int64 v6; // rbp
  __int64 v7; // rbx
  int v8; // r10d
  int v9; // edi
  int v10; // esi
  int v11; // r11d
  char v12; // r14
  char result; // al

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  LOBYTE(v10) = 0;
  LOBYTE(v11) = 0;
  v12 = 4;
  result = (char)a6;
  if ( (int *)a3 == &Ipv4Global )
  {
    v10 = *a4;
    if ( a6 )
      v11 = *a6;
  }
  else
  {
    v12 = 6;
    v6 = (__int64)a4;
    v8 = 16;
    if ( a6 )
    {
      v7 = (__int64)a6;
      v9 = 16;
    }
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) )
  {
    result = byte_1402338AF;
    if ( byte_1402338AF < 0 )
      return McTemplateK0qqsqqqbr3br4qqq_EtwWriteTransfer(
               (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
               (_DWORD)a2,
               a3,
               *(_DWORD *)(a1 + 8),
               *a2,
               *(_QWORD *)(a3 + 8),
               v8,
               v9,
               a5,
               v6,
               v7,
               v10,
               v11,
               v12);
  }
  return result;
}
