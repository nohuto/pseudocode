/*
 * XREFs of ?ZOrderByOwner2@@YAPEAUtagSMWP@@PEAU1@H@Z
 * Callers:
 *     ?ZOrderByOwner@@YAPEAUtagSMWP@@PEAU1@@Z
 * Callees:
 *     ?AddSelfAndOwnees@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@11HI@Z
 *     PWInsertAfter
 */

struct tagSMWP *__fastcall ZOrderByOwner2(struct tagSMWP *a1, int a2)
{
  __int64 v2; // r15
  struct tagSMWP *v3; // rbp
  __int64 v5; // rsi
  struct tagWND *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rbx
  struct tagWND *v9; // r12
  struct tagWND *v10; // rdx
  struct tagWND *v11; // rcx
  struct tagWND *v12; // rax
  bool i; // zf
  struct tagWND *v14; // r10
  struct tagWND *v16; // rcx
  struct tagWND *j; // r11
  struct tagWND *v18; // r8
  struct tagWND *v19; // rax
  __int64 v20; // r9
  struct tagWND *v21; // rdi
  struct tagWND *v22; // r8
  struct tagWND *n; // rax
  struct tagWND *v24; // rax
  struct tagWND *jj; // rdx
  struct tagSMWP *v26; // rax
  struct tagWND *kk; // r8
  struct tagWND *mm; // rax
  struct tagWND *v29; // rax
  __int64 v30; // rcx
  struct tagWND *v31; // rdx
  struct tagWND *k; // r8
  struct tagWND *m; // rax
  struct tagWND *v34; // rax
  struct tagWND *ii; // rax

  v2 = *((_QWORD *)a1 + 5);
  v3 = a1;
  v5 = 168LL * a2;
  if ( (*(_DWORD *)(v5 + v2 + 32) & 0x204) == 0 )
  {
    v6 = (struct tagWND *)_HMObjectFromHandle(*(_QWORD *)(v5 + v2));
    v8 = 0LL;
    v9 = (struct tagWND *)PWInsertAfter(*(_QWORD *)(v5 + v2 + 8), v7);
    v10 = *(struct tagWND **)(*((_QWORD *)v6 + 13) + 112LL);
    if ( v10 )
    {
      do
      {
        v11 = (struct tagWND *)*((_QWORD *)v10 + 15);
        v12 = v10;
        for ( i = v10 == v11; !i; i = v11 == *((struct tagWND **)v10 + 13) )
        {
          v12 = v11;
          if ( !v11 )
          {
            break;
          }
          v11 = (struct tagWND *)*((_QWORD *)v11 + 13);
        }
        if ( v6 == v12 )
        {
          break;
        }
        v10 = (struct tagWND *)*((_QWORD *)v10 + 11);
      }
      while ( v10 );
    }
    else
    {
      v10 = 0LL;
    }
    v14 = (struct tagWND *)*((_QWORD *)v6 + 15);
    if ( v14 || v10 )
    {
      v16 = v6;
      for ( j = v6; ; j = v19 )
      {
        v18 = (struct tagWND *)*((_QWORD *)v16 + 15);
        v19 = v16;
        v20 = *((_QWORD *)v16 + 13);
        if ( v16 != v18 )
        {
          v19 = (struct tagWND *)*((_QWORD *)v16 + 15);
          if ( v18 )
          {
            do
            {
              v30 = *((_QWORD *)v19 + 13);
              if ( v30 == v20 )
              {
                break;
              }
              v19 = (struct tagWND *)*((_QWORD *)v19 + 13);
            }
            while ( v30 );
          }
        }
        v16 = v19;
        if ( !v19 )
        {
          break;
        }
      }
      v21 = v9;
      if ( v9 )
      {
        if ( v9 == (struct tagWND *)1 )
        {
          v31 = *(struct tagWND **)(*((_QWORD *)v6 + 13) + 112LL);
          if ( !v31 )
          {
            goto LABEL_61;
          }
          do
          {
            if ( (*(_BYTE *)(*((_QWORD *)v31 + 5) + 20LL) & 0x20) != 0 )
            {
              break;
            }
            for ( k = v31; k; k = v34 )
            {
              for ( m = k; m; m = (struct tagWND *)*((_QWORD *)m + 13) )
              {
                if ( m == j )
                {
                  goto LABEL_59;
                }
              }
              v34 = 0LL;
              if ( *((struct tagWND **)k + 15) != k )
              {
                v34 = (struct tagWND *)*((_QWORD *)k + 15);
              }
            }
            v21 = v31;
LABEL_59:
            v31 = (struct tagWND *)*((_QWORD *)v31 + 11);
          }
          while ( v31 );
          if ( v21 == (struct tagWND *)1 )
          {
LABEL_61:
            *(_DWORD *)(v5 + v2 + 32) |= 4u;
          }
        }
        else
        {
          v22 = v9;
LABEL_18:
          if ( v22 )
          {
            for ( n = v22; ; n = (struct tagWND *)*((_QWORD *)n + 13) )
            {
              if ( !n )
              {
                v24 = 0LL;
                if ( *((struct tagWND **)v22 + 15) != v22 )
                {
                  v24 = (struct tagWND *)*((_QWORD *)v22 + 15);
                }
                v22 = v24;
                goto LABEL_18;
              }
              if ( n == j )
              {
                break;
              }
            }
            if ( !v10 )
            {
              for ( ii = v9; ii; ii = (struct tagWND *)*((_QWORD *)ii + 11) )
              {
                if ( ii == v14 )
                {
                  return v3;
                }
              }
            }
            v21 = 0LL;
            for ( jj = *(struct tagWND **)(*((_QWORD *)v6 + 13) + 112LL); jj; jj = (struct tagWND *)*((_QWORD *)jj + 11) )
            {
              for ( kk = jj; kk; kk = v29 )
              {
                for ( mm = kk; mm; mm = (struct tagWND *)*((_QWORD *)mm + 13) )
                {
                  if ( mm == j )
                  {
                    goto LABEL_28;
                  }
                }
                v29 = 0LL;
                if ( *((struct tagWND **)kk + 15) != kk )
                {
                  v29 = (struct tagWND *)*((_QWORD *)kk + 15);
                }
              }
              v21 = jj;
            }
          }
        }
      }
LABEL_28:
      if ( (*(_DWORD *)(v5 + v2 + 32) & 4) == 0 )
      {
        --*((_DWORD *)v3 + 7);
        v26 = AddSelfAndOwnees(
                v3,
                j,
                v6,
                v9,
                a2,
                *(_DWORD *)(v5 + v2 + 32) & 0x40000 | (*(_DWORD *)(v5 + v2 + 32) >> 7) & 0x400u);
        v3 = v26;
        if ( v26 )
        {
          if ( v21 )
          {
            v8 = *(_QWORD *)v21;
          }
          *(_QWORD *)(*((_QWORD *)v26 + 5) + v5 + 8) = v8;
        }
      }
    }
  }
  return v3;
}
