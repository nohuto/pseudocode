/*
 * XREFs of FlpGetInterfaceActivity @ 0x14019B584
 * Callers:
 *     FlQueryInterface @ 0x140069720 (FlQueryInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpGetInterfaceActivity(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  _QWORD *v4; // rdi
  ULONG MaximumProcessorCount; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // rcx

  v1 = 0LL;
  v2 = *(_QWORD *)(*a1 + 72LL);
  if ( !*(_BYTE *)(*a1 + 80LL) )
    return 3221225659LL;
  v4 = (_QWORD *)a1[3];
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount )
  {
    v6 = v4[1];
    v7 = v4[3];
    v8 = v4[4];
    v9 = MaximumProcessorCount;
    do
    {
      v10 = *(_QWORD *)(*(_QWORD *)(v2 + 992) + v1);
      v1 += 32LL;
      *v4 += v10;
      v6 += *(_QWORD *)(*(_QWORD *)(v2 + 992) + v1 - 24);
      v4[1] = v6;
      v7 += *(_QWORD *)(*(_QWORD *)(v2 + 992) + v1 - 16);
      v4[3] = v7;
      v8 += *(_QWORD *)(*(_QWORD *)(v2 + 992) + v1 - 8);
      v4[4] = v8;
      --v9;
    }
    while ( v9 );
  }
  return 0LL;
}
