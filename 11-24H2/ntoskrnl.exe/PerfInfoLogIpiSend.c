/*
 * XREFs of PerfInfoLogIpiSend
 * Callers:
 *     KiIpiSendRequest
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

__int64 __fastcall PerfInfoLogIpiSend(__int64 a1, int a2, __int64 a3, int a4, unsigned __int16 *a5)
{
  int v6; // edx
  __int64 result; // rax
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v11; // rcx
  __int64 v12; // [rsp+38h] [rbp-9h] BYREF
  int v13; // [rsp+40h] [rbp-1h]
  int v14; // [rsp+44h] [rbp+3h]
  int v15; // [rsp+48h] [rbp+7h]
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+50h] [rbp+Fh] BYREF
  __int64 *v17; // [rsp+60h] [rbp+1Fh]
  int v18; // [rsp+68h] [rbp+27h]
  int v19; // [rsp+6Ch] [rbp+2Bh]
  unsigned __int16 *v20; // [rsp+70h] [rbp+2Fh]
  int v21; // [rsp+78h] [rbp+37h]
  int v22; // [rsp+7Ch] [rbp+3Bh]

  v19 = 0;
  v13 = a2;
  v12 = a3;
  v6 = *a5;
  v22 = 0;
  v20 = a5 + 4;
  v14 = a4;
  v15 = v6;
  v21 = 8 * v6;
  result = EtwpHostSiloState;
  v17 = &v12;
  v18 = 20;
  v8 = *(_DWORD *)(EtwpHostSiloState + 4520);
  while ( _BitScanForward((unsigned int *)&v11, v8) )
  {
    v8 &= v8 - 1;
    result = EtwpHostSiloState + 32LL * (unsigned int)v11 + 4556;
    if ( result )
    {
      if ( (*(_DWORD *)(result + 8) & 0x400000) != 0 )
      {
        v9 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v11 + 4505);
        v16.Reserved = 0;
        v16.Size = 8;
        v16.Ptr = a1 + 8 * (v9 - 1);
        EtwpLogKernelEvent(
          &v16,
          (_SLIST_ENTRY *)EtwpHostSiloState,
          *(unsigned __int8 *)(EtwpHostSiloState + 2LL * (unsigned int)v11 + 4504),
          3u,
          3952,
          5249538);
      }
    }
  }
  return result;
}
