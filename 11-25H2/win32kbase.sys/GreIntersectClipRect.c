/*
 * XREFs of GreIntersectClipRect
 * Callers:
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?bXform@EXFORMOBJ@@QEBA_NPEBU_POINTL@@PEAU2@_K@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?vDisableDpiScaleTransform@DC@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vRealizeLineAttrs@DC@@QEAAXAEAVEXFORMOBJ@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 *     ?vUpdateWtoDXform@DC@@QEAAXXZ
 *     __security_check_cookie
 *     bCvtPts1
 *     EngSetLastError
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreIntersectClipRect(HDC a1, LONG left, __int64 a3, __int64 a4, LONG a5)
{
  LONG right; // esi
  LONG top; // r15d
  DC *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // r9
  const struct _POINTL *v11; // rdx
  __int64 v12; // r13
  LONG bottom; // edx
  DC *v14; // rdi
  int v15; // eax
  int v16; // eax
  int v17; // edi
  __int64 v19; // rax
  DC *v20; // rcx
  char *v21; // [rsp+28h] [rbp-99h] BYREF
  char *v22; // [rsp+30h] [rbp-91h] BYREF
  char *v23; // [rsp+38h] [rbp-89h] BYREF
  char v24; // [rsp+40h] [rbp-81h]
  DC *v25[5]; // [rsp+50h] [rbp-71h] BYREF
  _QWORD v26[4]; // [rsp+78h] [rbp-49h] BYREF
  _QWORD v27[4]; // [rsp+98h] [rbp-29h] BYREF
  char v28; // [rsp+B8h] [rbp-9h]
  struct _RECTL v29; // [rsp+C0h] [rbp-1h] BYREF

  right = a4;
  top = a3;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v25, a1, a3, a4);
  v8 = v25[0];
  v9 = 0;
  if ( v25[0] )
  {
    DC::vDisableDpiScaleTransform(v25[0]);
    v11 = (const struct _POINTL *)*((_QWORD *)v8 + 122);
    if ( (v11[42].y & 0x1E000) != 0 )
    {
      if ( (v11[19].x & 0x100) != 0 )
      {
        v21 = (char *)v8 + 356;
        if ( v8 != (DC *)-356LL )
        {
          EXFORMOBJ::bXform((EXFORMOBJ *)&v21, v11 + 1, (struct _POINTL *)&v11[27], 1LL);
        }
        *(_DWORD *)(*((_QWORD *)v8 + 122) + 152LL) &= ~0x100u;
      }
      DC::vUpdateWtoDXform(v8);
      *(_DWORD *)(*((_QWORD *)v8 + 122) + 152LL) |= 0x200u;
      if ( (*(_DWORD *)(*((_QWORD *)v8 + 122) + 340LL) & 0x80u) != 0 )
      {
        v22 = (char *)v8 + 320;
        if ( v8 != (DC *)-320LL )
        {
          DC::vRealizeLineAttrs(v8, (struct EXFORMOBJ *)&v22);
        }
        v19 = *((_QWORD *)v8 + 122);
        *((_DWORD *)v8 + 63) |= 1u;
        *(_DWORD *)(v19 + 340) &= ~0x80u;
      }
      *(_DWORD *)(*((_QWORD *)v8 + 122) + 340LL) |= 0x10u;
    }
    v12 = (__int64)v8 + 320;
    if ( (*((_BYTE *)v8 + 520) & 3) == 3 )
    {
      *((_DWORD *)v8 + 130) &= ~2u;
      DC::vMarkTransformDirty(v8);
      DC::vUpdateCachedDPIScaleValue(v20);
    }
    bottom = a5;
    v29.bottom = a5;
    v23 = (char *)v8 + 320;
    v24 = 1;
    v29.left = left;
    v29.top = top;
    v29.right = right;
    if ( (*((_BYTE *)v8 + 352) & 1) != 0 )
    {
      v14 = v25[0];
      if ( (*(_BYTE *)(v12 + 32) & 0x43) == 0x43
        || (v15 = bCvtPts1(v12, (__int64)&v29, 2LL),
            bottom = v29.bottom,
            right = v29.right,
            top = v29.top,
            left = v29.left,
            v15) )
      {
        if ( (*(_BYTE *)(*((_QWORD *)v14 + 122) + 108LL) & 1) != 0 )
        {
          ++left;
          ++right;
          v29.left = left;
          v29.right = right;
        }
      }
      if ( left > right )
      {
        v29.left = right;
        v29.right = left;
      }
      if ( top > bottom )
      {
        v29.top = bottom;
        v29.bottom = top;
      }
      v16 = DC::iCombine(v25[0], &v29, 1LL, v10);
    }
    else
    {
      if ( (left & 0xF8000000) != 0 && (left & 0xF8000000) != -134217728
        || (((a5 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
        || (((right & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
        || (((top & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0 )
      {
        EngSetLastError(0x57u);
        v17 = 0;
LABEL_15:
        if ( v28 )
        {
          XDCOBJ::vUnlockNoNullSet(v25);
        }
        v25[0] = 0LL;
        v9 = v17;
        goto LABEL_18;
      }
      v16 = DC::iCombine(v25[0], (struct EXFORMOBJR *)&v23, &v29, 1u);
    }
    v17 = v16;
    if ( v16 > 1 )
    {
      v17 = 3;
    }
    goto LABEL_15;
  }
  EngSetLastError(6u);
  if ( v28 )
  {
    XDCOBJ::vUnlockNoNullSet(v25);
  }
  v25[0] = 0LL;
LABEL_18:
  PopThreadGuardedObject(v27);
  XDCOBJ::vUnlockNoNullSet(v25);
  PopThreadGuardedObject(v26);
  return v9;
}
