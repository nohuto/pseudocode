/*
 * XREFs of EtwKernelMemoryRundown
 * Callers:
 *     PopEndMirroring
 * Callees:
 *     __security_check_cookie
 *     EtwpKernelTraceRundown
 */

char EtwKernelMemoryRundown()
{
  __int64 v0; // rax
  unsigned int v1; // ebx
  __int64 v3; // rcx
  _OWORD v5[2]; // [rsp+38h] [rbp-30h] BYREF

  LOBYTE(v0) = EtwpHostSiloState;
  memset(v5, 0, sizeof(v5));
  DWORD1(v5[0]) = 8;
  v1 = *(_DWORD *)(EtwpHostSiloState + 4520);
  while ( _BitScanForward((unsigned int *)&v3, v1) )
  {
    v1 &= v1 - 1;
    v0 = EtwpHostSiloState + 32LL * (unsigned int)v3 + 4556;
    if ( v0 )
    {
      LODWORD(v0) = *(_DWORD *)(v0 + 20);
      if ( (v0 & 1) != 0 )
      {
        LOBYTE(v0) = EtwpKernelTraceRundown(
                       v5,
                       (struct _ETW_SILODRIVERSTATE *)EtwpHostSiloState,
                       *(unsigned __int8 *)(EtwpHostSiloState + 2 * v3 + 4504),
                       0,
                       0LL,
                       0);
      }
    }
  }
  return v0;
}
