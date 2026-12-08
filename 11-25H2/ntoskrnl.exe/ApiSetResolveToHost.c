/*
 * XREFs of ApiSetResolveToHost
 * Callers:
 *     ExIsMultiSessionSku
 *     MiResolveImageReferences
 * Callees:
 *     ApiSetpResolveHost
 *     ApiSetpSearchForApiSet
 *     ApiSetpSearchForApiSetHost
 */

__int64 __fastcall ApiSetResolveToHost(__int64 a1, unsigned __int16 *a2, __int64 a3, char *a4, UNICODE_STRING *a5)
{
  __int64 v7; // rbx
  char v9; // di
  __int64 v10; // rcx
  const WCHAR *v11; // rdx
  unsigned __int64 v12; // rax
  unsigned int v13; // r8d
  _WORD *v14; // rax
  unsigned __int16 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rcx

  v7 = a1;
  if ( *(_BYTE *)a1 == 7 )
  {
    return ApiSetpResolveHost(a1, *((_QWORD **)a2 + 1), *a2 >> 1, (__int64)a4, a3, a4, (__int64)a5);
  }
  if ( *(_DWORD *)a1 == 6 && *(_DWORD *)(a1 + 16) > 8u )
  {
    a1 += 28LL;
    if ( *(_BYTE *)a1 == 7 && (*(_BYTE *)(v7 + 30) & 4) == 0 )
    {
      return ApiSetpResolveHost(a1, *((_QWORD **)a2 + 1), *a2 >> 1, (__int64)a4, a3, a4, (__int64)a5);
    }
  }
  v9 = 0;
  *a5 = 0LL;
  v10 = *a2;
  if ( (unsigned __int16)v10 >= 8u )
  {
    v11 = (const WCHAR *)*((_QWORD *)a2 + 1);
    v12 = *(_QWORD *)v11 & 0xFFFFFFDFFFDFFFDFuLL;
    if ( v12 == 0x2D004900500041LL || v12 == 0x2D005400580045LL )
    {
      v13 = v10;
      v14 = (_WORD *)((char *)v11 + v10);
      do
      {
        if ( v13 <= 1 )
        {
          break;
        }
        --v14;
        v13 -= 2;
      }
      while ( *v14 != 45 );
      v15 = (unsigned __int16)v13 >> 1;
      if ( v15 )
      {
        v16 = ApiSetpSearchForApiSet((_DWORD *)v7, v11, v15);
        if ( v16 )
        {
          if ( a3 && *(_DWORD *)(v16 + 20) > 1u )
          {
            v17 = ApiSetpSearchForApiSetHost(v16, *(const WCHAR **)(a3 + 8), *(_WORD *)a3 >> 1, v7);
LABEL_20:
            v9 = 1;
            a5->Buffer = (wchar_t *)(v7 + *(unsigned int *)(v17 + 12));
            a5->MaximumLength = *(_WORD *)(v17 + 16);
            a5->Length = *(_WORD *)(v17 + 16);
            goto LABEL_21;
          }
          if ( *(_DWORD *)(v16 + 20) )
          {
            v17 = v7 + *(unsigned int *)(v16 + 16);
            goto LABEL_20;
          }
        }
      }
    }
  }
LABEL_21:
  *a4 = v9;
  return 0LL;
}
