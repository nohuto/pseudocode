/*
 * XREFs of RtlFindClearBitsAndSetEx
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetBitsEx
 */

unsigned __int64 __fastcall RtlFindClearBitsAndSetEx(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbp
  unsigned __int64 v5; // r14
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rbx
  unsigned __int64 i; // r15
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  unsigned __int64 *v14; // rdx
  signed __int64 v15; // r8
  unsigned __int64 v16; // r9
  unsigned int v17; // ecx
  bool v18; // zf
  unsigned __int64 *v19; // rax
  unsigned __int64 *v20; // r8
  __int64 v21; // rax
  unsigned int v22; // r10d
  unsigned __int64 *v23; // rbx
  __int64 v24; // rax
  unsigned int v25; // r10d
  unsigned __int64 v26; // r9
  __int64 v27; // rbx
  __int64 v28; // rcx
  unsigned int v29; // eax
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // r9
  __int64 v33; // rax
  unsigned __int64 v34; // rax

  v3 = *a1;
  v5 = a1[1];
  v8 = *a1 - 1;
  if ( !a2 )
  {
    v9 = a3 & -(__int64)(a3 < *a1) & 0xFFFFFFFFFFFFFFF8uLL;
    goto LABEL_3;
  }
  for ( i = a3 & -(__int64)(a3 < *a1); ; i = 0LL )
  {
    if ( v8 - i + 1 < a2 )
    {
LABEL_8:
      v9 = -1LL;
      goto LABEL_62;
    }
    v12 = v8 - a2 + 1;
    v13 = v5 + 8 * (v12 >> 6);
    v14 = (unsigned __int64 *)(v5 + 8 * (i >> 6));
    v15 = *v14 | ((1LL << (i & 0x3F)) - 1);
    if ( a2 <= 0x7F )
    {
      if ( a2 < 0x40 )
      {
        if ( a2 > 1 )
        {
          v22 = 0;
          v23 = (unsigned __int64 *)(v5 + 8 * (v8 >> 6));
          while ( v15 != -1 )
          {
LABEL_39:
            v18 = !_BitScanForward64((unsigned __int64 *)&v24, v15);
            if ( v18 )
            {
              LODWORD(v24) = 64;
            }
            if ( v22 + (unsigned int)v24 >= a2 )
            {
              v27 = -(__int64)v22;
LABEL_73:
              v9 = ((__int64)((__int64)v14 - v5) >> 3 << 6) + v27;
              goto LABEL_74;
            }
            v25 = a2;
            v26 = ~v15;
            while ( 1 )
            {
              v26 &= v26 >> (v25 >> 1);
              if ( !v26 )
              {
                break;
              }
              v25 -= v25 >> 1;
              if ( v25 <= 1 )
              {
                _BitScanForward64((unsigned __int64 *)&v27, v26);
                goto LABEL_73;
              }
            }
            if ( v14 == v23 )
            {
              goto LABEL_8;
            }
            v18 = !_BitScanReverse64((unsigned __int64 *)&v33, v15);
            if ( v18 )
            {
              v22 = 64;
            }
            else
            {
              v22 = 63 - v33;
            }
            v15 = *++v14;
          }
          while ( 1 )
          {
            if ( (unsigned __int64)++v14 > v13 )
            {
              goto LABEL_8;
            }
            v15 = *v14;
            if ( *v14 != -1LL )
            {
              v22 = 0;
              goto LABEL_39;
            }
          }
        }
        while ( v15 == -1 )
        {
          if ( (unsigned __int64)++v14 > v13 )
          {
            goto LABEL_8;
          }
          v15 = *v14;
        }
        _BitScanForward64(&v34, ~v15);
        v9 = v34 + ((__int64)((__int64)v14 - v5) >> 3 << 6);
LABEL_74:
        if ( v9 > v12 )
        {
          goto LABEL_8;
        }
        goto LABEL_61;
      }
      while ( 1 )
      {
        while ( 1 )
        {
          while ( v15 < 0 )
          {
            if ( (unsigned __int64)++v14 > v13 )
            {
              goto LABEL_8;
            }
            v15 = *v14;
          }
          v18 = !_BitScanReverse64((unsigned __int64 *)&v28, v15);
          if ( v18 )
          {
            v29 = 64;
          }
          else
          {
            v29 = 63 - v28;
          }
          v9 = ((((__int64)((__int64)v14 - v5) >> 3) + 1) << 6) - v29;
          if ( v9 > v12 )
          {
            goto LABEL_8;
          }
          v30 = a2 - v29;
          if ( a2 == v29 )
          {
            goto LABEL_61;
          }
          v15 = *++v14;
          if ( v30 >= 0x40 )
          {
            break;
          }
LABEL_58:
          v18 = !_BitScanForward64(&v31, v15);
          if ( v18 )
          {
            v31 = 64LL;
          }
          if ( v31 >= v30 )
          {
            goto LABEL_61;
          }
        }
        if ( !v15 )
        {
          v30 -= 64LL;
          if ( !v30 )
          {
            goto LABEL_61;
          }
          v15 = *++v14;
          goto LABEL_58;
        }
      }
    }
    v16 = v13 + 8;
    if ( (v12 & 0x3F) == 0 )
    {
      v16 = v5 + 8 * (v12 >> 6);
    }
    if ( v15 )
    {
      if ( *++v14 )
      {
        goto LABEL_16;
      }
      v18 = !_BitScanReverse64((unsigned __int64 *)&v19, v15);
LABEL_19:
      if ( v18 )
      {
        v17 = 64;
      }
      else
      {
        v17 = 63 - (_DWORD)v19;
      }
    }
    else
    {
      v17 = 0;
    }
    v9 = ((__int64)((__int64)v14 - v5) >> 3 << 6) - v17;
    if ( v9 > v12 )
    {
      goto LABEL_8;
    }
    v20 = &v14[(a2 - v17) >> 6];
    while ( ++v14 != v20 )
    {
      if ( *v14 )
      {
        goto LABEL_16;
      }
    }
    if ( (((_BYTE)a2 - (_BYTE)v17) & 0x3F) != 0 )
    {
      v18 = !_BitScanForward64((unsigned __int64 *)&v21, *v14);
      if ( v18 )
      {
        LODWORD(v21) = 64;
      }
      if ( (unsigned int)v21 < (((_BYTE)a2 - (_BYTE)v17) & 0x3Fu) )
      {
LABEL_16:
        while ( 1 )
        {
          v19 = v14;
          if ( (unsigned __int64)v14 > v16 )
          {
            goto LABEL_8;
          }
          if ( !*++v14 )
          {
            v18 = !_BitScanReverse64((unsigned __int64 *)&v19, *v19);
            goto LABEL_19;
          }
        }
      }
    }
LABEL_61:
    if ( v9 != -1LL )
    {
      goto LABEL_4;
    }
LABEL_62:
    if ( !i )
    {
      break;
    }
    v32 = a2 + a3;
    if ( a2 + a3 > v3 )
    {
      v32 = v3;
    }
    v8 = v32 - 1;
  }
LABEL_3:
  if ( v9 != -1LL )
  {
LABEL_4:
    RtlSetBitsEx((__int64)a1, v9, a2);
  }
  return v9;
}
