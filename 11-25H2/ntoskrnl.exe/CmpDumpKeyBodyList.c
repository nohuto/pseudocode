/*
 * XREFs of CmpDumpKeyBodyList
 * Callers:
 *     CmpFreeAllMemory
 *     CmpSearchAndCountWorker
 *     CmpSearchForOpenSubKeys
 * Callees:
 *     CmpConstructName
 *     CmpDumpOneKeyBody
 *     CmpFreeTransientPoolWithTag
 */

void __fastcall CmpDumpKeyBodyList(_QWORD *a1, _DWORD *a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  unsigned int i; // ecx
  _QWORD **v8; // rsi
  struct _KPROCESS *v9; // rcx
  const void **v10; // r15
  _QWORD *v11; // r14
  __int64 *v12; // rsi
  __int64 v13; // r14

  v4 = 0;
  v5 = a3;
  LOBYTE(a3) = 1;
  if ( *a1 )
  {
    for ( i = 0; i < 4; ++i )
    {
      if ( a1[i + 17] )
      {
        LOBYTE(a3) = 0;
        break;
      }
    }
    v8 = (_QWORD **)(a1 + 15);
    if ( *v8 != v8 || (_BYTE)a3 != 1 )
    {
      v10 = (const void **)CmpConstructName((__int64)a1, 1LL, a3);
      if ( v10 )
      {
        v11 = *v8;
        if ( *v8 != v8 )
        {
          do
          {
            CmpDumpOneKeyBody(v9, (__int64)(v11 - 4), v10, v5);
            ++*a2;
            v11 = (_QWORD *)*v11;
          }
          while ( v11 != v8 );
          v4 = 0;
        }
        v12 = a1 + 17;
        do
        {
          v13 = *v12;
          if ( (unsigned __int64)*v12 >= 3 && v13 == _InterlockedCompareExchange64(&a1[v4 + 17], 1LL, v13) )
          {
            CmpDumpOneKeyBody((struct _KPROCESS *)1, v13, v10, v5);
            ++*a2;
            _InterlockedCompareExchange64(&a1[v4 + 17], v13, 1LL);
          }
          ++v4;
          ++v12;
        }
        while ( v4 < 4 );
        CmpFreeTransientPoolWithTag(v10, 0x624E4D43u);
      }
      else if ( v5 )
      {
        *(_DWORD *)(v5 + 20) = -1073741670;
      }
    }
  }
}
