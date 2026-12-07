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

__int64 __fastcall bInitBRUSHOBJ(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r9
  struct _BASEOBJECT *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r9
  struct _BASEOBJECT *v20; // rcx
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r9
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r9
  struct _BASEOBJECT *v35; // rcx
  __int64 v36; // r9
  __int64 v37; // r8
  __int64 v38; // r9
  struct _BASEOBJECT *v39; // rcx
  __int64 v40; // r9
  __int64 v41; // r8
  __int64 v42; // r9
  struct _BASEOBJECT *v43; // rcx
  __int64 v44; // r9
  HBITMAP Bitmap; // rax
  __int64 v46; // r9
  struct HOBJ__ *v47; // rdi
  struct HOBJ__ *PatternBrushInternal; // rax
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rax
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // r9
  struct _BASEOBJECT *v59; // rdx
  struct _BASEOBJECT *v60[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v61[4]; // [rsp+40h] [rbp-30h] BYREF
  int v62; // [rsp+60h] [rbp-10h]

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( !(unsigned int)bInitBrush(0, 0xFFFFFF, 7u, (struct _BASEOBJECT **)(v4 + 640), 0)
    || !(unsigned int)bInitBrush(4u, 0, 7u, 0LL, 0)
    || !(unsigned int)bInitBrush(2u, 8421504, 7u, 0LL, 1)
    || !(unsigned int)bInitBrush(3u, 4210752, 7u, 0LL, 1)
    || !(unsigned int)bInitBrush(1u, 12632256, 7u, 0LL, 1)
    || !(unsigned int)bInitBrush(5u, 0, 0xCu, (struct _BASEOBJECT **)(v4 + 72), 0) )
  {
    return 0LL;
  }
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v60, 0, 0xCu, 1u, 0);
  if ( !v60[0] )
  {
    goto LABEL_8;
  }
  v62 = 1;
  *((_DWORD *)v60[0] + 10) |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v60[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v60[0], 16, v6, v7);
  *((_DWORD *)v60[0] + 10) |= 0xC00u;
  *((_DWORD *)v60[0] + 44) = 5;
  *((_DWORD *)v60[0] + 42) = 1;
  HmgModifyHandleType(*(_QWORD *)v60[0] | 0x300000LL, v8, v9, v10);
  bSetStockObject(*(_QWORD *)v60[0], 8LL, 0LL, v11);
  v12 = v60[0];
  *(struct _BASEOBJECT **)(v4 + 88) = v60[0];
  if ( v12 )
  {
    HmgDecrementShareReferenceCountEx(v12, 0LL);
    if ( !v62 )
    {
      bDeleteBrush(*(struct HOBJ__ **)v60[0], 0LL, 0LL, v13);
    }
    v60[0] = 0LL;
  }
  PopThreadGuardedObject(v61);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v60, 0, 7u, 1u, 0);
  if ( !v60[0] )
  {
    goto LABEL_8;
  }
  v62 = 1;
  *((_DWORD *)v60[0] + 10) |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v60[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v60[0], 16, v14, v15);
  *((_DWORD *)v60[0] + 10) |= 0xC00u;
  *((_DWORD *)v60[0] + 44) = 0;
  *((_DWORD *)v60[0] + 42) = 0;
  *((_DWORD *)v60[0] + 43) = 0;
  *((_BYTE *)v60[0] + 184) = 0;
  *((_BYTE *)v60[0] + 185) = 0;
  *((_QWORD *)v60[0] + 19) = 0LL;
  HmgModifyHandleType(*(_QWORD *)v60[0] | 0x300000LL, v16, v17, v18);
  bSetStockObject(*(_QWORD *)v60[0], 7LL, 0LL, v19);
  v20 = v60[0];
  *(_QWORD *)(v4 + 312) = *(_QWORD *)v60[0];
  *(_QWORD *)(v4 + 648) = v20;
  HmgDecrementShareReferenceCountEx(v20, 0LL);
  if ( !v62 )
  {
    bDeleteBrush(*(struct HOBJ__ **)v60[0], 0LL, 0LL, v21);
  }
  v60[0] = 0LL;
  PopThreadGuardedObject(v61);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v60, 0xFFFFFF, 7u, 1u, 0);
  if ( !v60[0] )
  {
    goto LABEL_8;
  }
  v62 = 1;
  *((_DWORD *)v60[0] + 10) |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v60[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v60[0], 16, v22, v23);
  *((_DWORD *)v60[0] + 10) |= 0xC00u;
  *((_DWORD *)v60[0] + 44) = 0;
  *((_DWORD *)v60[0] + 42) = 0;
  *((_DWORD *)v60[0] + 43) = 0;
  *((_BYTE *)v60[0] + 184) = 0;
  *((_BYTE *)v60[0] + 185) = 0;
  *((_QWORD *)v60[0] + 19) = 0LL;
  HmgModifyHandleType(*(_QWORD *)v60[0] | 0x300000LL, v24, v25, v26);
  bSetStockObject(*(_QWORD *)v60[0], 6LL, 0LL, v27);
  if ( v60[0] )
  {
    HmgDecrementShareReferenceCountEx(v60[0], 0LL);
    if ( !v62 )
    {
      bDeleteBrush(*(struct HOBJ__ **)v60[0], 0LL, 0LL, v28);
    }
    v60[0] = 0LL;
  }
  PopThreadGuardedObject(v61);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v60, 0, 7u, 1u, 0);
  if ( !v60[0] )
  {
    goto LABEL_8;
  }
  v62 = 1;
  *((_DWORD *)v60[0] + 10) |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v60[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v60[0], 16, v29, v30);
  *((_DWORD *)v60[0] + 10) |= 0xC00u;
  *((_DWORD *)v60[0] + 44) = 0;
  *((_DWORD *)v60[0] + 42) = 0;
  *((_DWORD *)v60[0] + 43) = 0;
  *((_BYTE *)v60[0] + 184) = 0;
  *((_BYTE *)v60[0] + 185) = 0;
  *((_QWORD *)v60[0] + 19) = 0LL;
  HmgModifyHandleType(*(_QWORD *)v60[0] | 0x300000LL, v31, v32, v33);
  bSetStockObject(*(_QWORD *)v60[0], 19LL, 0LL, v34);
  v35 = v60[0];
  *(_QWORD *)(v4 + 112) = *(_QWORD *)v60[0];
  *(_QWORD *)(v4 + 120) = v35;
  HmgDecrementShareReferenceCountEx(v35, 0LL);
  if ( !v62 )
  {
    bDeleteBrush(*(struct HOBJ__ **)v60[0], 0LL, 0LL, v36);
  }
  v60[0] = 0LL;
  PopThreadGuardedObject(v61);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v60, 0, 9u, 0, 0);
  if ( !v60[0] )
  {
    goto LABEL_36;
  }
  v62 = 1;
  *((_DWORD *)v60[0] + 10) |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v60[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v60[0], 16, v37, v38);
  v39 = v60[0];
  *(_QWORD *)(v4 + 40) = *(_QWORD *)v60[0];
  *(_QWORD *)(v4 + 64) = v39;
  HmgDecrementShareReferenceCountEx(v39, 0LL);
  if ( !v62 )
  {
    bDeleteBrush(*(struct HOBJ__ **)v60[0], 0LL, 0LL, v40);
  }
  v60[0] = 0LL;
  PopThreadGuardedObject(v61);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v60, 0xFFFFFF, 0xBu, 0, 0);
  if ( !v60[0] )
  {
LABEL_36:
    PopThreadGuardedObject(v61);
    return 0LL;
  }
  v62 = 1;
  *((_DWORD *)v60[0] + 10) |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v60[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v60[0], 16, v41, v42);
  v43 = v60[0];
  *(_QWORD *)(v4 + 48) = *(_QWORD *)v60[0];
  *(_QWORD *)(v4 + 80) = v43;
  HmgDecrementShareReferenceCountEx(v43, 0LL);
  if ( !v62 )
  {
    bDeleteBrush(*(struct HOBJ__ **)v60[0], 0LL, 0LL, v44);
  }
  v60[0] = 0LL;
  PopThreadGuardedObject(v61);
  Bitmap = (HBITMAP)GreCreateBitmap(8LL, 8LL, 1LL, 1LL, (__int64)&unk_140275F70);
  v47 = (struct HOBJ__ *)Bitmap;
  if ( !Bitmap )
  {
    return 0LL;
  }
  PatternBrushInternal = GreCreatePatternBrushInternal(Bitmap, 0LL, 0LL, v46);
  *(_QWORD *)(v4 + 56) = PatternBrushInternal;
  if ( !PatternBrushInternal )
  {
    return 0LL;
  }
  GreDeleteObject(v47, v49, v50, v51);
  GreSetBrushOwner(*(_QWORD *)(v4 + 56), 0);
  LOBYTE(v52) = 16;
  v55 = HmgShareLockCheck(*(_QWORD *)(v4 + 56), v52, v53, v54);
  if ( !v55 )
  {
    return 0LL;
  }
  *(_DWORD *)(v55 + 40) |= 0x200u;
  HmgMarkUndeletable(*(_QWORD *)(v4 + 56), 16, v56, v57);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v60, 0xFFFFFF, 7u, 0, 0);
  if ( !v60[0] )
  {
LABEL_8:
    BRUSHMEMOBJ::~BRUSHMEMOBJ((struct HOBJ__ ***)v60);
    return 0LL;
  }
  v62 = 1;
  BRUSHMEMOBJ::vGlobal((__int64 **)v60);
  bSetStockObject(*(_QWORD *)v60[0], 18LL, 0LL, v58);
  v59 = v60[0];
  *(_QWORD *)(v4 + 96) = *(_QWORD *)v60[0];
  *(_QWORD *)(v4 + 104) = v59;
  BRUSHMEMOBJ::~BRUSHMEMOBJ((struct HOBJ__ ***)v60);
  return 1LL;
}
