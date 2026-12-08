/*
 * XREFs of EtwLogPfnInfoRundown
 * Callers:
 *     EtwpEnumerateWorkingSet
 *     MmLogSystemShareablePfnInfo
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall EtwLogPfnInfoRundown(__int64 a1, int a2, int a3, __int64 *a4)
{
  _SLIST_ENTRY *v5; // rbp
  __int64 v6; // rax
  __int64 *v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 *v9; // rsi
  __int64 result; // rax
  __int64 v11; // rax
  struct _EVENT_DATA_DESCRIPTOR v12; // [rsp+30h] [rbp-68h] BYREF
  __int64 *v13; // [rsp+40h] [rbp-58h]
  int i; // [rsp+48h] [rbp-50h]
  int v15; // [rsp+4Ch] [rbp-4Ch]
  __int64 *v16; // [rsp+50h] [rbp-48h]
  int v17; // [rsp+58h] [rbp-40h]
  int v18; // [rsp+5Ch] [rbp-3Ch]

  v5 = *(_SLIST_ENTRY **)&a2;
  if ( a1 )
  {
    v6 = *(unsigned int *)(a1 + 464);
  }
  else
  {
    v6 = 0xFFFFFFFFLL;
  }
  *a4 = v6;
  v7 = a4 + 1;
  v8 = a4[1];
  v9 = a4 + 2;
  v12.Reserved = 0;
  result = 8LL;
  v15 = 0;
  v12.Ptr = (ULONGLONG)a4;
  v12.Size = 8;
  v13 = a4 + 1;
  for ( i = 8; v8; v8 -= *v7 )
  {
    v11 = v8;
    v16 = v9;
    if ( v8 > 0x7FC )
    {
      v11 = 2044LL;
    }
    v18 = 0;
    *v7 = v11;
    v17 = 32 * v11;
    EtwpLogKernelEvent(&v12, v5, a3, 3u, 644, 5249026);
    result = 32 * *v7;
    v9 = (__int64 *)((char *)v9 + result);
  }
  return result;
}
