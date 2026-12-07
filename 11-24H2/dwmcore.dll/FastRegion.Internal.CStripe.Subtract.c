/*
 * XREFs of ?Subtract@CStripe@Internal@FastRegion@@QEAAXPEBV123@00@Z
 * Callers:
 *     ?Subtract@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 * Callees:
 *     <none>
 */

void __fastcall FastRegion::Internal::CStripe::Subtract(
        FastRegion::Internal::CStripe *this,
        const struct FastRegion::Internal::CStripe *a2,
        const struct FastRegion::Internal::CStripe *a3,
        const struct FastRegion::Internal::CStripe *a4)
{
  int *v5; // rax
  char *v6; // r10
  int *v7; // r9
  char *v8; // rbx
  _DWORD *v9; // rdx
  int v10; // ecx
  int v11; // r8d
  int v12; // ecx
  int v13; // r8d
  int *v14; // r9
  int v15; // ecx
  int v16; // r8d
  int v17; // ecx

  *(_DWORD *)this = *(_DWORD *)a4;
  v5 = (int *)((char *)a2 + *((int *)a2 + 1));
  v6 = (char *)a2 + *((int *)a2 + 3) + 8;
  v7 = (int *)((char *)a3 + *((int *)a3 + 1));
  v8 = (char *)a3 + *((int *)a3 + 3) + 8;
  v9 = (_DWORD *)((char *)this + *((int *)this + 1));
  if ( v5 == (int *)v6 )
  {
    goto LABEL_14;
  }
  if ( v7 == (int *)v8 )
  {
    goto LABEL_20;
  }
LABEL_3:
  while ( 2 )
  {
    while ( 1 )
    {
      v10 = *v5;
      v11 = *v7;
      if ( *v5 >= *v7 )
      {
        break;
      }
      ++v5;
      *v9++ = v10;
LABEL_5:
      v12 = *v5;
      v13 = *v7;
      if ( *v5 >= *v7 )
      {
        v14 = v7 + 1;
        if ( v13 < v12 )
        {
          *v9++ = v13;
          v15 = *v14;
          goto LABEL_11;
        }
        *v9 = v12;
        ++v5;
        ++v9;
        if ( v5 != (int *)v6 )
        {
          goto LABEL_16;
        }
        goto LABEL_14;
      }
      *v9 = v12;
      ++v5;
      ++v9;
      if ( v5 == (int *)v6 )
      {
        *((_DWORD *)this + 3) = (_DWORD)v9 - ((_DWORD)this + 8);
        return;
      }
    }
    v14 = v7 + 1;
    if ( v11 >= v10 )
    {
      v15 = *v14;
      goto LABEL_10;
    }
    while ( 1 )
    {
LABEL_16:
      v16 = *v5;
      v15 = *v14;
      if ( *v5 >= *v14 )
      {
        v7 = v14 + 1;
        if ( v15 >= v16 )
        {
          *v9 = v16;
          ++v5;
          ++v9;
          if ( v7 != (int *)v8 )
          {
            goto LABEL_5;
          }
        }
        else if ( v7 != (int *)v8 )
        {
          goto LABEL_3;
        }
        goto LABEL_19;
      }
LABEL_10:
      ++v5;
LABEL_11:
      if ( *v5 >= v15 )
      {
        break;
      }
      if ( ++v5 == (int *)v6 )
      {
        goto LABEL_14;
      }
    }
    v7 = v14 + 1;
    if ( v15 < *v5 )
    {
      *v9++ = v15;
      if ( v7 != (int *)v8 )
      {
        goto LABEL_5;
      }
LABEL_19:
      if ( v5 == (int *)v6 )
      {
        goto LABEL_14;
      }
      goto LABEL_20;
    }
    if ( ++v5 == (int *)v6 )
    {
      goto LABEL_14;
    }
    if ( v7 != (int *)v8 )
    {
      continue;
    }
    break;
  }
  do
  {
LABEL_20:
    v17 = *v5++;
    *v9++ = v17;
  }
  while ( v5 != (int *)v6 );
LABEL_14:
  *((_DWORD *)this + 3) = (_DWORD)v9 - ((_DWORD)this + 8);
}
