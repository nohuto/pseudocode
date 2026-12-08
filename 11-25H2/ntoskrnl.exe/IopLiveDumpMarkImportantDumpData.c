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
  _QWORD v10[7]; // [rsp+28h] [rbp-58h] BYREF
  int v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+64h] [rbp-1Ch]
  int *v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+70h] [rbp-10h]
  int v15; // [rsp+74h] [rbp-Ch]

  v9 = 0;
  v10[3] = 0LL;
  MillisecondCounter = 0LL;
  v10[1] = 0LL;
  v3 = 0;
  v10[2] = a1 + 544;
  v10[4] = a2;
  v10[0] = &IoSetDumpRange;
  v10[5] = 1LL;
  if ( (*(_DWORD *)(a1 + 80) & 0x80u) != 0 )
  {
    MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  }
  for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
  {
    v9 = guard_dispatch_icall_no_overrides(a1);
    if ( v9 )
    {
      v6 = guard_dispatch_icall_no_overrides(a1, v10);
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
      v12 = 0;
      v15 = 0;
      v10[6] = (char *)&AddPageCallouts + 24 * i;
      v11 = 4;
      v13 = &v9;
      v14 = 4;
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
