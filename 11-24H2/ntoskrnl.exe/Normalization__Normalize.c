/*
 * XREFs of Normalization__Normalize
 * Callers:
 *     RtlpNormalizeStringWorker
 * Callees:
 *     memset_0
 *     Normalization__GuessCharCountBySize
 *     Normalization__NormalizeCharacter
 *     NormBuffer__Append
 */

__int64 __fastcall Normalization__Normalize(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v7; // r15
  unsigned int v10; // r11d
  int v11; // eax
  unsigned __int8 v12; // r8
  int v13; // r10d
  __int64 v14; // rbx
  int v15; // ecx
  int v16; // r9d
  int v17; // r10d
  int v18; // eax
  __int64 v20; // [rsp+28h] [rbp-49h] BYREF
  __int64 v21; // [rsp+30h] [rbp-41h]
  __int64 v22; // [rsp+38h] [rbp-39h]
  __int64 v23; // [rsp+40h] [rbp-31h]
  __int64 v24; // [rsp+48h] [rbp-29h]
  __int64 v25; // [rsp+50h] [rbp-21h]
  int v26; // [rsp+58h] [rbp-19h]
  int v27; // [rsp+5Ch] [rbp-15h]
  int v28; // [rsp+60h] [rbp-11h]
  __int64 v29; // [rsp+68h] [rbp-9h]
  __int16 v30; // [rsp+70h] [rbp-1h]
  __int64 v31; // [rsp+78h] [rbp+7h]
  int v32; // [rsp+80h] [rbp+Fh]
  __int16 v33; // [rsp+84h] [rbp+13h]
  __int64 v34; // [rsp+98h] [rbp+27h]

  v7 = a3;
  memset_0(&v20, 0, 0x78uLL);
  if ( !a2 || !a4 || !a6 )
  {
    return 3221225485LL;
  }
  v28 = 0;
  v30 = 0;
  v32 = 0;
  v33 = 0;
  *a6 = 0;
  v21 = a2 + 2 * v7;
  v10 = 0;
  v26 = a5;
  v20 = a2;
  v29 = a4 - 2;
  v27 = v7;
  v23 = a4;
  v24 = a4 + 2LL * a5;
  v25 = a4;
  v22 = a2;
  v31 = a4;
  v34 = a1;
  while ( a2 != v21 )
  {
    if ( v10 )
    {
      goto LABEL_17;
    }
    v11 = *(unsigned __int16 *)a2;
    v22 = a2 + 2;
    if ( v11 < *(_DWORD *)(a1 + 28)
      || (v12 = *(_BYTE *)(((unsigned __int64)(unsigned int)v11 >> 7) + *(_QWORD *)(a1 + 32))) == 0
      || v12 == 0xFB && *(_BYTE *)(a1 + 113) )
    {
      if ( !NormBuffer__Append((__int64)&v20, v11) )
      {
        a2 = v22;
        goto LABEL_18;
      }
    }
    else
    {
      v10 = Normalization__NormalizeCharacter(a1, v11, v12, (__int64)&v20);
    }
    a2 = v22;
  }
  if ( !v10 )
  {
    a2 = (v25 - v23) >> 1;
    goto LABEL_24;
  }
LABEL_17:
  if ( v10 != -1073741789 )
  {
    LODWORD(a2) = ((a2 - v20) >> 1) - 1;
    goto LABEL_24;
  }
LABEL_18:
  v13 = ((v21 - a2) >> 1) + 1;
  v14 = (a2 - v20) >> 1;
  if ( !(_DWORD)v14 )
  {
    LODWORD(v14) = 1;
  }
  v15 = Normalization__GuessCharCountBySize(a1, v13);
  v18 = v17 * v16 / (int)v14;
  if ( v18 <= v15 )
  {
    v18 = v15;
  }
  LODWORD(a2) = v16 + v18 + (v18 >> 3);
LABEL_24:
  *a6 = a2;
  return v10;
}
