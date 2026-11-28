/*
 * XREFs of TcpTemplatesInit @ 0x140134F90
 * Callers:
 *     NlStartup @ 0x14028AA54 (NlStartup.c)
 * Callees:
 *     TcpTemplatesShutdown @ 0x140155E0C (TcpTemplatesShutdown.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 TcpTemplatesInit()
{
  int v0; // edi
  unsigned __int64 v1; // rbx
  _BYTE v3[24]; // [rsp+20h] [rbp-48h] BYREF
  __int64 (__fastcall *v4)(int, int, int, int, __int64, int, __int64); // [rsp+38h] [rbp-30h]
  __int64 (*v5)(); // [rsp+40h] [rbp-28h]
  __int64 v6; // [rsp+48h] [rbp-20h]

  memset(v3, 0, sizeof(v3));
  v0 = 0;
  v6 = 0LL;
  v4 = TcpTemplatesFilter;
  v1 = 0LL;
  v5 = RawInitializeClient;
  while ( v1 < 0x20 )
  {
    *(_OWORD *)v3 = **(_OWORD **)((char *)&TemplateCalloutKeys + v1);
    v0 = FwpsCalloutRegisterWithoutDevice0(v3, 0LL);
    if ( v0 < 0 )
    {
      TcpTemplatesShutdown();
      return (unsigned int)v0;
    }
    v1 += 8LL;
  }
  return (unsigned int)v0;
}
