/*
 * XREFs of ?TryAddRectangle@CRegion@@QEAAJAEBUtagRECT@@@Z
 * Callers:
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?CopyData@CRegion@FastRegion@@IEAAJPEBVCRgnData@Internal@2@@Z
 *     ?EstimateSizeUnion@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Union@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     __security_check_cookie
 *     MIDL_user_allocate
 */

__int64 __fastcall CRegion::TryAddRectangle(
        const struct FastRegion::Internal::CRgnData **this,
        const struct tagRECT *a2)
{
  LONG right; // r9d
  LONG left; // r10d
  LONG top; // r8d
  _DWORD *v6; // rbx
  unsigned int v7; // ecx
  int v8; // r12d
  unsigned int v9; // esi
  int v10; // esp
  int *v11; // r15
  signed int v12; // r14d
  int v13; // eax
  int v14; // r10d
  signed int v15; // r8d
  char *v16; // r11
  char *v17; // rax
  _DWORD *v18; // r9
  __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r11
  void *v23; // rbx
  HANDLE v25; // rax
  int v26; // eax
  FastRegion::Internal::CRgnData *v27; // rcx
  FastRegion::Internal::CRgnData *v28; // rbx
  HANDLE ProcessHeap; // rax
  int v30; // r14d
  const struct FastRegion::Internal::CRgnData *v31; // rbx
  FastRegion::Internal::CRgnData *v32; // rax
  LPVOID lpMem; // [rsp+28h] [rbp-E0h] BYREF
  int v34; // [rsp+30h] [rbp-D8h] BYREF
  LONG v35; // [rsp+34h] [rbp-D4h]
  LONG v36; // [rsp+38h] [rbp-D0h]
  LONG v37; // [rsp+3Ch] [rbp-CCh] BYREF
  signed int v38; // [rsp+40h] [rbp-C8h]
  _DWORD v39[2]; // [rsp+44h] [rbp-C4h] BYREF
  _DWORD v40[5]; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v41; // [rsp+78h] [rbp-90h]
  FastRegion::Internal::CRgnData *v42; // [rsp+80h] [rbp-88h]
  _BYTE v43[256]; // [rsp+88h] [rbp-80h] BYREF

  right = a2->right;
  left = a2->left;
  top = a2->top;
  lpMem = &v34;
  if ( left >= right || top >= a2->bottom )
  {
    return 0LL;
  }
  v39[0] = a2->bottom;
  v6 = *this;
  v7 = (unsigned int)v40 - (unsigned int)v39;
  v37 = top;
  v35 = left;
  v8 = 2;
  v36 = right;
  v34 = 2;
  v39[1] = v7 + 8;
  v38 = (unsigned int)v40 - (unsigned int)&v37;
  v40[0] = left;
  v40[1] = right;
  if ( *v6 )
  {
    v26 = FastRegion::Internal::CRgnData::EstimateSizeUnion(
            (const struct FastRegion::Internal::CRgnData *)v6,
            (const struct FastRegion::Internal::CRgnData *)&v34);
    v27 = (FastRegion::Internal::CRgnData *)v43;
    v42 = (FastRegion::Internal::CRgnData *)v43;
    LODWORD(v41) = v26;
    if ( (unsigned __int64)v26 > 0x100 )
    {
      v32 = (FastRegion::Internal::CRgnData *)MIDL_user_allocate(v26);
      v27 = v32;
      if ( !v32 )
      {
        if ( v43 != (_BYTE *)v42 )
        {
          operator delete(v42);
        }
        v9 = -2147024882;
        goto LABEL_15;
      }
      v42 = v32;
    }
    FastRegion::Internal::CRgnData::Union(v27, *this, (const struct FastRegion::Internal::CRgnData *)lpMem);
    v9 = 0;
    if ( *(_DWORD *)v42 )
    {
      if ( v43 == (_BYTE *)v42 )
      {
        v9 = FastRegion::CRegion::CopyData(this, v42);
      }
      else
      {
        v30 = v41;
        v31 = v42;
        LODWORD(v41) = 0;
        v42 = (FastRegion::Internal::CRgnData *)v43;
        FastRegion::CRegion::FreeMemory(this);
        *this = v31;
        *((_DWORD *)this + 2) = v30;
      }
    }
    else
    {
      *(_DWORD *)*this = 0;
    }
    v28 = v42;
    if ( v43 != (_BYTE *)v42 && v42 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v28);
    }
  }
  else
  {
    v9 = 0;
    if ( this != (const struct FastRegion::Internal::CRgnData **)&lpMem )
    {
      v11 = (int *)(this + 1);
      v12 = v7 - ((unsigned int)v40 - (unsigned int)&v37) - (unsigned int)&v37 + v10 + 96;
      if ( this + 1 == (const struct FastRegion::Internal::CRgnData **)v6 )
      {
        v13 = 60;
      }
      else
      {
        v13 = *v11;
      }
      if ( v13 >= v12 )
      {
        goto LABEL_8;
      }
      v6 = MIDL_user_allocate(v12);
      if ( v6 )
      {
        FastRegion::CRegion::FreeMemory(this);
        v8 = v34;
        *this = (const struct FastRegion::Internal::CRgnData *)v6;
        *v11 = v12;
LABEL_8:
        *v6 = v8;
        v14 = 0;
        v6[1] = v35;
        v6[2] = v36;
        v15 = v38;
        v16 = (char *)&v37 + v38;
        v17 = (char *)&v6[2 * v8 + 3];
        if ( v8 > 0 )
        {
          v18 = v6 + 3;
          do
          {
            *v18 = *(_DWORD *)((char *)v18 + (char *)&v34 - (char *)v6);
            v18 += 2;
            v19 = v14++;
            v6[2 * v19 + 4] = (unsigned int)(&v37 + 2 * v19)
                            + 4 * ((v17 - v16) >> 2)
                            + *(&v37 + 2 * v19 + 1)
                            - ((_DWORD)v6
                             + 8 * v19
                             + 12);
          }
          while ( v14 < *v6 );
          v15 = v38;
        }
        v20 = (unsigned __int64)(int)((unsigned int)&v37
                                    + 8 * (v34 - 1)
                                    + *(&v37 + 2 * v34 - 1)
                                    - v15
                                    - (unsigned int)&v37) >> 2;
        v21 = (int)v20;
        if ( (int)v20 > 0 )
        {
          v22 = v16 - v17;
          do
          {
            *(_DWORD *)v17 = *(_DWORD *)&v17[v22];
            v17 += 4;
            --v21;
          }
          while ( v21 );
        }
        goto LABEL_15;
      }
      v9 = -2147024882;
    }
  }
LABEL_15:
  v23 = lpMem;
  if ( &v34 != lpMem )
  {
    if ( lpMem )
    {
      v25 = GetProcessHeap();
      HeapFree(v25, 0, v23);
    }
  }
  return v9;
}
