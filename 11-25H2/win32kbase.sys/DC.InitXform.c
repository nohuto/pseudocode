/*
 * XREFs of ?InitXform@DC@@QEAAPEAUMATRIX@@K@Z
 * Callers:
 *     GreDCSelectPen
 * Callees:
 *     ?bDpiScaleTransform@DC@@QEBAHXZ
 *     ?bInverse@EXFORMOBJ@@QEAA_NAEBUMATRIX@@@Z
 *     ?bXform@EXFORMOBJ@@QEBA_NPEBU_POINTL@@PEAU2@_K@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vRealizeLineAttrs@DC@@QEAAXAEAVEXFORMOBJ@@@Z
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 *     ?vUpdateWtoDXform@DC@@QEAAXXZ
 */

struct MATRIX *__fastcall DC::InitXform(DC *this, int a2, __int64 a3)
{
  int v3; // edi
  int v5; // ecx
  char v6; // si
  const struct _POINTL *v7; // rdx
  int v8; // edi
  int v9; // edi
  char *v10; // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  DC *v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // ecx
  int v17; // eax
  int v18; // eax
  const struct MATRIX *v19; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( a2 >= 0 )
  {
    v6 = 0;
  }
  else
  {
    v5 = *((_DWORD *)this + 130);
    v6 = 1;
    v3 = a2 & 0x7FFFFFFF;
    if ( (v5 & 1) != 0 && (v5 & 2) == 0 )
    {
      v15 = *((_QWORD *)this + 122);
      v16 = v5 & 0xFFFFFFF9 | 2;
      *((_DWORD *)this + 130) = v16;
      v17 = *(_DWORD *)(v15 + 340);
      if ( (v16 & 1) != 0 )
      {
        v18 = v17 | 0x16090;
      }
      else
      {
        v18 = v17 | 0x6090;
      }
      *(_DWORD *)(v15 + 340) = v18;
      DC::vUpdateCachedDPIScaleValue(this);
    }
  }
  v7 = (const struct _POINTL *)*((_QWORD *)this + 122);
  if ( (v7[42].y & 0x1E000) != 0 )
  {
    if ( (v7[19].x & 0x100) != 0 )
    {
      v19 = (DC *)((char *)this + 356);
      if ( this != (DC *)-356LL )
      {
        EXFORMOBJ::bXform((EXFORMOBJ *)&v19, v7 + 1, (struct _POINTL *)&v7[27], 1LL);
      }
      *(_DWORD *)(*((_QWORD *)this + 122) + 152LL) &= ~0x100u;
    }
    DC::vUpdateWtoDXform(this);
    *(_DWORD *)(*((_QWORD *)this + 122) + 152LL) |= 0x200u;
    if ( (*(_DWORD *)(*((_QWORD *)this + 122) + 340LL) & 0x80u) != 0 )
    {
      v19 = (DC *)((char *)this + 320);
      if ( this != (DC *)-320LL )
      {
        DC::vRealizeLineAttrs(this, (struct EXFORMOBJ *)&v19);
      }
      v13 = *((_QWORD *)this + 122);
      *((_DWORD *)this + 63) |= 1u;
      *(_DWORD *)(v13 + 340) &= ~0x80u;
    }
    *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) |= 0x10u;
  }
  v8 = v3 - 515;
  if ( !v8 )
  {
    v10 = (char *)this + 392;
    goto LABEL_7;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 != 510 )
    {
      goto LABEL_17;
    }
    v10 = (char *)this + 356;
    if ( (*(_DWORD *)(*((_QWORD *)this + 122) + 340LL) & 0x10) == 0 )
    {
      goto LABEL_7;
    }
    v19 = (DC *)((char *)this + 356);
    if ( !EXFORMOBJ::bInverse(&v19, (DC *)((char *)this + 320), a3) )
    {
LABEL_17:
      v10 = 0LL;
      goto LABEL_7;
    }
    *(_DWORD *)(*((_QWORD *)this + 122) + 340LL) &= ~0x10u;
    if ( !(unsigned int)DC::bDpiScaleTransform(this) )
    {
      v12 = *((_QWORD *)this + 122);
      *(_OWORD *)(v12 + 68) = *(_OWORD *)v10;
      *(_OWORD *)(v12 + 84) = *(_OWORD *)((char *)this + 372);
      *(_DWORD *)(v12 + 100) = *((_DWORD *)this + 97);
    }
  }
  else
  {
    v10 = (char *)this + 320;
  }
LABEL_7:
  if ( v6 && (*((_BYTE *)this + 520) & 3) == 3 )
  {
    *((_DWORD *)this + 130) &= ~2u;
    DC::vMarkTransformDirty(this);
    DC::vUpdateCachedDPIScaleValue(v14);
  }
  return (struct MATRIX *)v10;
}
