/*
 * XREFs of GreExtCreatePen
 * Callers:
 *     GreCreatePen
 *     NtGdiCreatePen
 *     NtGdiExtCreatePen
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0HANDLELOCK@@QEAA@PEAVOBJECT@@W4HandleLockOptions@@@Z
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ?GreCreateDIBBrush@@YAPEAUHBRUSH__@@PEAXKIHH0@Z
 *     ?hCreateHatchBrushInternal@@YAPEAUHBRUSH__@@KKH@Z
 *     __security_check_cookie
 *     Feature_638289211__private_IsEnabledDeviceUsageNoInline
 *     PALLOCNOZ
 */

__int64 __fastcall GreExtCreatePen(
        Gre::Base *a1,
        int a2,
        int a3,
        unsigned int a4,
        void *a5,
        char *a6,
        unsigned int a7,
        int *a8,
        unsigned int a9,
        int a10,
        __int64 a11)
{
  float *v11; // rbx
  unsigned int v12; // r15d
  unsigned int v13; // r13d
  int v14; // r12d
  int v15; // r14d
  unsigned int v16; // edi
  int v17; // esi
  struct Gre::Base::SESSION_GLOBALS *v18; // rax
  int v20; // eax
  int v21; // eax
  bool v22; // zf
  int v23; // eax
  int *v24; // rdi
  ULONG v25; // ecx
  float *v26; // r8
  float *v27; // r11
  int v28; // r9d
  int v29; // edx
  int v30; // esi
  int v31; // ecx
  int v32; // eax
  int v33; // r9d
  int v34; // ecx
  bool i; // zf
  int v36; // r10d
  int v37; // edx
  __int64 HatchBrushInternal; // rax
  __int64 v39; // rbx
  __int64 v40; // rdi
  int v41; // eax
  __int64 PatternBrushInternal; // rax
  __int64 v43; // rdi
  char v44; // [rsp+38h] [rbp-D0h]
  int v46; // [rsp+40h] [rbp-C8h]
  unsigned int v48; // [rsp+48h] [rbp-C0h]
  int v49; // [rsp+4Ch] [rbp-BCh]
  _DWORD *v50[6]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v51; // [rsp+88h] [rbp-80h]
  void *v52; // [rsp+90h] [rbp-78h]
  struct Gre::Base::SESSION_GLOBALS *v53; // [rsp+98h] [rbp-70h]
  char v54[8]; // [rsp+A0h] [rbp-68h] BYREF
  int v55; // [rsp+A8h] [rbp-60h]
  __int64 v56; // [rsp+B8h] [rbp-50h] BYREF
  int v57; // [rsp+C0h] [rbp-48h]
  _BYTE v58[96]; // [rsp+C8h] [rbp-40h] BYREF

  v11 = 0LL;
  v46 = 0;
  v12 = a7;
  v52 = a5;
  v13 = (unsigned int)a1 & 0xF0000;
  v14 = (unsigned __int8)a1 & 0xF;
  v15 = 0;
  v51 = a9;
  v16 = -a2;
  if ( a2 > 0 )
  {
    v16 = a2;
  }
  v56 = a11;
  v17 = v16 >> 31;
  v49 = (int)a1;
  v48 = v16;
  if ( ((unsigned int)a1 & 0xFFF000F0) != 0 )
  {
    v17 = 1;
  }
  v18 = Gre::Base::Globals(a1);
  v53 = v18;
  if ( v14 == 5 )
  {
    return *(_QWORD *)(*((_QWORD *)v18 + 376) + 64LL);
  }
  if ( v13 )
  {
    if ( v13 == 0x10000 )
    {
      goto LABEL_9;
    }
LABEL_25:
    v17 = 1;
    goto LABEL_9;
  }
  if ( a3 && (a3 != 2 || ((unsigned __int64)(a6 - 8) & 0xFFFFFFFFFFFFFFFDuLL) != 0) )
  {
    goto LABEL_25;
  }
LABEL_9:
  if ( v16 != 1 && !v13 && !a10 )
  {
    v17 = 1;
  }
  v20 = v49 & 0xF000;
  if ( (v49 & 0xF000) == 0 )
  {
    goto LABEL_17;
  }
  if ( v20 == 4096 )
  {
    v44 = 1;
  }
  else
  {
    if ( v20 != 0x2000 )
    {
      v17 = 1;
LABEL_17:
      v44 = 0;
      goto LABEL_18;
    }
    v44 = 2;
  }
LABEL_18:
  v21 = v49 & 0xF00;
  if ( (v49 & 0xF00) != 0 )
  {
    if ( v21 == 256 )
    {
      v46 = 1;
    }
    else if ( v21 == 512 )
    {
      v46 = 2;
    }
    else
    {
      v17 = 1;
    }
  }
  else
  {
    v46 = 0;
  }
  if ( v14 == 7 )
  {
    if ( a7 )
    {
LABEL_35:
      if ( a7 <= 0x10 )
      {
        goto LABEL_37;
      }
    }
  }
  else if ( !a7 )
  {
    goto LABEL_35;
  }
  v17 = 1;
LABEL_37:
  if ( v13 == 0x10000 )
  {
    if ( v14 )
    {
      switch ( v14 )
      {
        case 1:
          v12 = 2;
          v24 = (int *)&unk_140386440;
          goto LABEL_66;
        case 2:
          v12 = 2;
          v24 = (int *)&unk_140386438;
          goto LABEL_66;
        case 3:
          v12 = 4;
          v24 = (int *)&unk_1403863C0;
          goto LABEL_66;
        case 4:
          v12 = 6;
          v24 = (int *)&unk_1403863D0;
          goto LABEL_66;
      }
      v23 = v14 - 6;
      v22 = v14 == 6;
      goto LABEL_55;
    }
    goto LABEL_65;
  }
  switch ( v14 )
  {
    case 0:
      goto LABEL_65;
    case 1:
      v12 = 2;
      v11 = (float *)&unk_140386408;
      goto LABEL_64;
    case 2:
      v12 = 8;
      v11 = (float *)&unk_1403863E8;
      goto LABEL_64;
    case 3:
      v12 = 4;
      v11 = (float *)&unk_140386410;
      goto LABEL_64;
    case 4:
      v12 = 6;
      v11 = (float *)&unk_140386420;
LABEL_64:
      v15 = 1;
      goto LABEL_65;
  }
  if ( v14 != 6 )
  {
    v23 = v14 - 7;
    v22 = v14 == 7;
LABEL_55:
    if ( !v22 && v23 != 1 )
    {
      goto LABEL_67;
    }
    goto LABEL_65;
  }
  if ( !a10 )
  {
    v17 = 1;
  }
LABEL_65:
  v24 = a8;
LABEL_66:
  if ( !v17 )
  {
    if ( !v12 || v11 )
    {
LABEL_102:
      v30 = v48;
    }
    else
    {
      v11 = (float *)PALLOCNOZ(4 * v12, 2037674823LL);
      if ( !v11 )
      {
        v25 = 8;
        goto LABEL_68;
      }
      v26 = v11;
      v27 = &v11[v12];
      if ( !v13 || a10 )
      {
        v32 = 1;
        v33 = 0;
        v34 = 1;
        for ( i = v24 == 0LL; ; i = ++v24 == 0LL )
        {
          v37 = v32;
          if ( i )
          {
            goto LABEL_101;
          }
          v36 = v34;
          if ( v26 >= v27 )
          {
            if ( v32 > 0 && v34 <= 0x3FFF && v33 <= 0x3FFF )
            {
              goto LABEL_102;
            }
            goto LABEL_101;
          }
          v34 = *v24;
          v33 += *v24;
          *(_DWORD *)v26 = *v24;
          v32 = v34;
          ++v26;
          if ( v37 < v34 )
          {
            v32 = v37;
          }
          if ( v36 > v34 )
          {
            v34 = v36;
          }
        }
      }
      v28 = 0;
      v29 = 0;
      if ( !v24 )
      {
        goto LABEL_101;
      }
      v30 = v48;
      while ( v26 < v27 )
      {
        v31 = *v24;
        if ( v14 != 7 )
        {
          if ( v46 != 2 )
          {
            v31 += (((_BYTE)v26 - (_BYTE)v11) & 4) != 0 ? 1 : -1;
          }
          v31 *= v48;
        }
        if ( v29 >= v31 )
        {
          v29 = v31;
        }
        v28 += v31;
        *v26++ = (float)v31;
        if ( !++v24 )
        {
          goto LABEL_101;
        }
      }
      if ( v29 < 0 || v28 <= 0 )
      {
LABEL_101:
        Win32FreePool(v11);
        goto LABEL_67;
      }
    }
    if ( (unsigned int)Feature_638289211__private_IsEnabledDeviceUsageNoInline() )
    {
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v58);
      if ( a3 )
      {
        switch ( a3 )
        {
          case 1:
            if ( v11 && !v15 )
            {
              Win32FreePool(v11);
            }
            v39 = *(_QWORD *)(*((_QWORD *)v53 + 376) + 64LL);
            goto LABEL_151;
          case 2:
            HatchBrushInternal = hCreateHatchBrushInternal((unsigned int)a6, a4, 1u);
            break;
          case 3:
            HatchBrushInternal = GreCreatePatternBrushInternal((__int64)a6, 1LL, 0LL);
            break;
          case 6:
            HatchBrushInternal = GreCreateDIBBrush(a6, a4, v51, 0, 1, v52);
            break;
          default:
            EngSetLastError(0x57u);
            goto LABEL_119;
        }
      }
      else
      {
        HatchBrushInternal = hCreateSolidBrushInternal(a4, 1LL, v56);
      }
      v40 = HatchBrushInternal;
      if ( HatchBrushInternal )
      {
        BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v50, HatchBrushInternal);
        if ( v50[0] )
        {
          HANDLELOCK::HANDLELOCK((__int64)v54, v50[0]);
          if ( v55 )
          {
            v41 = v50[0][2];
            if ( v41 == 1 )
            {
              v50[0][10] |= 0x400u;
              v50[0][44] = v49;
              *((_BYTE *)v50[0] + 185) = v46;
              *((_BYTE *)v50[0] + 184) = v44;
              *((_QWORD *)v50[0] + 19) = v11;
              v50[0][45] = v12;
              v50[0][42] = v30;
              if ( v15 )
              {
                v50[0][10] |= 0x4000u;
              }
              v50[0][47] = a3;
              *((_QWORD *)v50[0] + 20) = v52;
              if ( v13 == 0x10000 || a10 )
              {
                *((float *)v50[0] + 43) = (float)v30;
              }
              v39 = v40 | 0x500000;
              if ( a10 )
              {
                v50[0][10] |= 0xC00u;
                v50[0][10] &= ~4u;
                if ( v14 == 6 )
                {
                  v50[0][10] |= 4u;
                  v50[0][10] |= 0x10000u;
                }
                v39 = v40 | 0x300000;
              }
              else if ( v13 )
              {
                if ( v14 == 6 )
                {
                  v50[0][10] |= 0x10000u;
                }
              }
              else
              {
                v50[0][10] &= ~4u;
              }
              HmgModifyHandleType(v39);
              HANDLELOCK::vUnlock((__int64)v54);
              HANDLELOCK::~HANDLELOCK((__int64)v54);
              BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v50);
              goto LABEL_151;
            }
          }
          else
          {
            v41 = 0;
          }
          LODWORD(v56) = 62774399;
          HIDWORD(v56) = v55;
          v57 = v41;
          RtlLogUnexpectedCodepath((__int64)&v56);
          if ( v55 )
          {
            HANDLELOCK::vUnlock((__int64)v54);
          }
          if ( v11 && !v15 )
          {
            Win32FreePool(v11);
          }
          HANDLELOCK::~HANDLELOCK((__int64)v54);
        }
        else if ( v11 && !v15 )
        {
          Win32FreePool(v11);
        }
        BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v50);
