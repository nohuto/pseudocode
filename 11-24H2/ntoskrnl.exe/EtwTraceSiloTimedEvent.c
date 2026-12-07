/*
 * XREFs of EtwTraceSiloTimedEvent
 * Callers:
 *     PfHardFaultLog
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     PsGetServerSiloGlobals
 */

_QWORD *__fastcall EtwTraceSiloTimedEvent(__int64 a1, __int16 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  _QWORD *result; // rax
  unsigned int v10; // ebx
  bool v11; // zf
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned int v15; // edi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  int v19; // [rsp+40h] [rbp-20h]
  int v20; // [rsp+44h] [rbp-1Ch]
  __int64 v21; // [rsp+48h] [rbp-18h]
  int v22; // [rsp+50h] [rbp-10h]
  int v23; // [rsp+54h] [rbp-Ch]

  result = (_QWORD *)EtwpHostSiloState;
  v23 = 0;
  v21 = a4;
  v10 = *(_DWORD *)(EtwpHostSiloState + 4520);
  v22 = 32;
  while ( 1 )
  {
    v11 = !_BitScanForward((unsigned int *)&v12, v10);
    if ( v11 )
    {
      break;
    }
    v10 &= v10 - 1;
    result = (_QWORD *)(EtwpHostSiloState + 32LL * (unsigned int)v12 + 4556);
    if ( result )
    {
      if ( (*(_DWORD *)result & 0x2000) != 0 )
      {
        v13 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v12 + 4505);
        v20 = 0;
        v19 = 8;
        v18 = a7 + 8 * (v13 - 1);
        result = (_QWORD *)EtwpLogKernelEvent(
                             (unsigned int)&v18,
                             EtwpHostSiloState,
                             *(unsigned __int8 *)(EtwpHostSiloState + 2LL * (unsigned int)v12 + 4504),
                             2,
                             a2,
                             5249026);
      }
    }
  }
  if ( a1 )
  {
    result = PsGetServerSiloGlobals(a1);
    v14 = result[104];
    if ( v14 )
    {
      v15 = *(_DWORD *)(v14 + 4520);
      while ( 1 )
      {
        v11 = !_BitScanForward((unsigned int *)&v17, v15);
        if ( v11 )
        {
          break;
        }
        v15 &= v15 - 1;
        result = (_QWORD *)(v14 + 32LL * (unsigned int)v17 + 4556);
        if ( result && (*(_DWORD *)result & 0x2000) != 0 )
        {
          v16 = *(unsigned __int8 *)(v14 + 2 * v17 + 4505);
          v20 = 0;
          v19 = 8;
          v18 = a7 + 8 * (v16 - 1);
          result = (_QWORD *)EtwpLogKernelEvent(
                               (unsigned int)&v18,
                               v14,
                               *(unsigned __int8 *)(v14 + 2LL * (unsigned int)v17 + 4504),
                               2,
                               a2,
                               5249026);
        }
      }
    }
  }
  return result;
}
