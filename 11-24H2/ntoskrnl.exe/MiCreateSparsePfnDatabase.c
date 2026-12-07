/*
 * XREFs of MiCreateSparsePfnDatabase
 * Callers:
 *     MiCreatePfnDatabase
 * Callees:
 *     MxMapPfnRange
 */

unsigned __int64 __fastcall MiCreateSparsePfnDatabase(__int64 a1)
{
  int v1; // r14d
  __int64 v2; // rax
  ULONG_PTR v3; // r9
  int v4; // esi
  ULONG_PTR v5; // r15
  unsigned __int64 i; // rbx
  int v7; // edi
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // r8d
  _QWORD **v11; // rax
  unsigned __int64 v12; // rcx
  _QWORD *v13; // rcx
  int v14; // esi
  unsigned __int64 result; // rax

  v1 = 0;
  v2 = *(_QWORD *)(a1 + 360);
  v3 = -1LL;
  v4 = 3;
  v5 = 0LL;
  if ( (v2 & 1) != 0 )
  {
    if ( v2 == 1 )
    {
      goto LABEL_58;
    }
    i = v2 ^ ((a1 + 352) | 1);
  }
  else
  {
    i = *(_QWORD *)(a1 + 360);
  }
  if ( i )
  {
    while ( 1 )
    {
      v7 = *(_DWORD *)(i + 24);
      v8 = v7 & 0x1FFFFFFF;
      if ( (unsigned int)v8 <= 0x2C && (v9 = 0x15C5C0C00048LL, _bittest64(&v9, v8)) )
      {
        if ( v3 != -1LL )
        {
          goto LABEL_9;
        }
      }
      else
      {
        if ( v3 != -1LL )
        {
          if ( v3 + v5 != *(_QWORD *)(i + 32) )
          {
            goto LABEL_9;
          }
          if ( (v4 & 0x20000000) != 0 && (v4 & 0x1FFFFFFF) != 2 && (v4 & 0x1FFFFFFF) != 0x18 )
          {
            goto LABEL_37;
          }
          if ( (v7 & 0x20000000) != 0 && (_DWORD)v8 != 2 && (_DWORD)v8 != 24 )
          {
            if ( (v4 & 0x20000000) == 0 )
            {
LABEL_9:
              if ( (v4 & 0x20000000) == 0 )
              {
                goto LABEL_12;
              }
LABEL_10:
              if ( (v4 & 0x1FFFFFFF) == 2 || (v10 = 1, (v4 & 0x1FFFFFFF) == 0x18) )
              {
LABEL_12:
                v10 = 0;
              }
              MxMapPfnRange(v3, v5, v10);
              if ( (v7 & 0x1FFFFFFF) == 0x1E
                || (v7 & 0x1FFFFFFF) == 0x1F
                || (v7 & 0x1FFFFFFF) == 6
                || (v7 & 0x1FFFFFFF) == 0x20
                || (v7 & 0x1FFFFFFF) == 0x22
                || (v7 & 0x1FFFFFFF) == 0x17
                || (v7 & 0x1FFFFFFF) == 3
                || (v7 & 0x1FFFFFFF) == 0x16
                || (v7 & 0x1FFFFFFF) == 0x2A
                || (v7 & 0x1FFFFFFF) == 0x26
                || (v7 & 0x1FFFFFFF) == 0x27
                || (v7 & 0x1FFFFFFF) == 0x2C
                || (v7 & 0x1FFFFFFF) == 0x28 )
              {
                v3 = -1LL;
              }
              else
              {
                v3 = *(_QWORD *)(i + 32);
                v4 = v7;
                v5 = *(_QWORD *)(i + 40);
              }
              goto LABEL_44;
            }
LABEL_37:
            if ( (v4 & 0x1FFFFFFF) == 2
              || (v4 & 0x1FFFFFFF) == 0x18
              || (v7 & 0x20000000) == 0
              || (v7 & 0x1FFFFFFF) == 2
              || (v7 & 0x1FFFFFFF) == 0x18 )
            {
              goto LABEL_10;
            }
          }
          v5 += *(_QWORD *)(i + 40);
          goto LABEL_44;
        }
        v5 = *(_QWORD *)(i + 40);
        v3 = *(_QWORD *)(i + 32);
        v4 = *(_DWORD *)(i + 24);
      }
LABEL_44:
      v11 = *(_QWORD ***)(i + 8);
      v12 = i;
      if ( v11 )
      {
        v13 = *v11;
        for ( i = *(_QWORD *)(i + 8); v13; v13 = (_QWORD *)*v13 )
        {
          i = (unsigned __int64)v13;
        }
      }
      else
      {
        while ( 1 )
        {
          i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !i || *(_QWORD *)i == v12 )
          {
            break;
          }
          v12 = i;
        }
      }
      if ( !i )
      {
        if ( v3 != -1LL )
        {
          if ( (v4 & 0x20000000) != 0 )
          {
            v14 = v4 & 0x1FFFFFFF;
            if ( v14 != 2 && v14 != 24 )
            {
              v1 = 1;
            }
          }
          MxMapPfnRange(v3, v5, v1);
        }
        break;
      }
    }
  }
LABEL_58:
  MxMapPfnRange(qword_140E2DD60 + 1, 0xFFFFFFFFFFFFFFFFuLL, 1);
  result = qword_140E2DD60 + 1;
  if ( qword_140E35C80 != qword_140E2DD60 + 1 )
  {
    return MxMapPfnRange(qword_140E35C80, 0x800uLL, 1);
  }
  return result;
}
