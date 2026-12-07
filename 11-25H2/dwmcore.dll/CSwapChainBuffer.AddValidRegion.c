/*
 * XREFs of ?AddValidRegion@CSwapChainBuffer@@UEAAXAEBVCRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?EstimateSizeSubtract@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Subtract@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     __security_check_cookie
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

void __fastcall CSwapChainBuffer::AddValidRegion(
        CSwapChainBuffer *this,
        const struct FastRegion::Internal::CRgnData **a2)
{
  char *v3; // rbx
  const struct FastRegion::Internal::CRgnData *v4; // rdx
  int v5; // eax
  FastRegion::Internal::CRgnData *v6; // rcx
  FastRegion::Internal::CRgnData *v7; // rsi
  signed __int32 v8; // edi
  int *v9; // r15
  int v10; // edi
  int v11; // eax
  int v12; // ecx
  int v13; // edi
  const struct FastRegion::Internal::CRgnData *v14; // r10
  _DWORD *v15; // r8
  __int64 v16; // r9
  _DWORD *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r9
  HANDLE ProcessHeap; // rax
  FastRegion::Internal::CRgnData *v24; // rax
  void *v25; // r14
  int v26; // [rsp+20h] [rbp-E0h]
  FastRegion::Internal::CRgnData *lpMem; // [rsp+28h] [rbp-D8h]
  _BYTE v28[256]; // [rsp+30h] [rbp-D0h] BYREF
  void *retaddr; // [rsp+168h] [rbp+68h]

  v3 = (char *)this + 32;
  v4 = *a2;
  if ( !*(_DWORD *)v4 || !**(_DWORD **)v3 )
  {
    return;
  }
  v5 = FastRegion::Internal::CRgnData::EstimateSizeSubtract(*(const struct FastRegion::Internal::CRgnData **)v3, v4);
  v6 = (FastRegion::Internal::CRgnData *)v28;
  lpMem = (FastRegion::Internal::CRgnData *)v28;
  v26 = v5;
  if ( (unsigned __int64)v5 > 0x100 )
  {
    v24 = (FastRegion::Internal::CRgnData *)MIDL_user_allocate(v5);
    v6 = v24;
    if ( !v24 )
    {
      v8 = -2147024882;
      goto LABEL_20;
    }
    lpMem = v24;
  }
  FastRegion::Internal::CRgnData::Subtract(v6, *(const struct FastRegion::Internal::CRgnData **)v3, *a2);
  v7 = lpMem;
  v8 = 0;
  if ( !*(_DWORD *)lpMem )
  {
    **(_DWORD **)v3 = 0;
    goto LABEL_16;
  }
  if ( v28 != (_BYTE *)lpMem )
  {
    lpMem = (FastRegion::Internal::CRgnData *)v28;
    FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)v3);
    *(_QWORD *)v3 = v7;
    *((_DWORD *)v3 + 2) = v26;
    goto LABEL_16;
  }
  v9 = (int *)(v3 + 8);
  v10 = *((_DWORD *)lpMem + 2 * *(_DWORD *)lpMem + 2)
      + 8 * *(_DWORD *)lpMem
      - *((_DWORD *)lpMem + 4)
      - 12
      + 8 * (*(_DWORD *)lpMem - 1)
      + 24;
  v11 = 60;
  if ( v3 + 8 != *(char **)v3 )
  {
    v11 = *v9;
  }
  if ( v11 < v10 )
  {
    v25 = MIDL_user_allocate(v10);
    if ( !v25 )
    {
      v8 = -2147024882;
      goto LABEL_16;
    }
    FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)v3);
    *(_QWORD *)v3 = v25;
    *v9 = v10;
  }
  v12 = *(_DWORD *)lpMem;
  v13 = 0;
  v14 = *(const struct FastRegion::Internal::CRgnData **)v3;
  *(_DWORD *)v14 = *(_DWORD *)lpMem;
  *((_DWORD *)v14 + 1) = *((_DWORD *)lpMem + 1);
  *((_DWORD *)v14 + 2) = *((_DWORD *)lpMem + 2);
  v15 = (_DWORD *)((char *)v14 + 8 * v12 + 12);
  v16 = (__int64)lpMem + *((int *)lpMem + 4) + 12;
  if ( v12 > 0 )
  {
    v17 = (_DWORD *)((char *)v14 + 12);
    do
    {
      *v17 = *(_DWORD *)((char *)v17 + lpMem - v14);
      v18 = v13;
      v17 += 2;
      ++v13;
      *((_DWORD *)v14 + 2 * v18 + 4) = (_DWORD)lpMem
                                     + 8 * v18
                                     + 4 * (((__int64)v15 - v16) >> 2)
                                     + *((_DWORD *)lpMem + 2 * v18 + 4)
                                     - ((_DWORD)v14
                                      + 8 * v18);
    }
    while ( v13 < *(_DWORD *)v14 );
  }
  v19 = (__int64)lpMem + 8 * *(_DWORD *)lpMem + 4;
  v20 = (unsigned __int64)((int)v19 + *(_DWORD *)(v19 + 4) - *((_DWORD *)lpMem + 4) - ((int)lpMem + 12)) >> 2;
  v21 = (int)v20;
  if ( (int)v20 > 0 )
  {
    v22 = v16 - (_QWORD)v15;
    do
    {
      *v15 = *(_DWORD *)((char *)v15 + v22);
      ++v15;
      --v21;
    }
    while ( v21 );
  }
  v8 = 0;
LABEL_16:
  if ( v28 != (_BYTE *)lpMem )
  {
    if ( lpMem )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpMem);
    }
  }
  if ( v8 < 0 )
  {
LABEL_20:
    ModuleFailFastForHRESULT(v8, retaddr);
  }
}
