/*
 * XREFs of ?_Tidy@?$deque@IV?$allocator@I@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$deque@IV?$allocator@I@std@@@std@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall std::deque<unsigned int>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  void **v4; // rdi
  _QWORD *v5; // r14
  __int64 v6; // rsi
  void *v7; // rcx
  void *v8; // rcx
  const struct std::nothrow_t *v9; // rdx
  unsigned __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  void *v11; // [rsp+48h] [rbp+10h] BYREF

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
  v4 = (void **)(a1 + 1);
  v5 = a1 + 1;
  if ( a1[1] )
  {
    v6 = a1[2];
    if ( v6 )
    {
      do
      {
        --v6;
        v7 = (void *)*((_QWORD *)*v4 + v6);
        if ( v7 )
        {
          operator delete(v7, (const struct std::nothrow_t *)0x10);
        }
      }
      while ( v6 );
      v5 = a1 + 1;
    }
    v8 = *v4;
    v9 = (const struct std::nothrow_t *)(8LL * a1[2]);
    v10 = (unsigned __int64)v9;
    v11 = v8;
    if ( (unsigned __int64)v9 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v11, &v10);
      v9 = (const struct std::nothrow_t *)v10;
      v8 = v11;
    }
    operator delete(v8, v9);
  }
  a1[2] = 0LL;
  *v5 = 0LL;
}
