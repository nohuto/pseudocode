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

__int64 __fastcall GreIntersectClipRect(HDC a1, LONG left, LONG top, LONG right, LONG a5)
{
  DC *v8; // rdi
  unsigned int v9; // ebx
  const struct _POINTL *v10; // rdx
  __int64 v11; // r13
  LONG bottom; // edx
  DC *v13; // rdi
  int v14; // eax
  int v15; // eax
  int v16; // edi
  __int64 v18; // rax
  DC *v19; // rcx
  char *v20; // [rsp+28h] [rbp-99h] BYREF
  char *v21; // [rsp+30h] [rbp-91h] BYREF
  char *v22; // [rsp+38h] [rbp-89h] BYREF
  char v23; // [rsp+40h] [rbp-81h]
  DC *v24[5]; // [rsp+50h] [rbp-71h] BYREF
  _QWORD v25[4]; // [rsp+78h] [rbp-49h] BYREF
  _QWORD v26[4]; // [rsp+98h] [rbp-29h] BYREF
  char v27; // [rsp+B8h] [rbp-9h]
  struct _RECTL v28; // [rsp+C0h] [rbp-1h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v24, a1);
  v8 = v24[0];
  v9 = 0;
  if ( v24[0] )
  {
    DC::vDisableDpiScaleTransform(v24[0]);
    v10 = (const struct _POINTL *)*((_QWORD *)v8 + 122);
    if ( (v10[42].y & 0x1E000) != 0 )
    {
      if ( (v10[19].x & 0x100) != 0 )
      {
        v20 = (char *)v8 + 356;
        if ( v8 != (DC *)-356LL )
        {
          EXFORMOBJ::bXform((EXFORMOBJ *)&v20, v10 + 1, (struct _POINTL *)&v10[27], 1LL);
        }
        *(_DWORD *)(*((_QWORD *)v8 + 122) + 152LL) &= ~0x100u;
      }
      DC::vUpdateWtoDXform(v8);
      *(_DWORD *)(*((_QWORD *)v8 + 122) + 152LL) |= 0x200u;
      if ( (*(_DWORD *)(*((_QWORD *)v8 + 122) + 340LL) & 0x80u) != 0 )
      {
        v21 = (char *)v8 + 320;
        if ( v8 != (DC *)-320LL )
        {
          DC::vRealizeLineAttrs(v8, (struct EXFORMOBJ *)&v21);
        }
        v18 = *((_QWORD *)v8 + 122);
        *((_DWORD *)v8 + 63) |= 1u;
        *(_DWORD *)(v18 + 340) &= ~0x80u;
      }
      *(_DWORD *)(*((_QWORD *)v8 + 122) + 340LL) |= 0x10u;
    }
    v11 = (__int64)v8 + 320;
    if ( (*((_BYTE *)v8 + 520) & 3) == 3 )
    {
      *((_DWORD *)v8 + 130) &= ~2u;
      DC::vMarkTransformDirty(v8);
      DC::vUpdateCachedDPIScaleValue(v19);
    }
    bottom = a5;
    v28.bottom = a5;
    v22 = (char *)v8 + 320;
    v23 = 1;
    v28.left = left;
    v28.top = top;
    v28.right = right;
    if ( (*((_BYTE *)v8 + 352) & 1) != 0 )
    {
      v13 = v24[0];
      if ( (*(_BYTE *)(v11 + 32) & 0x43) == 0x43
        || (v14 = bCvtPts1(v11, (__int64)&v28, 2LL),
            bottom = v28.bottom,
            right = v28.right,
            top = v28.top,
            left = v28.left,
            v14) )
      {
        if ( (*(_BYTE *)(*((_QWORD *)v13 + 122) + 108LL) & 1) != 0 )
        {
          ++left;
          ++right;
          v28.left = left;
          v28.right = right;
        }
      }
      if ( left > right )
      {
        v28.left = right;
        v28.right = left;
      }
      if ( top > bottom )
      {
        v28.top = bottom;
        v28.bottom = top;
      }
      v15 = DC::iCombine(v24[0], &v28, 1);
    }
    else
    {
      if ( (left & 0xF8000000) != 0 && (left & 0xF8000000) != -134217728
        || (((a5 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
        || (((right & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
        || (((top & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0 )
      {
        EngSetLastError(0x57u);
        v16 = 0;
LABEL_15:
        if ( v27 )
        {
          XDCOBJ::vUnlockNoNullSet(v24);
        }
        v24[0] = 0LL;
        v9 = v16;
        goto LABEL_18;
      }
      v15 = DC::iCombine(v24[0], (struct EXFORMOBJR *)&v22, &v28, 1);
    }
    v16 = v15;
    if ( v15 > 1 )
    {
      v16 = 3;
    }
    goto LABEL_15;
  }
  EngSetLastError(6u);
  if ( v27 )
  {
    XDCOBJ::vUnlockNoNullSet(v24);
  }
  v24[0] = 0LL;
LABEL_18:
  PopThreadGuardedObject(v26);
  XDCOBJ::vUnlockNoNullSet(v24);
  PopThreadGuardedObject(v25);
  return v9;
}
