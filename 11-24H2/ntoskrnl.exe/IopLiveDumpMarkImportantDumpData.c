/*
 * XREFs of IopLiveDumpMarkImportantDumpData
 * Callers:
 *     IopLiveDumpCollectPages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 *     IopLiveDumpTraceMarkImportantDumpDataDuration
 */

__int64 __fastcall IopLiveDumpMarkImportantDumpData(__int64 a1, __int64 a2)
{
  __int64 MillisecondCounter; // r14
  unsigned int v3; // edi
  __int64 i; // rbx
  int v6; // eax
  __int64 v7; // rax
  int v9; // [rsp+20h] [rbp-60h] BYREF
  void *v10; // [rsp+28h] [rbp-58h]
  __int64 v11; // [rsp+30h] [rbp-50h]
  __int64 v12; // [rsp+38h] [rbp-48h]
  __int64 v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+48h] [rbp-38h]
  __int64 v15; // [rsp+50h] [rbp-30h]
  char *v16; // [rsp+58h] [rbp-28h]
  int v17; // [rsp+60h] [rbp-20h]
  int v18; // [rsp+64h] [rbp-1Ch]
  int *v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+70h] [rbp-10h]
  int v21; // [rsp+74h] [rbp-Ch]

  v9 = 0;
  v13 = 0LL;
  MillisecondCounter = 0LL;
  v11 = 0LL;
  v3 = 0;
  v12 = a1 + 544;
  v14 = a2;
  v10 = &IoSetDumpRange;
  v15 = 1LL;
  if ( (*(_DWORD *)(a1 + 80) & 0x80u) != 0 )
  {
    MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  }
  for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
  {
    v9 = guard_dispatch_icall_no_overrides(a1);
    if ( v9 )
    {
      v6 = guard_dispatch_icall_no_overrides(a1);
      if ( v6 < 0 )
      {
        if ( v6 == -1073741789 )
        {
          v3 = 0;
          break;
        }
        v3 = v6;
      }
    }
    if ( IopLiveDumpIsTracingEnabled() )
    {
      v18 = 0;
      v21 = 0;
      v16 = (char *)&AddPageCallouts + 24 * i;
      v17 = 4;
      v19 = &v9;
      v20 = 4;
      IopLiveDumpTrace();
    }
  }
  if ( (*(_DWORD *)(a1 + 80) & 0x80u) != 0 )
  {
    v7 = IopLiveDumpGetMillisecondCounter(0);
    IopLiveDumpTraceMarkImportantDumpDataDuration(a1, v7 - MillisecondCounter);
  }
  return v3;
}
