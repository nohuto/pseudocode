/*
 * XREFs of bInitBRUSHOBJ
 * Callers:
 *     InitializeGre
 * Callees:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??1BRUSHMEMOBJ@@QEAA@XZ
 *     ?bSetStockObject@@YAHPEAXHH@Z
 *     ?vGlobal@BRUSHMEMOBJ@@QEAAXXZ
 *     bDeleteBrush
 *     bInitBrush
 *     GreCreateBitmap
 *     GreCreatePatternBrushInternal
 *     GreDeleteObject
 *     GreSetBrushOwner
 *     HmgDecrementShareReferenceCountEx
 *     HmgMarkUndeletable
 *     HmgModifyHandleType
 *     HmgSetOwner
 *     HmgShareLockCheck
 *     PopThreadGuardedObject
 */

__int64 __fastcall bInitBRUSHOBJ(__int64 a1)
{
  __int64 v1; // rbx
  struct _BASEOBJECT *v3; // rcx
  struct _BASEOBJECT *v4; // rcx
  struct _BASEOBJECT *v5; // rcx
  struct _BASEOBJECT *v6; // rcx
  struct _BASEOBJECT *v7; // rcx
  HBITMAP Bitmap; // rax
  struct HOBJ__ *v9; // rdi
  struct HOBJ__ *PatternBrushInternal; // rax
  __int64 v11; // rax
  struct _BASEOBJECT *v12; // rdx
  struct _BASEOBJECT *v13[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v14[4]; // [rsp+40h] [rbp-30h] BYREF
  int v15; // [rsp+60h] [rbp-10h]

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( !(unsigned int)bInitBrush(0, 0xFFFFFF, 7u, (struct _BASEOBJECT **)(v1 + 640), 0)
    || !(unsigned int)bInitBrush(4, 0, 7u, 0LL, 0)
    || !(unsigned int)bInitBrush(2, 8421504, 7u, 0LL, 1)
    || !(unsigned int)bInitBrush(3, 4210752, 7u, 0LL, 1)
    || !(unsigned int)bInitBrush(1, 12632256, 7u, 0LL, 1)
    || !(unsigned int)bInitBrush(5, 0, 0xCu, (struct _BASEOBJECT **)(v1 + 72), 0) )
  {
    return 0LL;
  }
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v13, 0, 0xCu, 1, 0);
  if ( !v13[0] )
  {
    goto LABEL_8;
  }
  v15 = 1;
  *((_DWORD *)v13[0] + 10) |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v13[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v13[0], 16);
  *((_DWORD *)v13[0] + 10) |= 0xC00u;
  *((_DWORD *)v13[0] + 44) = 5;
  *((_DWORD *)v13[0] + 42) = 1;
  HmgModifyHandleType(*(_QWORD *)v13[0] | 0x300000LL);
  bSetStockObject(*(_QWORD *)v13[0], 8, 0);
  v3 = v13[0];
  *(struct _BASEOBJECT **)(v1 + 88) = v13[0];
  if ( v3 )
  {
    HmgDecrementShareReferenceCountEx(v3, 0LL);
    if ( !v15 )
    {
      bDeleteBrush(*(struct HOBJ__ **)v13[0], 0, 0);
    }
    v13[0] = 0LL;
  }
  PopThreadGuardedObject(v14);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v13, 0, 7u, 1, 0);
  if ( !v13[0] )
  {
    goto LABEL_8;
  }
  v15 = 1;
  *((_DWORD *)v13[0] + 10) |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v13[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v13[0], 16);
  *((_DWORD *)v13[0] + 10) |= 0xC00u;
  *((_DWORD *)v13[0] + 44) = 0;
  *((_DWORD *)v13[0] + 42) = 0;
  *((_DWORD *)v13[0] + 43) = 0;
  *((_BYTE *)v13[0] + 184) = 0;
  *((_BYTE *)v13[0] + 185) = 0;
  *((_QWORD *)v13[0] + 19) = 0LL;
  HmgModifyHandleType(*(_QWORD *)v13[0] | 0x300000LL);
  bSetStockObject(*(_QWORD *)v13[0], 7, 0);
  v4 = v13[0];
  *(_QWORD *)(v1 + 312) = *(_QWORD *)v13[0];
  *(_QWORD *)(v1 + 648) = v4;
  HmgDecrementShareReferenceCountEx(v4, 0LL);
  if ( !v15 )
  {
    bDeleteBrush(*(struct HOBJ__ **)v13[0], 0, 0);
  }
  v13[0] = 0LL;
  PopThreadGuardedObject(v14);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v13, 0xFFFFFF, 7u, 1, 0);
  if ( !v13[0] )
  {
    goto LABEL_8;
  }
  v15 = 1;
  *((_DWORD *)v13[0] + 10) |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v13[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v13[0], 16);
  *((_DWORD *)v13[0] + 10) |= 0xC00u;
  *((_DWORD *)v13[0] + 44) = 0;
  *((_DWORD *)v13[0] + 42) = 0;
  *((_DWORD *)v13[0] + 43) = 0;
  *((_BYTE *)v13[0] + 184) = 0;
  *((_BYTE *)v13[0] + 185) = 0;
  *((_QWORD *)v13[0] + 19) = 0LL;
  HmgModifyHandleType(*(_QWORD *)v13[0] | 0x300000LL);
  bSetStockObject(*(_QWORD *)v13[0], 6, 0);
  if ( v13[0] )
  {
    HmgDecrementShareReferenceCountEx(v13[0], 0LL);
    if ( !v15 )
    {
      bDeleteBrush(*(struct HOBJ__ **)v13[0], 0, 0);
    }
    v13[0] = 0LL;
  }
  PopThreadGuardedObject(v14);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v13, 0, 7u, 1, 0);
  if ( !v13[0] )
  {
    goto LABEL_8;
  }
  v15 = 1;
  *((_DWORD *)v13[0] + 10) |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v13[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v13[0], 16);
  *((_DWORD *)v13[0] + 10) |= 0xC00u;
  *((_DWORD *)v13[0] + 44) = 0;
  *((_DWORD *)v13[0] + 42) = 0;
  *((_DWORD *)v13[0] + 43) = 0;
  *((_BYTE *)v13[0] + 184) = 0;
  *((_BYTE *)v13[0] + 185) = 0;
  *((_QWORD *)v13[0] + 19) = 0LL;
  HmgModifyHandleType(*(_QWORD *)v13[0] | 0x300000LL);
  bSetStockObject(*(_QWORD *)v13[0], 19, 0);
  v5 = v13[0];
  *(_QWORD *)(v1 + 112) = *(_QWORD *)v13[0];
  *(_QWORD *)(v1 + 120) = v5;
  HmgDecrementShareReferenceCountEx(v5, 0LL);
  if ( !v15 )
  {
    bDeleteBrush(*(struct HOBJ__ **)v13[0], 0, 0);
  }
  v13[0] = 0LL;
  PopThreadGuardedObject(v14);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v13, 0, 9u, 0, 0);
  if ( !v13[0] )
  {
    goto LABEL_36;
  }
  v15 = 1;
  *((_DWORD *)v13[0] + 10) |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v13[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v13[0], 16);
  v6 = v13[0];
  *(_QWORD *)(v1 + 40) = *(_QWORD *)v13[0];
  *(_QWORD *)(v1 + 64) = v6;
  HmgDecrementShareReferenceCountEx(v6, 0LL);
  if ( !v15 )
  {
    bDeleteBrush(*(struct HOBJ__ **)v13[0], 0, 0);
  }
  v13[0] = 0LL;
  PopThreadGuardedObject(v14);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v13, 0xFFFFFF, 0xBu, 0, 0);
  if ( !v13[0] )
  {
LABEL_36:
    PopThreadGuardedObject(v14);
    return 0LL;
  }
  v15 = 1;
  *((_DWORD *)v13[0] + 10) |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v13[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v13[0], 16);
  v7 = v13[0];
  *(_QWORD *)(v1 + 48) = *(_QWORD *)v13[0];
  *(_QWORD *)(v1 + 80) = v7;
  HmgDecrementShareReferenceCountEx(v7, 0LL);
  if ( !v15 )
  {
    bDeleteBrush(*(struct HOBJ__ **)v13[0], 0, 0);
  }
  v13[0] = 0LL;
  PopThreadGuardedObject(v14);
  Bitmap = (HBITMAP)GreCreateBitmap(8LL, 8, 1u, 1u, (__int64)&unk_140274DD0);
  v9 = (struct HOBJ__ *)Bitmap;
  if ( !Bitmap )
  {
    return 0LL;
  }
  PatternBrushInternal = GreCreatePatternBrushInternal(Bitmap, 0, 0);
  *(_QWORD *)(v1 + 56) = PatternBrushInternal;
  if ( !PatternBrushInternal )
  {
    return 0LL;
  }
  GreDeleteObject(v9);
  GreSetBrushOwner(*(_QWORD *)(v1 + 56), 0);
  v11 = HmgShareLockCheck(*(_QWORD *)(v1 + 56), 16);
  if ( !v11 )
  {
    return 0LL;
  }
  *(_DWORD *)(v11 + 40) |= 0x200u;
  HmgMarkUndeletable(*(_QWORD *)(v1 + 56), 16);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v13, 0xFFFFFF, 7u, 0, 0);
  if ( !v13[0] )
  {
LABEL_8:
    BRUSHMEMOBJ::~BRUSHMEMOBJ((struct HOBJ__ ***)v13);
    return 0LL;
  }
  v15 = 1;
  BRUSHMEMOBJ::vGlobal((BRUSHMEMOBJ *)v13);
  bSetStockObject(*(_QWORD *)v13[0], 18, 0);
  v12 = v13[0];
  *(_QWORD *)(v1 + 96) = *(_QWORD *)v13[0];
  *(_QWORD *)(v1 + 104) = v12;
  BRUSHMEMOBJ::~BRUSHMEMOBJ((struct HOBJ__ ***)v13);
  return 1LL;
}
