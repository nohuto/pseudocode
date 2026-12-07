/*
 * XREFs of EtwpUpdatePmcCounters
 * Callers:
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpAllocatePmcData
 */

__int64 __fastcall EtwpUpdatePmcCounters(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // r12d
  __int64 result; // rax
  __int64 v8; // r14
  __int64 i; // r8
  unsigned int v10; // r15d
  __int64 j; // rbx
  __int64 *v12; // rdi
  signed __int32 v13[20]; // [rsp+0h] [rbp-68h] BYREF
  int v14; // [rsp+80h] [rbp+18h] BYREF

  v6 = KeNumberProcessors_0;
  v14 = 0;
  if ( !a3 || a3 > EtwpMaxPmcCounter || *(_DWORD *)(a1 + 300) == 1 )
  {
    return 3221225485LL;
  }
  if ( *(_QWORD *)(a1 + 1064) || (result = EtwpAllocatePmcData(a1), !(_DWORD)result) )
  {
    v8 = *(_QWORD *)(a1 + 1064);
    if ( *(_DWORD *)(v8 + 20) )
    {
      return 3221226243LL;
    }
    else
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v13[16] = i;
        if ( (unsigned int)i >= a3 )
        {
          break;
        }
        *(_DWORD *)(*(_QWORD *)v8 + 4 * i) = *(_DWORD *)(a2 + 4 * i);
      }
      v10 = 0;
      v14 = 1886876741;
      for ( j = 0LL; (unsigned int)j < v6; j = (unsigned int)(j + 1) )
      {
        v10 = guard_dispatch_icall_no_overrides(
                (unsigned int)j,
                *(_QWORD *)v8,
                a3,
                &v14,
                v8 + 8 * ((unsigned int)j + 3LL),
                0LL);
        if ( v10 )
        {
          break;
        }
      }
      if ( v10 )
      {
        if ( (_DWORD)j )
        {
          v12 = (__int64 *)(v8 + 24);
          do
          {
            guard_dispatch_icall_no_overrides(*v12);
            *v12++ = 0LL;
            --j;
          }
          while ( j );
        }
      }
      else
      {
        *(_DWORD *)(v8 + 20) = a3;
        _InterlockedOr(v13, 0);
        _InterlockedOr((volatile signed __int32 *)(a1 + 816), 0x800u);
      }
      return v10;
    }
  }
  return result;
}
