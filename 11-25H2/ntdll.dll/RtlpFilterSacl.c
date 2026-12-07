/*
 * XREFs of RtlpFilterSacl
 * Callers:
 *     RtlQuerySecurityObject
 * Callees:
 *     memmove
 */

unsigned __int64 __fastcall RtlpFilterSacl(__int64 a1, __int64 a2, unsigned int *a3, unsigned int a4)
{
  unsigned __int64 result; // rax
  unsigned __int16 *v6; // rbp
  __int64 v7; // r14
  int v9; // r10d
  unsigned __int8 *v10; // r11
  unsigned int v11; // ecx
  bool v12; // zf
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // r10d
  char *v19; // rsi
  unsigned int v20; // edi
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  bool v33; // zf
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  v6 = (unsigned __int16 *)(a1 + 8);
  v7 = a2;
  LODWORD(a2) = 0;
  v9 = 8;
  v10 = (unsigned __int8 *)(a1 + 8);
  if ( *(_WORD *)(a1 + 4) )
  {
    a2 = *(unsigned __int16 *)(a1 + 4);
    while ( 1 )
    {
      v11 = *v10;
      if ( v11 <= 0x10 )
      {
        break;
      }
      v13 = v11 - 17;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( !v16 )
            {
              if ( (a4 & 0x80u) != 0 )
              {
                goto LABEL_19;
              }
              goto LABEL_20;
            }
            v17 = v16 - 1;
            if ( v17 )
            {
              if ( v17 - 1 > 1 )
              {
                break;
              }
              v12 = (a4 & 0x200) == 0;
            }
            else
            {
              v12 = (a4 & 0x100) == 0;
            }
          }
          else
          {
            v12 = (a4 & 0x40) == 0;
          }
        }
        else
        {
          v12 = (a4 & 0x20) == 0;
        }
      }
      else
      {
        v12 = (a4 & 0x10) == 0;
      }
LABEL_18:
      if ( !v12 )
      {
LABEL_19:
        v9 += *((unsigned __int16 *)v10 + 1);
      }
LABEL_20:
      result = *((unsigned __int16 *)v10 + 1);
      v10 += result;
      if ( !--a2 )
      {
        goto LABEL_21;
      }
    }
    v12 = (a4 & 8) == 0;
    goto LABEL_18;
  }
LABEL_21:
  v18 = (v9 + 3) & 0xFFFFFFFC;
  if ( *a3 < v18 )
  {
    *a3 = v18;
    return result;
  }
  result = *(_QWORD *)a1;
  v19 = (char *)(v7 + 8);
  *(_QWORD *)v7 = *(_QWORD *)a1;
  v20 = a2;
  *(_DWORD *)(v7 + 2) = 8;
  if ( (unsigned __int16)a2 < *(_WORD *)(a1 + 4) )
  {
    do
    {
      v21 = *(unsigned __int8 *)v6;
      if ( v21 > 0x10 )
      {
        v28 = v21 - 17;
        if ( !v28 )
        {
          v33 = (a4 & 0x10) == 0;
          goto LABEL_47;
        }
        v29 = v28 - 1;
        if ( !v29 )
        {
          v27 = a4 >> 5;
          goto LABEL_45;
        }
        v30 = v29 - 1;
        if ( !v30 )
        {
          v27 = a4 >> 6;
          goto LABEL_45;
        }
        v31 = v30 - 1;
        if ( !v31 )
        {
          v27 = a4 >> 7;
          goto LABEL_45;
        }
        v32 = v31 - 1;
        if ( !v32 )
        {
          v27 = a4 >> 8;
          goto LABEL_45;
        }
        if ( v32 - 1 < 2 )
        {
          v27 = a4 >> 9;
          goto LABEL_45;
        }
      }
      else if ( v21 == 16
             || (v22 = v21 - 2) == 0
             || (v23 = v22 - 1) == 0
             || (v24 = v23 - 4) == 0
             || (v25 = v24 - 1) == 0
             || (v26 = v25 - 5) == 0
             || v26 - 1 <= 1 )
      {
        v27 = a4 >> 3;
LABEL_45:
        v33 = (v27 & 1) == 0;
        goto LABEL_47;
      }
      v33 = (a4 & 8) == 0;
LABEL_47:
      if ( !v33 )
      {
        memmove(v19, v6, v6[1]);
        ++*(_WORD *)(v7 + 4);
        *(_WORD *)(v7 + 2) += v6[1];
        v19 += v6[1];
      }
      ++v20;
      v6 = (unsigned __int16 *)((char *)v6 + v6[1]);
      result = *(unsigned __int16 *)(a1 + 4);
    }
    while ( v20 < (unsigned int)result );
  }
  return result;
}
