/*
 * XREFs of ?QuickInitXform@DC@@QEAA?AVEXFORMOBJ@@K@Z
 * Callers:
 *     GreGetClipBox
 * Callees:
 *     ?bDpiScaleTransform@DC@@QEBAHXZ
 *     ?bInverse@EXFORMOBJ@@QEAA_NAEBUMATRIX@@@Z
 *     ?bXform@EXFORMOBJ@@QEBA_NPEBU_POINTL@@PEAU2@_K@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vRealizeLineAttrs@DC@@QEAAXAEAVEXFORMOBJ@@@Z
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 *     ?vUpdateWtoDXform@DC@@QEAAXXZ
 */

_QWORD *__fastcall DC::QuickInitXform(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  int v8; // eax
  char v9; // r14
  const struct _POINTL *v10; // rdx
  _OWORD *v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // rcx
  DC *v14; // rcx
  int *v15; // rdx
  unsigned int v16; // eax
  int v17; // ecx
  int v18; // ecx
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF
  __int64 v20; // [rsp+58h] [rbp+10h] BYREF
  const struct MATRIX *v21; // [rsp+68h] [rbp+20h] BYREF

  v4 = a3;
  v5 = *(_QWORD *)(a1 + 976);
  if ( (*(_DWORD *)(v5 + 340) & 0x1E000) == 0 && (_DWORD)a3 == 516 )
  {
    *a2 = a1 + 320;
    return a2;
  }
  if ( (int)a3 >= 0 )
  {
    v9 = 0;
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 520);
    v9 = 1;
    v4 = a3 & 0x7FFFFFFF;
    if ( (v8 & 1) != 0 && (v8 & 2) == 0 )
    {
      v15 = (int *)(v5 + 340);
      v16 = v8 & 0xFFFFFFF9 | 2;
      *(_DWORD *)(a1 + 520) = v16;
      v17 = *(_DWORD *)(v5 + 340);
      if ( (v16 & 1) != 0 )
      {
        v18 = v17 | 0x16090;
      }
      else
      {
        v18 = v17 | 0x6090;
      }
      *v15 = v18;
      DC::vUpdateCachedDPIScaleValue((DC *)a1);
    }
  }
  v10 = *(const struct _POINTL **)(a1 + 976);
  if ( (v10[42].y & 0x1E000) != 0 )
  {
    if ( (v10[19].x & 0x100) != 0 )
    {
      v19 = a1 + 356;
      if ( a1 != -356 )
      {
        EXFORMOBJ::bXform((EXFORMOBJ *)&v19, v10 + 1, (struct _POINTL *)&v10[27], 1LL);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 976) + 152LL) &= ~0x100u;
    }
    DC::vUpdateWtoDXform((DC *)a1);
    v11 = (_OWORD *)(a1 + 320);
    *(_DWORD *)(*(_QWORD *)(a1 + 976) + 152LL) |= 0x200u;
    v13 = *(_QWORD *)(a1 + 976);
    if ( (*(_DWORD *)(v13 + 340) & 0x80u) != 0 )
    {
      v20 = a1 + 320;
      if ( a1 != -320 )
      {
        DC::vRealizeLineAttrs((DC *)a1, (struct EXFORMOBJ *)&v20);
        v13 = *(_QWORD *)(a1 + 976);
      }
      *(_DWORD *)(a1 + 252) |= 1u;
      *(_DWORD *)(v13 + 340) &= ~0x80u;
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 976) + 340LL) |= 0x10u;
  }
  else
  {
    v11 = (_OWORD *)(a1 + 320);
  }
  if ( v4 != 516 )
  {
    if ( v4 == 1026 )
    {
      v11 = (_OWORD *)(a1 + 356);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 976) + 340LL) & 0x10) == 0 )
      {
        goto LABEL_10;
      }
      v21 = (const struct MATRIX *)(a1 + 356);
      if ( EXFORMOBJ::bInverse(&v21, (const struct MATRIX *)(a1 + 320), a3) )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 976) + 340LL) &= ~0x10u;
        if ( !(unsigned int)DC::bDpiScaleTransform((DC *)a1) )
        {
          v12 = *(_QWORD *)(a1 + 976);
          *(_OWORD *)(v12 + 68) = *v11;
          *(_OWORD *)(v12 + 84) = *(_OWORD *)(a1 + 372);
          *(_DWORD *)(v12 + 100) = *(_DWORD *)(a1 + 388);
        }
        goto LABEL_10;
      }
    }
    else if ( v4 == 515 )
    {
      v11 = (_OWORD *)(a1 + 392);
      goto LABEL_10;
    }
    v11 = 0LL;
  }
LABEL_10:
  if ( v9 && (*(_BYTE *)(a1 + 520) & 3) == 3 )
  {
    *(_DWORD *)(a1 + 520) &= ~2u;
    DC::vMarkTransformDirty((DC *)a1);
    DC::vUpdateCachedDPIScaleValue(v14);
  }
  *a2 = v11;
  return a2;
}
