/*
 * XREFs of ?AddInvalidRegion@CSwapChainBuffer@@UEAAXAEBVCRegion@@@Z
 * Callers:
 *     ?GetComputeScribbleInvalidRects@CScribbleSwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCMergedRect@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?EstimateSizeUnion@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Union@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     __security_check_cookie
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

void __fastcall CSwapChainBuffer::AddInvalidRegion(
        CSwapChainBuffer *this,
        const struct FastRegion::Internal::CRgnData **a2)
{
  int *v2; // rbx
  const struct FastRegion::Internal::CRgnData **v3; // rdi
  int v5; // r9d
  signed __int32 v6; // ebp
  int *v7; // r14
  int v8; // esi
  int v9; // eax
  int v10; // ecx
  int v11; // r10d
  const struct FastRegion::Internal::CRgnData *v12; // rdi
  __int64 v13; // r11
  _DWORD *v14; // rax
  _DWORD *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r11
  int v22; // eax
  FastRegion::Internal::CRgnData *v23; // rcx
  const struct FastRegion::Internal::CRgnData *v24; // rbx
  int *v25; // rsi
  int v26; // r14d
  int v27; // eax
  int v28; // ecx
  int v29; // r11d
  const struct FastRegion::Internal::CRgnData *v30; // rdi
  __int64 v31; // r9
  _DWORD *v32; // r8
  _DWORD *v33; // r10
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r9
  HANDLE ProcessHeap; // rax
  const struct FastRegion::Internal::CRgnData *v41; // r12
  FastRegion::Internal::CRgnData *v42; // rax
  const struct FastRegion::Internal::CRgnData *v43; // r12
  int v44; // [rsp+20h] [rbp-148h]
  FastRegion::Internal::CRgnData *lpMem; // [rsp+28h] [rbp-140h]
  _BYTE v46[256]; // [rsp+30h] [rbp-138h] BYREF
  void *retaddr; // [rsp+168h] [rbp+0h]

  v2 = (int *)*a2;
  v3 = (const struct FastRegion::Internal::CRgnData **)((char *)this + 32);
  v5 = *(_DWORD *)*a2;
  if ( !v5 )
  {
    return;
  }
  if ( *(_DWORD *)*v3 )
  {
    v22 = FastRegion::Internal::CRgnData::EstimateSizeUnion(*v3, *a2);
    v23 = (FastRegion::Internal::CRgnData *)v46;
    lpMem = (FastRegion::Internal::CRgnData *)v46;
    v44 = v22;
    if ( (unsigned __int64)v22 > 0x100 )
    {
      v42 = (FastRegion::Internal::CRgnData *)MIDL_user_allocate(v22);
      v23 = v42;
      if ( !v42 )
      {
        v6 = -2147024882;
LABEL_14:
        ModuleFailFastForHRESULT(v6, retaddr);
      }
      lpMem = v42;
    }
    FastRegion::Internal::CRgnData::Union(v23, *v3, *a2);
    v24 = lpMem;
    v6 = 0;
    if ( *(_DWORD *)lpMem )
    {
      if ( v46 == (_BYTE *)lpMem )
      {
        v25 = (int *)(v3 + 1);
        v26 = *((_DWORD *)lpMem + 2 * *(_DWORD *)lpMem + 2)
            + 8 * *(_DWORD *)lpMem
            - *((_DWORD *)lpMem + 4)
            - 12
            + 8 * (*(_DWORD *)lpMem - 1)
            + 24;
        if ( v3 + 1 == (const struct FastRegion::Internal::CRgnData **)*v3 )
        {
          v27 = 60;
        }
        else
        {
          v27 = *v25;
        }
        if ( v27 >= v26 )
        {
          goto LABEL_22;
        }
        v43 = (const struct FastRegion::Internal::CRgnData *)MIDL_user_allocate(v26);
        if ( v43 )
        {
          FastRegion::CRegion::FreeMemory(v3);
          *v3 = v43;
          *v25 = v26;
LABEL_22:
          v28 = *(_DWORD *)lpMem;
          v29 = 0;
          v30 = *v3;
          *(_DWORD *)v30 = *(_DWORD *)lpMem;
          *((_DWORD *)v30 + 1) = *((_DWORD *)lpMem + 1);
          *((_DWORD *)v30 + 2) = *((_DWORD *)lpMem + 2);
          v31 = (__int64)lpMem + *((int *)lpMem + 4) + 12;
          v32 = (_DWORD *)((char *)v30 + 8 * v28 + 12);
          if ( v28 > 0 )
          {
            v33 = (_DWORD *)((char *)v30 + 12);
            do
            {
              *v33 = *(_DWORD *)((char *)v33 + lpMem - v30);
              v34 = v29;
              v33 += 2;
              v35 = (__int64)v30 + 8 * v29++ + 12;
              *(_DWORD *)(v35 + 4) = 4 * (((__int64)v32 - v31) >> 2)
                                   + (_DWORD)lpMem
                                   + 12
                                   + 8 * v34
                                   + *((_DWORD *)lpMem + 2 * v34 + 4)
                                   - v35;
            }
            while ( v29 < *(_DWORD *)v30 );
          }
          v36 = (__int64)lpMem + 8 * *(_DWORD *)lpMem + 4;
          v37 = (unsigned __int64)((int)v36 + *(_DWORD *)(v36 + 4) - *((_DWORD *)lpMem + 4) - ((int)lpMem + 12)) >> 2;
          v38 = (int)v37;
          if ( (int)v37 > 0 )
          {
            v39 = v31 - (_QWORD)v32;
            do
            {
              *v32 = *(_DWORD *)((char *)v32 + v39);
              ++v32;
              --v38;
            }
            while ( v38 );
          }
          goto LABEL_28;
        }
        v6 = -2147024882;
      }
      else
      {
        lpMem = (FastRegion::Internal::CRgnData *)v46;
        FastRegion::CRegion::FreeMemory(v3);
        *v3 = v24;
        *((_DWORD *)v3 + 2) = v44;
      }
    }
    else
    {
      *(_DWORD *)*v3 = 0;
    }
LABEL_28:
    if ( v46 != (_BYTE *)lpMem && lpMem )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpMem);
    }
    goto LABEL_13;
  }
  v6 = 0;
  if ( v3 == a2 )
  {
    goto LABEL_13;
  }
  v7 = (int *)((char *)this + 40);
  v8 = v2[2 * v5 + 2] + 8 * v5 - 12 - v2[4] + 8 * (v5 - 1) + 24;
  if ( (CSwapChainBuffer *)((char *)this + 40) == *v3 )
  {
    v9 = 60;
  }
  else
  {
    v9 = *v7;
  }
  if ( v9 < v8 )
  {
    v41 = (const struct FastRegion::Internal::CRgnData *)MIDL_user_allocate(v8);
    if ( !v41 )
    {
      v6 = -2147024882;
      goto LABEL_13;
    }
    FastRegion::CRegion::FreeMemory(v3);
    *v3 = v41;
    *v7 = v8;
  }
  v10 = *v2;
  v11 = 0;
  v12 = *v3;
  *(_DWORD *)v12 = *v2;
  *((_DWORD *)v12 + 1) = v2[1];
  *((_DWORD *)v12 + 2) = v2[2];
  v13 = (__int64)v2 + v2[4] + 12;
  v14 = (_DWORD *)((char *)v12 + 8 * v10 + 12);
  if ( v10 > 0 )
  {
    v15 = (_DWORD *)((char *)v12 + 12);
    do
    {
      *v15 = *(_DWORD *)((char *)v15 + (char *)v2 - (char *)v12);
      v16 = v11;
      v15 += 2;
      v17 = (__int64)v12 + 8 * v11++ + 12;
      *(_DWORD *)(v17 + 4) = 4 * (((__int64)v14 - v13) >> 2) + (_DWORD)v2 + 12 + 8 * v16 + v2[2 * v16 + 4] - v17;
    }
    while ( v11 < *(_DWORD *)v12 );
  }
  v18 = (__int64)&v2[2 * *v2 + 1];
  v19 = (unsigned __int64)((int)v18 + *(_DWORD *)(v18 + 4) - v2[4] - ((int)v2 + 12)) >> 2;
  v20 = (int)v19;
  if ( (int)v19 > 0 )
  {
    v21 = v13 - (_QWORD)v14;
    do
    {
      *v14 = *(_DWORD *)((char *)v14 + v21);
      ++v14;
      --v20;
    }
    while ( v20 );
  }
LABEL_13:
  if ( v6 < 0 )
  {
    goto LABEL_14;
  }
}
