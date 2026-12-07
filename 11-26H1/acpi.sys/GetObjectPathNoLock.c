/*
 * XREFs of GetObjectPathNoLock
 * Callers:
 *     AsyncEvalObject
 *     FindNSObj
 *     GetObjectPath
 *     GetObjectPathNoLock
 * Callees:
 *     GetObjectPathNoLock
 */

_BYTE *__fastcall GetObjectPathNoLock(__int64 a1)
{
  __int64 v2; // rbx
  _BYTE *Pool2; // rdi
  __int64 ObjectPathNoLock; // rax
  _BYTE *v5; // rsi
  _BYTE *result; // rax
  _BYTE *v7; // rcx
  __int64 i; // rbx
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  _BYTE *v13; // r9
  _BYTE *v14; // rcx
  __int64 v15; // rax
  bool v16; // zf
  __int64 v17; // r10
  __int64 v18; // rcx
  _BYTE *v19; // rax
  __int64 v20; // rdx
  const char *v21; // r9
  _BYTE *v22; // rax
  __int64 v23; // rax
  __int64 v24; // r10
  __int64 v25; // rcx
  _BYTE *v26; // rax
  __int64 v27; // rdx
  _BYTE *v28; // r8
  _BYTE *v29; // rax

  if ( a1 )
  {
    v2 = -1LL;
    if ( *(_QWORD *)(a1 + 16) )
    {
      Pool2 = 0LL;
      ObjectPathNoLock = GetObjectPathNoLock();
      v5 = (_BYTE *)ObjectPathNoLock;
      if ( !ObjectPathNoLock )
      {
        return Pool2;
      }
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( *(_BYTE *)(ObjectPathNoLock + v9) );
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v9 + 9, 'RTS_');
      if ( Pool2 )
      {
        v10 = -1LL;
        do
        {
          ++v10;
        }
        while ( v5[v10] );
        v11 = v10 + 1;
        if ( v11 )
        {
          if ( v11 > 0x7FFFFFFF )
          {
            *Pool2 = 0;
          }
          else
          {
            v12 = 2147483646LL;
            v13 = v5;
            v14 = Pool2;
            do
            {
              if ( !v12 )
              {
                break;
              }
              if ( !*v13 )
              {
                break;
              }
              *v14++ = *v13++;
              --v12;
              --v11;
            }
            while ( v11 );
            *(_BYTE *)((__PAIR128__((unsigned __int64)v14, v11) - 1) >> 64) = 0;
          }
        }
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) )
        {
          v15 = -1LL;
          do
          {
            v16 = v5[++v15] == 0;
          }
          while ( !v16 );
          v17 = v15 + 9;
          if ( (unsigned __int64)(v15 + 8) <= 0x7FFFFFFE )
          {
            v18 = v15 + 9;
            v19 = Pool2;
            do
            {
              if ( !*v19 )
              {
                break;
              }
              ++v19;
              --v18;
            }
            while ( v18 );
            if ( v18 )
            {
              v20 = 2147483646LL;
              v21 = ".";
              v22 = &Pool2[v17 - v18];
              while ( v20 && *v21 )
              {
                *v22++ = *v21++;
                --v20;
                if ( !--v18 )
                {
                  --v22;
                  break;
                }
              }
              *v22 = 0;
            }
          }
        }
        v23 = -1LL;
        do
        {
          v16 = v5[++v23] == 0;
        }
        while ( !v16 );
        v24 = v23 + 9;
        if ( (unsigned __int64)(v23 + 8) <= 0x7FFFFFFE )
        {
          v25 = v23 + 9;
          v26 = Pool2;
          do
          {
            if ( !*v26 )
            {
              break;
            }
            ++v26;
            --v25;
          }
          while ( v25 );
          if ( v25 )
          {
            v27 = 4LL;
            v28 = (_BYTE *)(a1 + 40);
            v29 = &Pool2[v24 - v25];
            while ( v27 && *v28 )
            {
              *v29++ = *v28++;
              --v27;
              if ( !--v25 )
              {
                --v29;
                break;
              }
            }
            *v29 = 0;
          }
        }
      }
      ExFreePoolWithTag(v5, 'RTS_');
      if ( !Pool2 )
      {
        return Pool2;
      }
      v7 = Pool2;
      do
      {
LABEL_11:
        ++v2;
      }
      while ( Pool2[v2] );
      for ( i = (unsigned int)(v2 - 1); (int)i >= 0; i = (unsigned int)(i - 1) )
      {
        if ( v7[i] != 95 )
        {
          break;
        }
        v7[i] = 0;
      }
      return Pool2;
    }
    result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, 'RTS_');
    Pool2 = result;
    if ( result )
    {
      *result = 92;
      v7 = result;
      goto LABEL_11;
    }
  }
  else
  {
    result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 1uLL, 'RTS_');
    if ( result )
    {
      *result = 0;
    }
  }
  return result;
}
