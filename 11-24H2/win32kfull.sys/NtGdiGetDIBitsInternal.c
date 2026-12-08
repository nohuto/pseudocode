/*
 * XREFs of NtGdiGetDIBitsInternal
 * Callers:
 *     <none>
 * Callees:
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?init_probe@?$umptr_w@E@@SA?AV1@PEAE_K1@Z
 *     __security_check_cookie
 *     GreGetBitmapBitsSize
 *     memmove
 */

__int64 __fastcall NtGdiGetDIBitsInternal(
        HDC a1,
        HSURF a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *Address,
        unsigned int a7,
        unsigned int a8)
{
  volatile void *v8; // r14
  unsigned int v9; // esi
  unsigned int v10; // edi
  struct tagBITMAPINFO *v11; // rsi
  __int64 inited; // rax
  unsigned int v13; // r8d
  unsigned int v14; // r14d
  int v15; // edi
  int v16; // r10d
  __int16 v17; // dx
  unsigned int v18; // r9d
  unsigned int v19; // ecx
  unsigned int v20; // eax
  char *v21; // rcx
  unsigned int v22; // r10d
  unsigned int v23; // r8d
  WORD biHeight_high; // dx
  unsigned int biClrUsed; // r9d
  DWORD biCompression; // ecx
  int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // r8d
  unsigned int biHeight; // edx
  unsigned int v31; // ecx
  unsigned int v32; // edx
  bool v33; // zf
  int v34; // eax
  unsigned int biWidth_high; // eax
  unsigned int v36; // ecx
  unsigned int v37; // eax
  unsigned int v38; // r8d
  unsigned int DIBits; // r14d
  unsigned int BitmapBitsSize; // [rsp+60h] [rbp-198h]
  unsigned int v42; // [rsp+68h] [rbp-190h]
  unsigned int v44; // [rsp+78h] [rbp-180h]
  int v45; // [rsp+78h] [rbp-180h]
  unsigned int v46; // [rsp+7Ch] [rbp-17Ch]
  int v47; // [rsp+88h] [rbp-170h]
  volatile void *v48; // [rsp+A0h] [rbp-158h]
  __int64 v49; // [rsp+B0h] [rbp-148h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-140h]
  __int64 v51; // [rsp+C0h] [rbp-138h]
  __int16 v52; // [rsp+C8h] [rbp-130h]
  HSURF v53; // [rsp+D0h] [rbp-128h]
  HSURF v54; // [rsp+D8h] [rbp-120h]
  unsigned int *v55; // [rsp+E0h] [rbp-118h]
  _BYTE v56[24]; // [rsp+E8h] [rbp-110h] BYREF
  __int16 v57; // [rsp+100h] [rbp-F8h]
  struct Gre::Base::SESSION_GLOBALS *v58[16]; // [rsp+110h] [rbp-E8h] BYREF
  _DWORD v59[8]; // [rsp+190h] [rbp-68h] BYREF
  __int64 v60; // [rsp+1B0h] [rbp-48h]

  v53 = a2;
  v54 = a2;
  v42 = a4;
  v55 = Address;
  BitmapBitsSize = a8;
  v47 = 1;
  memset(v56, 0, sizeof(v56));
  v57 = 0;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0;
  memset(v59, 0, sizeof(v59));
  v60 = 0LL;
  if ( a7 > 2 || !Address || !a2 )
  {
    return 0LL;
  }
  v8 = (volatile void *)(a5 & -(__int64)(a4 != 0));
  v48 = v8;
  v9 = *Address;
  v46 = *Address;
  ProbeForWrite(Address, *Address, 1u);
  if ( v8 )
  {
    v10 = 0;
  }
  else
  {
    if ( v9 == 12 && !*((_WORD *)Address + 5) )
    {
      v10 = 12;
      goto LABEL_10;
    }
    v10 = 0;
    if ( v9 >= 0x28 && !*((_WORD *)Address + 7) )
    {
      v10 = 40;
    }
  }
  if ( !v10 )
  {
    if ( v9 == 40 )
    {
      Address[8] = 0;
    }
    v13 = a7;
    v14 = 3;
    if ( v9 == 12 )
    {
      v15 = 12;
      v16 = 3;
      v17 = *((_WORD *)Address + 5);
      v18 = 0;
      v19 = 0;
    }
    else
    {
      if ( v9 < 0x28 )
      {
        v10 = 0;
        goto LABEL_41;
      }
      v15 = v9;
      v16 = 4;
      v17 = *((_WORD *)Address + 7);
      v18 = Address[8];
      v19 = Address[4];
    }
    v44 = v15;
    switch ( v19 )
    {
      case 3u:
        if ( a7 == 1 )
        {
          v13 = 0;
        }
        if ( v17 != 32 && v17 != 16 )
        {
          goto LABEL_102;
        }
        v18 = 0;
        if ( v9 <= 0x28 )
        {
          v18 = 3;
        }
        v20 = 3;
        if ( v9 > 0x28 )
        {
          v20 = 0;
        }
        goto LABEL_34;
      case 0u:
        if ( v17 != 1 )
        {
          if ( v17 != 4 )
          {
            if ( v17 == 8 )
            {
              v20 = 256;
            }
            else
            {
              if ( a7 == 1 )
              {
                v13 = 0;
              }
              v20 = 0;
              if ( v17 != 32 && v17 != 16 && v17 != 24 )
              {
                goto LABEL_102;
              }
            }
            goto LABEL_34;
          }
LABEL_144:
          v20 = 16;
          goto LABEL_34;
        }
LABEL_105:
        v20 = 2;
        goto LABEL_34;
      case 0xAu:
        if ( v17 != 1 )
        {
          switch ( v17 )
          {
            case 4:
              v20 = 16;
              break;
            case 8:
              v20 = 256;
              break;
            case 32:
              v20 = 0;
              break;
            default:
              goto LABEL_102;
          }
LABEL_34:
          if ( v18 && v18 <= v20 )
          {
            v20 = v18;
          }
          if ( v13 == 1 )
          {
            v16 = 2;
          }
          else if ( v13 == 2 )
          {
            v16 = 0;
          }
          v10 = (v16 * v20 + v15 + 3) & 0xFFFFFFFC;
          if ( v10 >= v44 )
          {
LABEL_41:
            if ( !v10 )
            {
              v8 = v48;
              goto LABEL_11;
            }
            v11 = (struct tagBITMAPINFO *)Win32AllocPoolZInit(v10, 1886221383LL);
            if ( !v11 )
            {
LABEL_80:
              v8 = v48;
              goto LABEL_12;
            }
            v21 = (char *)Address + v10;
            if ( v21 < (char *)Address || (unsigned __int64)v21 > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v11, Address, v10);
            v22 = v46;
            v11->bmiHeader.biSize = v46;
            v23 = a7;
            if ( v46 == 12 )
            {
              v46 = 12;
              v45 = 3;
              biHeight_high = HIWORD(v11->bmiHeader.biHeight);
              biClrUsed = 0;
              biCompression = 0;
            }
            else
            {
              if ( v46 < 0x28 )
              {
                goto LABEL_104;
              }
              v45 = 4;
              biHeight_high = v11->bmiHeader.biBitCount;
              biClrUsed = v11->bmiHeader.biClrUsed;
              biCompression = v11->bmiHeader.biCompression;
            }
            switch ( biCompression )
            {
              case 3u:
                if ( a7 == 1 )
                {
                  v23 = 0;
                }
                if ( biHeight_high != 32 && biHeight_high != 16 )
                {
                  goto LABEL_104;
                }
                biClrUsed = 0;
                if ( v22 > 0x28 )
                {
                  v14 = 0;
                }
                else
                {
                  biClrUsed = 3;
                }
                goto LABEL_55;
              case 0u:
                if ( biHeight_high != 1 )
                {
                  if ( biHeight_high != 4 )
                  {
                    if ( biHeight_high != 8 )
                    {
                      if ( a7 == 1 )
                      {
                        v23 = 0;
                      }
                      v14 = 0;
                      if ( biHeight_high != 32 && biHeight_high != 16 && biHeight_high != 24 )
                      {
                        goto LABEL_104;
                      }
                      goto LABEL_55;
                    }
                    break;
                  }
LABEL_152:
                  v14 = 16;
                  goto LABEL_55;
                }
LABEL_106:
                v27 = 2;
                v14 = 2;
LABEL_56:
                if ( biClrUsed && biClrUsed <= v14 )
                {
                  v14 = biClrUsed;
                }
                if ( v23 != 1 )
                {
                  v27 = v45;
                  if ( v23 == 2 )
                  {
                    v27 = 0;
                  }
                }
                v28 = (v27 * v14 + v46 + 3) & 0xFFFFFFFC;
                if ( v28 < v46 )
                {
                  v28 = 0;
                }
LABEL_64:
                if ( v28 != v10 )
                {
LABEL_123:
                  v10 = 0;
                  goto LABEL_162;
                }
                if ( v22 >= 0x28 )
                {
                  v11->bmiHeader.biClrUsed = 0;
                }
                v29 = v42;
                if ( !v42 )
                {
                  goto LABEL_80;
                }
                if ( v22 < 0x28 )
                {
                  biWidth_high = HIWORD(v11->bmiHeader.biWidth);
                  v36 = a3;
                  if ( biWidth_high < a3 )
                  {
                    v36 = HIWORD(v11->bmiHeader.biWidth);
                  }
                  a3 = v36;
                  v37 = biWidth_high - v36;
                  v38 = v42;
                  if ( v37 < v42 )
                  {
                    v38 = v37;
                  }
                  v42 = v38;
                  if ( !LOWORD(v11->bmiHeader.biWidth) || !LOWORD(v11->bmiHeader.biHeight) )
                  {
                    goto LABEL_124;
                  }
                  v33 = HIWORD(v11->bmiHeader.biHeight) == 0;
                }
                else
                {
                  biHeight = -v11->bmiHeader.biHeight;
                  if ( v11->bmiHeader.biHeight >= 0 )
                  {
                    biHeight = v11->bmiHeader.biHeight;
                  }
                  v31 = a3;
                  if ( biHeight < a3 )
                  {
                    v31 = biHeight;
                  }
                  a3 = v31;
                  v32 = biHeight - v31;
                  if ( v32 < v42 )
                  {
                    v29 = v32;
                  }
                  v42 = v29;
                  if ( !v11->bmiHeader.biWidth || !v11->bmiHeader.biPlanes )
                  {
                    goto LABEL_124;
                  }
                  v33 = v11->bmiHeader.biBitCount == 0;
                }
                v34 = 0;
                if ( !v33 )
                {
LABEL_79:
                  v47 = v34;
                  goto LABEL_80;
                }
LABEL_124:
                v34 = 1;
                goto LABEL_79;
              case 0xAu:
                if ( biHeight_high == 1 )
                {
                  goto LABEL_106;
                }
                if ( biHeight_high == 4 )
                {
                  goto LABEL_152;
                }
                if ( biHeight_high != 8 )
                {
                  if ( biHeight_high == 32 )
                  {
LABEL_121:
                    v14 = 0;
LABEL_55:
                    v27 = 2;
                    goto LABEL_56;
                  }
LABEL_104:
                  v28 = 0;
                  goto LABEL_64;
                }
                break;
              default:
                if ( biCompression != 1 )
                {
                  if ( biCompression == 2 || biCompression == 12 )
                  {
                    if ( biHeight_high == 4 )
                    {
                      goto LABEL_152;
                    }
                    goto LABEL_104;
                  }
                  if ( biCompression != 11 )
                  {
                    if ( biCompression - 4 <= 1 )
                    {
                      goto LABEL_121;
                    }
                    goto LABEL_104;
                  }
                }
                if ( biHeight_high != 8 )
                {
                  goto LABEL_104;
                }
                break;
            }
            v14 = 256;
            goto LABEL_55;
          }
LABEL_102:
          v10 = 0;
          v11 = (struct tagBITMAPINFO *)v59;
          goto LABEL_162;
        }
        goto LABEL_105;
    }
    if ( v19 != 2 )
    {
      if ( v19 == 1 )
      {
        goto LABEL_127;
      }
      if ( v19 != 12 )
      {
        if ( v19 != 11 )
        {
          if ( v19 - 4 > 1 )
          {
            goto LABEL_102;
          }
          v20 = 0;
          goto LABEL_34;
        }
LABEL_127:
        if ( v17 != 8 )
        {
          goto LABEL_102;
        }
        v20 = 256;
        goto LABEL_34;
      }
    }
    if ( v17 != 4 )
    {
      goto LABEL_102;
    }
    goto LABEL_144;
  }
LABEL_10:
  memmove(v59, Address, v10);
  v59[0] = v10;
LABEL_11:
  v11 = (struct tagBITMAPINFO *)v59;
LABEL_12:
  if ( v10 && v8 && v11 )
  {
    if ( v11->bmiHeader.biSize < 0x28 || v11->bmiHeader.biCompression - 1 > 1 || v11->bmiHeader.biSizeImage )
    {
      if ( a8 || (BitmapBitsSize = GreGetBitmapBitsSize(v11)) != 0 )
      {
        inited = umptr_w<unsigned char>::init_probe((__int64)v56, v8, BitmapBitsSize, 4u);
        v49 = *(_QWORD *)inited;
        v50 = *(_QWORD *)(inited + 8);
        v51 = *(_QWORD *)(inited + 16);
        v52 = *(_WORD *)(inited + 24);
      }
      v10 &= -(v49 != 0);
      goto LABEL_162;
    }
    goto LABEL_123;
  }
LABEL_162:
  if ( v49 && v47 || !v10 || !v11 )
  {
    DIBits = 0;
  }
  else
  {
    OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v58, a1);
    DIBits = GrepGetDIBits(v58, (__int64)v53, a3, v42, (__int64)&v49, &v11->bmiHeader.biSize, a7, BitmapBitsSize, v10);
    if ( DIBits )
    {
      memmove(Address, v11, v10);
    }
    OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v58);
  }
  if ( v11 )
  {
    if ( v11 != (struct tagBITMAPINFO *)v59 )
    {
      Win32FreePool(v11);
    }
  }
  return DIBits;
}
