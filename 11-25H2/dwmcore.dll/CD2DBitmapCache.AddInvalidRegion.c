/*
 * XREFs of ?AddInvalidRegion@CD2DBitmapCache@@QEAAXAEBVCRegion@@@Z
 * Callers:
 *     ?AddDirtyRegion@CColorKeyBitmapRealization@@UEAAXAEBVCRegion@@@Z
 *     ?AddDirtyRegion@CDxHandleStereoBitmapRealization@@UEAAXAEBVCRegion@@@Z
 *     ?AddDirtyRegion@CRenderTargetBitmap@@UEAAXAEBVCRegion@@@Z
 *     ?AddDirtyRegion@CWICBitmapRealization@@UEAAXAEBVCRegion@@@Z
 *     ?CopyRegion@CDecodeBitmap@@QEAAJAEBVCRegion@@PEAUID3D11Texture2D@@I@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?EstimateSizeUnion@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?SaveResult@CRegion@FastRegion@@IEAAJPEAVCWorkBuffer@Internal@2@@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     ?Union@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     __security_check_cookie
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

void __fastcall CD2DBitmapCache::AddInvalidRegion(
        CD2DBitmapCache *this,
        const struct FastRegion::Internal::CRgnData **a2)
{
  __int64 v2; // rdi
  int *v5; // rbx
  const struct FastRegion::Internal::CRgnData **v6; // rdi
  int v7; // r8d
  signed __int32 v8; // ebp
  int *v9; // r15
  int v10; // esi
  int v11; // eax
  int v12; // ecx
  int v13; // r10d
  const struct FastRegion::Internal::CRgnData *v14; // rdi
  __int64 v15; // r11
  _DWORD *v16; // rax
  _DWORD *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r11
  __int64 v24; // rdi
  __int64 i; // rbx
  int v26; // eax
  FastRegion::Internal::CRgnData *v27; // rcx
  FastRegion::Internal::CRgnData *v28; // rax
  const struct FastRegion::Internal::CRgnData *v29; // [rsp+20h] [rbp-168h]
  int v30; // [rsp+30h] [rbp-158h] BYREF
  void *v31; // [rsp+38h] [rbp-150h]
  _BYTE v32[256]; // [rsp+40h] [rbp-148h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v2 = *((_QWORD *)this + 5);
  if ( !v2 )
  {
    goto LABEL_17;
  }
  v5 = (int *)*a2;
  v6 = (const struct FastRegion::Internal::CRgnData **)(v2 + 40);
  v7 = *(_DWORD *)*a2;
  if ( !v7 )
  {
    goto LABEL_17;
  }
  if ( *(_DWORD *)*v6 )
  {
    v26 = FastRegion::Internal::CRgnData::EstimateSizeUnion(*v6, *a2);
    v27 = (FastRegion::Internal::CRgnData *)v32;
    v31 = v32;
    v30 = v26;
    if ( (unsigned __int64)v26 > 0x100 )
    {
      v28 = (FastRegion::Internal::CRgnData *)MIDL_user_allocate(v26);
      v27 = v28;
      if ( !v28 )
      {
        if ( v32 != v31 )
        {
          operator delete(v31);
        }
        v8 = -2147024882;
LABEL_15:
        ModuleFailFastForHRESULT(v8, retaddr);
      }
      v31 = v28;
    }
    FastRegion::Internal::CRgnData::Union(v27, *v6, *a2);
    v8 = FastRegion::CRegion::SaveResult(v6, (struct FastRegion::Internal::CWorkBuffer *)&v30);
    if ( v32 != v31 )
    {
      operator delete(v31);
    }
    goto LABEL_14;
  }
  v8 = 0;
  if ( v6 != a2 )
  {
    v9 = (int *)(v6 + 1);
    v10 = v5[2 * v7 + 2] + 8 * v7 - v5[4] - 12 + 8 * (v7 - 1) + 24;
    if ( v6 + 1 == (const struct FastRegion::Internal::CRgnData **)*v6 )
    {
      v11 = 60;
    }
    else
    {
      v11 = *v9;
    }
    if ( v11 < v10 )
    {
      v29 = (const struct FastRegion::Internal::CRgnData *)MIDL_user_allocate(v10);
      if ( !v29 )
      {
        v8 = -2147024882;
        goto LABEL_14;
      }
      FastRegion::CRegion::FreeMemory(v6);
      *v6 = v29;
      *v9 = v10;
    }
    v12 = *v5;
    v13 = 0;
    v14 = *v6;
    *(_DWORD *)v14 = *v5;
    *((_DWORD *)v14 + 1) = v5[1];
    *((_DWORD *)v14 + 2) = v5[2];
    v15 = (__int64)v5 + v5[4] + 12;
    v16 = (_DWORD *)((char *)v14 + 8 * v12 + 12);
    if ( v12 > 0 )
    {
      v17 = (_DWORD *)((char *)v14 + 12);
      do
      {
        *v17 = *(_DWORD *)((char *)v17 + (char *)v5 - (char *)v14);
        v18 = v13;
        v17 += 2;
        v19 = (__int64)v14 + 8 * v13++ + 12;
        *(_DWORD *)(v19 + 4) = (_DWORD)v5 + 12 + 8 * v18 + 4 * (((__int64)v16 - v15) >> 2) + v5[2 * v18 + 4] - v19;
      }
      while ( v13 < *(_DWORD *)v14 );
    }
    v20 = (__int64)&v5[2 * *v5 + 1];
    v21 = (unsigned __int64)((int)v20 + *(_DWORD *)(v20 + 4) - v5[4] - ((int)v5 + 12)) >> 2;
    v22 = (int)v21;
    if ( (int)v21 > 0 )
    {
      v23 = v15 - (_QWORD)v16;
      do
      {
        *v16 = *(_DWORD *)((char *)v16 + v23);
        ++v16;
        --v22;
      }
      while ( v22 );
    }
  }
LABEL_14:
  if ( v8 < 0 )
  {
    goto LABEL_15;
  }
LABEL_17:
  v24 = *((_QWORD *)this + 7);
  for ( i = *((_QWORD *)this + 6); i != v24; i += 8LL )
  {
    CRegion::Union((const struct FastRegion::Internal::CRgnData **)(*(_QWORD *)(*(_QWORD *)i + 8LL) + 256LL), a2);
  }
}
