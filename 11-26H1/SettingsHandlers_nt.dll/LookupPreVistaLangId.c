/*
 * XREFs of LookupPreVistaLangId
 * Callers:
 *     LookupLangID
 * Callees:
 *     _wcsicmp
 *     memcpy_0
 */

void __fastcall LookupPreVistaLangId(wchar_t *String1, wchar_t *a2, void *a3)
{
  wchar_t *v5; // rdi
  int i; // esi
  __int64 v7; // rax
  __int64 v8; // rbx
  _WORD *v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rax

  if ( String1 )
  {
    v5 = String1;
    if ( a2 )
    {
      if ( a3 )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= 2 )
          {
            return;
          }
          if ( (unsigned __int16)(*v5 - 97) > 0x19u )
          {
            if ( (unsigned __int16)(*v5 - 65) > 0x19u )
            {
              goto LABEL_15;
            }
            v7 = (unsigned int)*v5 - 65;
          }
          else
          {
            v7 = (unsigned int)*v5 - 97;
          }
          if ( (unsigned int)v7 < 0x1A )
          {
            _mm_lfence();
            v8 = qword_1802CA7D0[v7];
            if ( v8 )
            {
              while ( **(_WORD **)v8 )
              {
                if ( !wcsicmp(v5, *(const wchar_t **)v8) )
                {
                  v9 = *(_WORD **)(v8 + 8);
                  v10 = -1LL;
                  v11 = -1LL;
                  do
                  {
                    ++v11;
                  }
                  while ( v9[v11] );
                  if ( v11 < 0x55 )
                  {
                    do
                    {
                      ++v10;
                    }
                    while ( v9[v10] );
                    memcpy_0(a3, v9, 2 * v10 + 2);
                  }
                  return;
                }
                v8 += 16LL;
              }
            }
          }
LABEL_15:
          v5 = a2;
        }
      }
    }
  }
}
