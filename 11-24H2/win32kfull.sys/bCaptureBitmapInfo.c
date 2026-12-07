/*
 * XREFs of ?bCaptureBitmapInfo@@YAHPEAUtagBITMAPINFO@@KIPEAPEAU1@@Z
 * Callers:
 *     NtGdiCreateDIBitmapInternal
 *     NtGdiCreateDIBSection
 *     NtGdiCreateSessionMappedDIBSection
 *     NtGdiStretchDIBitsInternal
 * Callees:
 *     memmove
 */

__int64 __fastcall bCaptureBitmapInfo(struct tagBITMAPINFO *Src, int a2, unsigned int a3, struct tagBITMAPINFO **a4)
{
  int v4; // ebx
  __int64 v5; // rsi
  struct tagBITMAPINFO *v9; // rax
  __int64 v10; // r14
  DWORD biSize; // r8d
  int v12; // r10d
  unsigned int v13; // ecx
  int v14; // eax
  int v15; // r11d
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // edx
  int v20; // eax

  v4 = 4;
  v5 = a3;
  if ( a3 < 4 )
  {
    return 0LL;
  }
  if ( !Src )
  {
    return 0LL;
  }
  if ( a3 > 0x2710000 )
  {
    return 0LL;
  }
  v9 = (struct tagBITMAPINFO *)AllocThreadBufferWithTag(a3, 1886221383LL, 0LL);
  *a4 = v9;
  if ( !v9 )
  {
    return 0LL;
  }
  if ( (struct tagBITMAPINFO *)((char *)Src + v5) < Src || (unsigned __int64)Src + v5 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v9, Src, (unsigned int)v5);
  v10 = (__int64)*a4;
  biSize = (*a4)->bmiHeader.biSize;
  if ( (unsigned int)v5 < biSize || biSize < 0x28 || !v10 )
  {
    goto LABEL_26;
  }
  v12 = *(unsigned __int16 *)(v10 + 14);
  v13 = 3;
  v14 = *(_DWORD *)(v10 + 16);
  v15 = 2;
  if ( v14 != 3 )
  {
    if ( !v14 )
    {
      if ( v12 != 1 )
      {
        if ( v12 != 4 )
        {
          if ( v12 != 8 )
          {
            v20 = 0;
            if ( a2 != 1 )
            {
              v20 = a2;
            }
            a2 = v20;
            v17 = 0;
            if ( v12 != 16 && v12 != 24 && v12 != 32 )
            {
              goto LABEL_26;
            }
            goto LABEL_37;
          }
          goto LABEL_51;
        }
LABEL_58:
        v17 = 16;
        goto LABEL_37;
      }
      goto LABEL_41;
    }
    if ( v14 == 10 )
    {
      if ( v12 == 1 )
      {
LABEL_41:
        v17 = 2;
LABEL_37:
        v13 = *(_DWORD *)(v10 + 32);
        goto LABEL_18;
      }
      if ( v12 == 4 )
      {
        goto LABEL_58;
      }
      if ( v12 != 8 )
      {
        if ( v12 == 32 )
        {
LABEL_47:
          v17 = 0;
          goto LABEL_37;
        }
LABEL_26:
        FreeThreadBufferWithTag((__int64)*a4);
        *a4 = 0LL;
        return 0LL;
      }
LABEL_51:
      v17 = 256;
      goto LABEL_37;
    }
    if ( v14 != 2 )
    {
      if ( v14 == 1 )
      {
LABEL_50:
        if ( v12 != 8 )
        {
          goto LABEL_26;
        }
        goto LABEL_51;
      }
      if ( v14 != 12 )
      {
        if ( v14 != 11 )
        {
          if ( (unsigned int)(v14 - 4) <= 1 )
          {
            goto LABEL_47;
          }
          goto LABEL_26;
        }
        goto LABEL_50;
      }
    }
    if ( (_WORD)v12 == 4 )
    {
      goto LABEL_58;
    }
    goto LABEL_26;
  }
  v16 = 0;
  if ( a2 != 1 )
  {
    v16 = a2;
  }
  a2 = v16;
  if ( (_WORD)v12 != 16 && (_WORD)v12 != 32 )
  {
    goto LABEL_26;
  }
  if ( biSize > 0x28 )
  {
    v13 = 0;
  }
  v17 = v13;
LABEL_18:
  if ( v13 )
  {
    if ( v13 > v17 )
    {
      v13 = v17;
    }
  }
  else
  {
    v13 = v17;
  }
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      v4 = 0;
    }
    v15 = v4;
  }
  v18 = (v15 * v13 + biSize + 3) & 0xFFFFFFFC;
  if ( v18 < biSize || (_DWORD)v5 != v18 )
  {
    goto LABEL_26;
  }
  return 1LL;
}
