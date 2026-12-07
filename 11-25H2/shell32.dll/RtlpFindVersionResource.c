/*
 * XREFs of RtlpFindVersionResource
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z
 * Callees:
 *     RtlpCheckBounds
 */

unsigned __int64 __fastcall RtlpFindVersionResource(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rax
  _WORD *v13; // rcx
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r9
  unsigned int v17; // eax
  unsigned int *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdi
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rcx
  int v28; // ebx
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // r9
  int v32; // ebx
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // r9
  unsigned int *v36; // rcx
  __int64 v37; // r8

  v2 = a2;
  if ( !a2 )
  {
    v2 = ~(unsigned __int64)&_ImageBase;
  }
  if ( RtlpCheckBounds((unsigned __int64)&_ImageBase, v2, (unsigned __int64)&_ImageBase, v2)
    && RtlpCheckBounds(v3, 0x40uLL, v4, v5)
    && LOWORD(_ImageBase.unused) == 23117
    && (int)off_18000003C < v8
    && RtlpCheckBounds((unsigned __int64)off_18000003C + v7, 0x108uLL, v7, v8)
    && *(_DWORD *)v9 == 17744 )
  {
    v12 = *(unsigned __int16 *)(v9 + 20);
    if ( v12 < v11 )
    {
      v13 = (_WORD *)(v9 + 24);
      if ( *v13 == 267 )
      {
        if ( v12 < 0x60 || !RtlpCheckBounds((unsigned __int64)v13, 0xE0uLL, v10, v11) )
        {
          return v6;
        }
        v17 = *(_DWORD *)(v14 + 92);
        v18 = (unsigned int *)(v14 + 112);
      }
      else
      {
        if ( *v13 != 523 || v12 < 0x70 || !RtlpCheckBounds((unsigned __int64)v13, 0xF0uLL, v10, v11) )
        {
          return v6;
        }
        v17 = *(_DWORD *)(v19 + 108);
        v18 = (unsigned int *)(v19 + 128);
      }
      if ( v17 > 2 )
      {
        v20 = *v18;
        if ( *v18 )
        {
          if ( v18[1] )
          {
            v21 = v20 + v15;
            if ( v20 + v15 )
            {
              if ( RtlpCheckBounds(v20 + v15, v18[1], v15, v16) && v22 >= 0x10 )
              {
                v25 = *(unsigned __int16 *)(v21 + 14);
                if ( *(_WORD *)(v21 + 14) )
                {
                  v26 = v6;
                  v27 = v21 + 8 * (*(unsigned __int16 *)(v21 + 12) + 2LL);
                  while ( v26 < v25 )
                  {
                    if ( !RtlpCheckBounds(v27, 8uLL, v23, v24) )
                    {
                      return v6;
                    }
                    if ( *(_WORD *)v27 == 16 )
                    {
                      goto LABEL_31;
                    }
                    v27 += 8LL;
                    ++v26;
                  }
                  if ( v26 == v25 )
                  {
                    return v6;
                  }
LABEL_31:
                  v28 = *(_DWORD *)(v27 + 4);
                  if ( v28 >= 0
                    || (v29 = v21 + (v28 & 0x7FFFFFFF), RtlpCheckBounds(v29, 0x10uLL, v23, v24))
                    && (*(_WORD *)(v29 + 14) != (_WORD)v6 || *(_WORD *)(v29 + 12) != (_WORD)v6)
                    && RtlpCheckBounds(v29 + 16, 8uLL, v30, v31)
                    && ((v32 = *(_DWORD *)(v27 + 4), v32 >= 0)
                     || (v33 = v21 + (v32 & 0x7FFFFFFF), RtlpCheckBounds(v33, 0x10uLL, v23, v24))
                     && (*(_WORD *)(v33 + 14) != (_WORD)v6 || *(_WORD *)(v33 + 12) != (_WORD)v6)
                     && RtlpCheckBounds(v33 + 16, 8uLL, v34, v35)) )
                  {
                    if ( RtlpCheckBounds(v21 + *(unsigned int *)(v27 + 4), 0x10uLL, v23, v24) )
                    {
                      return v37 + *v36;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v6;
}
