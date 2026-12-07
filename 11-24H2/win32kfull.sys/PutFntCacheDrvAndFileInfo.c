/*
 * XREFs of ?PutFntCacheDrvAndFileInfo@@YAXKPEAUHDEV__@@KPEAPEAUFONTFILEVIEW@@K@Z
 * Callers:
 *     UmfdLoadFontFileView
 * Callees:
 *     SearchFntCacheNewLink
 */

void __fastcall PutFntCacheDrvAndFileInfo(__int64 a1, HDEV a2, __int64 a3, struct FONTFILEVIEW **a4, unsigned int a5)
{
  struct FONTFILEVIEW **v5; // rsi
  __int16 v6; // r15
  unsigned int v8; // ebp
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // ecx
  __int64 v13; // rdx
  unsigned int i; // ebx
  unsigned int *v15; // rax
  _QWORD *v16; // rdx
  __int64 v17; // r8
  _QWORD *v18; // rax

  v5 = a4;
  v6 = a3;
  v8 = a1;
  v9 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 96);
  v12 = *(_DWORD *)(v9 + 19592);
  if ( (v12 & 3) != 0 )
  {
    v13 = *(_QWORD *)(v9 + 19600);
    if ( v13 )
    {
      if ( v8 )
      {
        for ( i = 0; i < 7; ++i )
        {
          if ( a2 == *(HDEV *)(v9 + 8LL * i + 19624) )
          {
            if ( i )
            {
              if ( (v12 & 2) != 0 )
              {
                v15 = SearchFntCacheNewLink(v8, v13, v10, v11);
                if ( v15 )
                {
                  if ( *((_WORD *)v15 + 7) )
                  {
                    v15[6] |= 1u;
                  }
                  else
                  {
                    *((_WORD *)v15 + 6) = i;
                    *((_WORD *)v15 + 7) = v6;
                    if ( a5 )
                    {
                      v16 = v15 + 10;
                      v17 = a5;
                      do
                      {
                        *((_DWORD *)v16 - 2) = *((_DWORD *)*v5 + 6);
                        v18 = *v5++;
                        *v16 = *v18;
                        v16 += 2;
                        --v17;
                      }
                      while ( v17 );
                    }
                  }
                }
                else
                {
                  *(_DWORD *)(*(_QWORD *)(v9 + 19600) + 16LL) |= 2u;
                }
                *(_DWORD *)(*(_QWORD *)(v9 + 19600) + 20LL) = 1;
              }
              else
              {
                *(_DWORD *)(v13 + 16) |= 2u;
              }
            }
            return;
          }
        }
      }
    }
  }
}
