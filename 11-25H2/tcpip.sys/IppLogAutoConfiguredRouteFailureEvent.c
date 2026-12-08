/*
 * XREFs of IppLogAutoConfiguredRouteFailureEvent
 * Callers:
 *     IppValidateSetAllRouteParameters
 * Callees:
 *     McTemplateK0qqsqqqbr3br4qqq_EtwWriteTransfer
 */

char __fastcall IppLogAutoConfiguredRouteFailureEvent(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        int *a4,
        char a5,
        IN_ADDR *a6)
{
  int *v6; // rbp
  IN_ADDR *v7; // rbx
  int v8; // r10d
  int v9; // edi
  int v10; // esi
  ULONG S_addr; // r11d
  char v12; // r14
  char result; // al

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  LOBYTE(v10) = 0;
  LOBYTE(S_addr) = 0;
  v12 = 4;
  result = (char)a6;
  if ( (int *)a3 == &Ipv4Global )
  {
    v10 = *a4;
    if ( a6 )
    {
      S_addr = a6->S_un.S_addr;
    }
  }
  else
  {
    v12 = 6;
    v6 = a4;
    v8 = 16;
    if ( a6 )
    {
      v7 = a6;
      v9 = 16;
    }
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) )
  {
    result = unk_1402338AF;
    if ( unk_1402338AF < 0 )
    {
      return McTemplateK0qqsqqqbr3br4qqq_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               (__int64)a2,
               a3,
               *(_DWORD *)(a1 + 8),
               *a2,
               *(const char **)(a3 + 8),
               v8,
               v9,
               a5,
               (__int64)v6,
               (__int64)v7,
               v10,
               S_addr,
               v12);
    }
  }
  return result;
}