LABEL_150:
        v39 = 0LL;
LABEL_151:
        ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v58);
        return v39;
      }
LABEL_119:
      if ( v11 && !v15 )
      {
        Win32FreePool(v11);
      }
      goto LABEL_150;
    }
    if ( a3 )
    {
      switch ( a3 )
      {
        case 1:
          if ( v11 && !v15 )
          {
            Win32FreePool(v11);
          }
          v18 = v53;
          return *(_QWORD *)(*((_QWORD *)v18 + 376) + 64LL);
        case 2:
          PatternBrushInternal = hCreateHatchBrushInternal((unsigned int)a6, a4, 1u);
          break;
        case 3:
          PatternBrushInternal = GreCreatePatternBrushInternal((__int64)a6, 1LL, 0LL);
          break;
        case 6:
          PatternBrushInternal = GreCreateDIBBrush(a6, a4, v51, 0, 1, v52);
          break;
        default:
          EngSetLastError(0x57u);
          goto LABEL_168;
      }
    }
    else
    {
      PatternBrushInternal = hCreateSolidBrushInternal(a4, 1LL, v56);
    }
    v43 = PatternBrushInternal;
    if ( PatternBrushInternal )
    {
      BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v50, PatternBrushInternal);
      if ( !v50[0] )
      {
        if ( v11 && !v15 )
        {
          Win32FreePool(v11);
        }
        BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v50);
        return 0LL;
      }
      v50[0][10] |= 0x400u;
      v50[0][44] = v49;
      *((_BYTE *)v50[0] + 185) = v46;
      *((_BYTE *)v50[0] + 184) = v44;
      *((_QWORD *)v50[0] + 19) = v11;
      v50[0][45] = v12;
      v50[0][42] = v30;
      if ( v15 )
      {
        v50[0][10] |= 0x4000u;
      }
      v50[0][47] = a3;
      *((_QWORD *)v50[0] + 20) = v52;
      if ( v13 == 0x10000 || a10 )
      {
        *((float *)v50[0] + 43) = (float)v30;
      }
      v39 = v43 | 0x500000;
      if ( a10 )
      {
        v50[0][10] |= 0xC00u;
        v50[0][10] &= ~4u;
        if ( v14 == 6 )
        {
          v50[0][10] |= 4u;
          v50[0][10] |= 0x10000u;
        }
        v39 = v43 | 0x300000;
      }
      else if ( v13 )
      {
        if ( v14 == 6 )
        {
          v50[0][10] |= 0x10000u;
        }
      }
      else
      {
        v50[0][10] &= ~4u;
      }
      HmgModifyHandleType(v39);
      BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v50);
      return v39;
    }
LABEL_168:
    if ( v11 && !v15 )
    {
      Win32FreePool(v11);
    }
    return 0LL;
  }
LABEL_67:
  v25 = 87;
LABEL_68:
  EngSetLastError(v25);
  return 0LL;
}
