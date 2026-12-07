/*
 * XREFs of EtwpCCSwapFlush
 * Callers:
 *     EtwpCCSwapTrace
 * Callees:
 *     __security_check_cookie
 *     EtwpCloseLogger
 *     EtwpLogKernelEvent
 *     EtwpOpenLogger
 */

__int64 __fastcall EtwpCCSwapFlush(_DWORD *a1, int a2)
{
  int v3; // eax
  __int64 result; // rax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  __int64 v8; // rcx
  char v9[8]; // [rsp+30h] [rbp-28h] BYREF
  _DWORD *v10; // [rsp+38h] [rbp-20h] BYREF
  int v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+44h] [rbp-14h]

  v9[0] = 0;
  v10 = a1 + 4;
  v3 = *a1 - 16;
  v12 = 0;
  v11 = v3;
  result = EtwpHostSiloState;
  v5 = *(_DWORD *)(EtwpHostSiloState + 4520);
  while ( _BitScanForward((unsigned int *)&v8, v5) )
  {
    v5 &= v5 - 1;
    result = EtwpHostSiloState + 32LL * (unsigned int)v8 + 4556;
    if ( result )
    {
      result = *(unsigned int *)(result + 4);
      if ( (result & 4) != 0 && (result & 0x100) != 0 )
      {
        v6 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v8 + 4504);
        result = EtwpOpenLogger(v6, EtwpHostSiloState, 0, v9);
        if ( result )
        {
          if ( *(_DWORD *)(result + 200) == a2 )
          {
            EtwpLogKernelEvent((unsigned int)&v10, EtwpHostSiloState, v6, 1, 1317, 514);
          }
          result = EtwpCloseLogger(v6, EtwpHostSiloState, v9[0]);
        }
      }
    }
  }
  return result;
}
