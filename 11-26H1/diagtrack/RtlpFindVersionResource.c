/*
 * XREFs of RtlpFindVersionResource @ 0x18001F4A8
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18001FBB8 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpCheckBounds @ 0x1800201D0 (RtlpCheckBounds.c)
 */

char *__fastcall RtlpFindVersionResource(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r9
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned __int64 v5; // r11
  __int64 v6; // r8
  unsigned __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rdx
  _WORD *v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  char *v18; // rbx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rdi
  char *v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r8
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  unsigned int *v32; // rcx

  v2 = a2;
  if ( !a2 )
    v2 = ~(unsigned __int64)&_ImageBase;
  if ( (unsigned int)RtlpCheckBounds(&_ImageBase, v2, &_ImageBase) )
  {
    if ( (unsigned int)RtlpCheckBounds(v3, 64LL, v4) )
    {
      if ( _ImageBase.e_magic == 23117 && _ImageBase.e_lfanew < v7 )
      {
        if ( (unsigned int)RtlpCheckBounds((char *)&_ImageBase + _ImageBase.e_lfanew, 264LL, v6) )
        {
          if ( *(_DWORD *)v8 == 17744 )
          {
            v11 = *(unsigned __int16 *)(v8 + 20);
            if ( v11 < v10 )
            {
              v12 = (_WORD *)(v8 + 24);
              if ( *v12 == 267 )
              {
                if ( (unsigned int)v11 < 0x60 || !(unsigned int)RtlpCheckBounds(v12, 224LL, v9) )
                  return (char *)v5;
                v14 = *(_DWORD *)(v13 + 92);
                v15 = 112LL;
              }
              else
              {
                if ( *v12 != 523 || (unsigned __int16)v11 < 0x70u || !(unsigned int)RtlpCheckBounds(v12, 240LL, v9) )
                  return (char *)v5;
                v14 = *(_DWORD *)(v13 + 108);
                v15 = 128LL;
              }
              if ( v14 > 2 )
              {
                v16 = *(unsigned int *)(v13 + v15);
                v17 = *(unsigned int *)(v13 + v15 + 4);
                if ( *(_DWORD *)(v13 + v15) )
                {
                  if ( (_DWORD)v17 )
                  {
                    v18 = (char *)&_ImageBase + v16;
                    if ( (IMAGE_DOS_HEADER *)((char *)&_ImageBase + v16) )
                    {
                      if ( (unsigned int)RtlpCheckBounds(v18, v17, &_ImageBase) )
                      {
                        if ( v19 >= 0x10 )
                        {
                          v20 = *((unsigned __int16 *)v18 + 7);
                          if ( *((_WORD *)v18 + 7) )
                          {
                            v21 = v5;
                            v22 = &v18[8 * *((unsigned __int16 *)v18 + 6) + 16];
                            while ( v21 < v20 )
                            {
                              if ( !(unsigned int)RtlpCheckBounds(v22, 8LL, &_ImageBase) )
                                return (char *)v5;
                              if ( *(_WORD *)v22 == 16 )
                                goto LABEL_31;
                              v22 += 8;
                              ++v21;
                            }
                            if ( v21 == v20 )
                              return (char *)v5;
LABEL_31:
                            v23 = *((_DWORD *)v22 + 1);
                            if ( v23 >= 0
                              || (unsigned int)RtlpCheckBounds(&v18[v23 & 0x7FFFFFFF], 16LL, &_ImageBase)
                              && (*(_WORD *)(v25 + 14) != (_WORD)v5 || *(_WORD *)(v25 + 12) != (_WORD)v5)
                              && (unsigned int)RtlpCheckBounds(v24 + v25, 8LL, v26)
                              && ((v28 = *((_DWORD *)v22 + 1), v28 >= 0)
                               || (unsigned int)RtlpCheckBounds(&v18[v28 & 0x7FFFFFFF], 16LL, v27)
                               && (*(_WORD *)(v30 + 14) != (_WORD)v5 || *(_WORD *)(v30 + 12) != (_WORD)v5)
                               && (unsigned int)RtlpCheckBounds(v29 + v30, 8LL, v31)) )
                            {
                              if ( (unsigned int)RtlpCheckBounds(&v18[*((unsigned int *)v22 + 1)], 16LL, &_ImageBase) )
                                return (char *)&_ImageBase + *v32;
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
        }
      }
    }
  }
  return (char *)v5;
}
