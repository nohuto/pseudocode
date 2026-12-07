/*
 * XREFs of ?_Tidy@?$deque@PEAVCMegaRectBatchCommand@@V?$allocator@PEAVCMegaRectBatchCommand@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$deque@PEAVCMegaRectBatchCommand@@V?$allocator@PEAVCMegaRectBatchCommand@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::deque<CMegaRectBatchCommand *>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // r14
  __int64 v5; // rbx
  void *v6; // rcx
  _QWORD *v7; // rcx

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
    {
      break;
    }
    v3 = v2 - 1;
    a1[4] = v3;
    if ( !v3 )
    {
      a1[3] = 0LL;
    }
  }
  v4 = a1 + 1;
  if ( a1[1] )
  {
    v5 = a1[2];
    if ( v5 )
    {
      do
      {
        --v5;
        v6 = *(void **)(a1[1] + 8 * v5);
        if ( v6 )
        {
          operator delete(v6);
        }
      }
      while ( v5 );
      v4 = a1 + 1;
    }
    v7 = (_QWORD *)a1[1];
    if ( (unsigned __int64)(8LL * a1[2]) >= 0x1000 )
    {
      if ( (unsigned __int64)v7 - *(v7 - 1) - 8 > 0x1F )
      {
        _invalid_parameter_noinfo_noreturn();
      }
      v7 = (_QWORD *)*(v7 - 1);
      v4 = a1 + 1;
    }
    operator delete(v7);
  }
  *v4 = 0LL;
  a1[2] = 0LL;
}
