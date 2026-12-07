/*
 * XREFs of PerfInfoLogInterruptHv
 * Callers:
 *     KiHvInterruptSubDispatch
 *     KiVmbusInterruptSubDispatch
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

void __fastcall PerfInfoLogInterruptHv(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  int v10; // [rsp+40h] [rbp-30h]
  int v11; // [rsp+44h] [rbp-2Ch]
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  int v13; // [rsp+50h] [rbp-20h]
  int v14; // [rsp+54h] [rbp-1Ch]
  __int64 *v15; // [rsp+58h] [rbp-18h]
  int v16; // [rsp+60h] [rbp-10h]
  int v17; // [rsp+64h] [rbp-Ch]

  v11 = 0;
  v17 = 0;
  v15 = &v9;
  v9 = a1;
  v10 = a2;
  v16 = 12;
  v4 = *(_DWORD *)(EtwpHostSiloState + 4520);
  while ( _BitScanForward((unsigned int *)&v6, v4) )
  {
    v4 &= v4 - 1;
    v7 = EtwpHostSiloState + 32LL * (unsigned int)v6 + 4556;
    if ( v7 )
    {
      if ( (*(_DWORD *)(v7 + 4) & 0x4000) != 0 )
      {
        v8 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v6 + 4505);
        v14 = 0;
        v13 = 8;
        v12 = a3 + 8 * (v8 - 1);
        EtwpLogKernelEvent(
          (char *)&v12,
          EtwpHostSiloState,
          *(unsigned __int8 *)(EtwpHostSiloState + 2LL * (unsigned int)v6 + 4504),
          2u,
          3907,
          5245442);
      }
    }
  }
}
