/*
 * XREFs of ??0MAPPER@@QEAA@AEAUPARAMETERS@0@PEAKPEAU_POINTL@@1PEBUtagENUMLOGFONTEXDVW@@PEBGK@Z
 * Callers:
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAUtagENUMLOGFONTEXDVW@@PEBGKPEAKPEAU_POINTL@@3@Z
 * Callees:
 *     ?bGetFaceName@MAPPER@@QEAAHXZ
 *     GreGetCannonicalName
 *     memmove
 */

MAPPER *__fastcall MAPPER::MAPPER(
        MAPPER *this,
        struct MAPPER::PARAMETERS *a2,
        unsigned int *a3,
        struct _POINTL *a4,
        unsigned int *a5,
        const struct tagENUMLOGFONTEXDVW *a6,
        unsigned __int16 *Src,
        unsigned int a8)
{
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  _BYTE *v14; // rdx
  int v15; // ecx
  __int64 v16; // rcx
  int v17; // eax
  __int16 *v18; // rax
  __int16 v19; // cx
  __int64 v20; // r9
  unsigned int *v21; // r10
  __int64 v22; // r8
  int v23; // ecx
  int v24; // ecx
  int v25; // edx
  int v26; // ecx
  __int64 v27; // rdx
  int v28; // ecx
  bool v29; // sf
  unsigned int v30; // eax

  *(_QWORD *)this = a2;
  *((_DWORD *)this + 61) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 1) = a6;
  *((_QWORD *)this + 2) = Src;
  a8 = 0;
  *((_DWORD *)this + 22) = 0;
  GreGetCannonicalName((__int16 *)Src, (char *)this + 24, &a8, (_DWORD *)this + 23);
  *((_QWORD *)this + 35) = 0LL;
  if ( a8 )
  {
    *((_DWORD *)this + 22) |= 1u;
  }
  else
  {
    v11 = *((_QWORD *)this + 1);
    v12 = *(unsigned int *)(v11 + 352);
    if ( (_DWORD)v12 )
    {
      memmove((char *)this + 92, (const void *)(v11 + 348), 4 * v12 + 8);
    }
    else
    {
      *((_WORD *)this + 12) = 0;
    }
  }
  v13 = *((_QWORD *)this + 1);
  *((_DWORD *)this + 45) = -2;
  *((_BYTE *)this + 276) = *(_BYTE *)(v13 + 23);
  *((_QWORD *)this + 29) = a5;
  *a5 = 0;
  *((_DWORD *)this + 52) = -1;
  *((_QWORD *)this + 28) = a4;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 27) = a3;
  *a3 = 0;
  **((_DWORD **)this + 28) = 1;
  *(_DWORD *)(*((_QWORD *)this + 28) + 4LL) = 1;
  v14 = *(_BYTE **)this;
  v15 = *((_DWORD *)this + 61) | (*(_BYTE *)(*(_QWORD *)this + 73LL) == 0 ? 0x40000 : 0);
  *((_DWORD *)this + 61) = v15;
  if ( v14[72] && (v14[75] || !v14[78]) )
  {
    *((_DWORD *)this + 61) = v15 | 0x1000;
  }
  else
  {
    v14[85] = 0;
  }
  v16 = *((_QWORD *)this + 1);
  if ( *(_BYTE *)(v16 + 26) == 2 && !*(_BYTE *)(*(_QWORD *)this + 77LL) )
  {
    *((_DWORD *)this + 61) |= 0x8000u;
  }
  v17 = *(_DWORD *)(v16 + 16);
  if ( v17 == 400 || v17 == 700 )
  {
    *((_DWORD *)this + 61) |= 0x10000000u;
  }
  v18 = (__int16 *)*((_QWORD *)this + 2);
  v19 = *v18;
  if ( *v18 == 77 )
  {
    if ( v18[1] == 83
      && v18[2] == 32
      && v18[3] == 83
      && v18[4] == 72
      && v18[5] == 69
      && v18[6] == 76
      && v18[7] == 76
      && v18[8] == 32
      && v18[9] == 68
      && v18[10] == 76
      && v18[11] == 71
      && !v18[12] )
    {
      *((_DWORD *)this + 61) |= 0x8000000u;
    }
  }
  else
  {
    switch ( v19 )
    {
      case 'S':
        if ( v18[1] == 89 )
        {
          if ( v18[2] == 83 && v18[3] == 84 && v18[4] == 69 && v18[5] == 77 && !v18[6] )
          {
            *((_DWORD *)this + 61) |= 0x2000u;
            if ( (*(_BYTE *)(*((_QWORD *)this + 1) + 27LL) & 0xF) == 1 )
            {
              *((_QWORD *)this + 2) = L"FIXEDSYS";
            }
          }
          else if ( v18[1] == 89 && v18[2] == 77 && v18[3] == 66 && v18[4] == 79 && v18[5] == 76 )
          {
            *((_DWORD *)this + 61) |= 0x4000000u;
          }
        }
        break;
      case 'T':
        if ( v18[1] == 77 && v18[2] == 83 && v18[3] == 32 && v18[4] == 82 && v18[5] == 77 && v18[6] == 78 && !v18[7] )
        {
          *((_DWORD *)this + 61) |= 0x800000u;
        }
        break;
      case '@':
        *((_DWORD *)this + 61) |= 0x2000000u;
        break;
    }
  }
  v20 = *(_QWORD *)this;
  v21 = (unsigned int *)*((_QWORD *)this + 1);
  v22 = *v21;
  *((_DWORD *)this + 41) = v22;
  v23 = -v21[1];
  if ( (int)v21[1] > 0 )
  {
    v23 = v21[1];
  }
  *((_DWORD *)this + 42) = v23;
  v24 = *((_DWORD *)this + 61) | (*(_BYTE *)(v20 + 80) != 0 ? 0x100 : 0);
  *((_DWORD *)this + 61) = v24;
  v25 = v24 | (*(_BYTE *)(v20 + 81) != 0 ? 0x400 : 0);
  *((_DWORD *)this + 61) = v25;
  v26 = v25 | (*(_BYTE *)(v20 + 84) != 0 ? 0x200 : 0);
  *((_DWORD *)this + 61) = v26;
  v27 = v26 | (*(_BYTE *)(v20 + 82) != 0 ? 0x10000 : 0);
  *((_DWORD *)this + 61) = v27;
  v28 = v27 | (*(_BYTE *)(v20 + 83) != 0 ? 0x20000000 : 0);
  *((_DWORD *)this + 61) = v28;
  v29 = (int)v22 < 0;
  if ( !(_DWORD)v22 )
  {
    v22 = *(unsigned int *)(v20 + 60);
    v28 |= 8u;
    *((_DWORD *)this + 61) = v28;
    v29 = (int)v22 < 0;
    *((_DWORD *)this + 41) = v22;
  }
  if ( v29 )
  {
    v28 |= 2u;
    v22 = (unsigned int)-(int)v22;
    *((_DWORD *)this + 61) = v28;
    *((_DWORD *)this + 41) = v22;
  }
  v30 = v21[4];
  *((_DWORD *)this + 43) = v30;
  if ( !v30 )
  {
    *((_DWORD *)this + 43) = 400;
    *((_DWORD *)this + 61) = v28 | 0x200000;
  }
  if ( !**((_WORD **)this + 2) )
  {
    MAPPER::bGetFaceName(this, v27, v22, v20);
  }
  *((_DWORD *)this + 61) |= 1u;
  return this;
}
