/*
 * XREFs of FoldStringW @ 0x1800F6CA0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     NormalizeWrapper @ 0x1800F6F8C (NormalizeWrapper.c)
 *     FoldDigits @ 0x1800F716C (FoldDigits.c)
 *     FoldLigatures @ 0x18013DF94 (FoldLigatures.c)
 */

int __stdcall FoldStringW(DWORD dwMapFlags, LPCWCH lpSrcStr, int cchSrc, LPWSTR lpDestStr, int cchDest)
{
  unsigned int v6; // ebx
  DWORD v8; // r10d
  void *v9; // r12
  DWORD v10; // r10d
  DWORD v11; // r10d
  int v12; // ecx
  int v14; // ebx
  DWORD v16; // r10d
  DWORD v17; // r10d
  DWORD v18; // r10d
  DWORD v19; // r10d
  DWORD v20; // r10d
  DWORD v21; // r10d
  DWORD v22; // r10d
  DWORD v23; // r10d
  DWORD v24; // r10d
  PVOID Heap; // rax
  void *v26; // rdi
  DWORD v27; // ecx
  PVOID v28; // rax
  int v29; // eax
  PVOID v30; // rax
  int v31; // ecx
  PVOID v32; // rax
  PVOID v33; // rax
  DWORD v34; // r10d
  PVOID v35; // rax
  int v36; // eax
  int v37; // ebx
  int v38; // esi
  PVOID v39; // rax
  int v40; // eax
  void *v41; // rcx
  int v42; // eax
  PVOID v43; // rax

  v6 = cchSrc;
  v8 = dwMapFlags;
  if ( cchSrc && cchDest >= 0 && lpSrcStr && (!cchDest || lpDestStr) && lpSrcStr != lpDestStr )
  {
    v9 = 0LL;
    if ( cchSrc <= -1 )
      v6 = NlsStrLenW(lpSrcStr) + 1;
    if ( v8 > 0xA0 )
    {
      v20 = v8 - 176;
      if ( !v20 )
        goto LABEL_33;
      v21 = v20 - 16;
      if ( v21 )
      {
        v22 = v21 - 16;
        if ( v22 )
        {
          v23 = v22 - 7984;
          if ( !v23 )
            return FoldLigatures(lpSrcStr, v6, lpDestStr, (unsigned int)cchDest);
          v24 = v23 - 16;
          if ( !v24 )
          {
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (int)(3 * v6));
            v26 = Heap;
            if ( Heap )
            {
              v29 = FoldLigatures(lpSrcStr, v6, Heap, 3 * v6);
LABEL_62:
              if ( v29 > 0 )
              {
                v31 = 5;
                goto LABEL_64;
              }
LABEL_61:
              v14 = 0;
              goto LABEL_66;
            }
            goto LABEL_30;
          }
          v34 = v24 - 112;
          if ( v34 )
          {
            if ( v34 != 16 )
              goto LABEL_54;
            v35 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (int)(3 * v6));
            v26 = v35;
            if ( !v35 )
              goto LABEL_30;
            v36 = FoldLigatures(lpSrcStr, v6, v35, 3 * v6);
            v37 = v36;
            if ( v36 <= 0 )
              goto LABEL_61;
            v38 = v36 + 1;
            v39 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (v36 + 1));
            v9 = v39;
            if ( !v39 )
            {
              SetLastError_0(0xEu);
              goto LABEL_61;
            }
            v40 = NormalizeWrapper(5, (_DWORD)v26, v37, (_DWORD)v39, v38);
            if ( v40 <= 0 )
              goto LABEL_61;
            v41 = v9;
          }
          else
          {
            v43 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (int)(3 * v6));
            v26 = v43;
            if ( !v43 )
              goto LABEL_30;
            v40 = FoldLigatures(lpSrcStr, v6, v43, 3 * v6);
            if ( v40 <= 0 )
              goto LABEL_61;
            v41 = v26;
          }
          v42 = FoldDigits(v41, (unsigned int)v40, lpDestStr, (unsigned int)cchDest);
LABEL_65:
          v14 = v42;
LABEL_66:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
          if ( v9 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
          return v14;
        }
        v32 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (int)v6);
        v26 = v32;
        if ( v32 )
        {
          v29 = FoldDigits(lpSrcStr, v6, v32, v6);
          if ( v29 <= 0 )
            goto LABEL_61;
          v31 = 6;
          goto LABEL_64;
        }
      }
      else
      {
        v33 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (int)v6);
        v26 = v33;
        if ( v33 )
        {
          v29 = FoldDigits(lpSrcStr, v6, v33, v6);
          if ( v29 <= 0 )
            goto LABEL_61;
          v31 = 2;
          goto LABEL_64;
        }
      }
    }
    else
    {
      if ( v8 != 160 )
      {
        v10 = v8 - 16;
        if ( !v10 )
          goto LABEL_36;
        v11 = v10 - 16;
        if ( !v11 )
        {
          v12 = 1;
          return NormalizeWrapper(v12, (_DWORD)lpSrcStr, v6, (_DWORD)lpDestStr, cchDest);
        }
        v16 = v11 - 16;
        if ( !v16 )
        {
LABEL_36:
          v12 = 5;
          return NormalizeWrapper(v12, (_DWORD)lpSrcStr, v6, (_DWORD)lpDestStr, cchDest);
        }
        v17 = v16 - 16;
        if ( !v17 )
        {
          v12 = 2;
          return NormalizeWrapper(v12, (_DWORD)lpSrcStr, v6, (_DWORD)lpDestStr, cchDest);
        }
        v18 = v17 - 16;
        if ( !v18 )
        {
          v12 = 6;
          return NormalizeWrapper(v12, (_DWORD)lpSrcStr, v6, (_DWORD)lpDestStr, cchDest);
        }
        v19 = v18 - 48;
        if ( !v19 )
          return FoldDigits(lpSrcStr, v6, lpDestStr, (unsigned int)cchDest);
        if ( v19 == 16 )
        {
LABEL_33:
          v28 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (int)v6);
          v26 = v28;
          if ( v28 )
          {
            v29 = FoldDigits(lpSrcStr, v6, v28, v6);
            goto LABEL_62;
          }
          goto LABEL_30;
        }
LABEL_54:
        v27 = 1004;
        goto LABEL_31;
      }
      v30 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (int)v6);
      v26 = v30;
      if ( v30 )
      {
        v29 = FoldDigits(lpSrcStr, v6, v30, v6);
        if ( v29 <= 0 )
          goto LABEL_61;
        v31 = 1;
LABEL_64:
        v42 = NormalizeWrapper(v31, (_DWORD)v26, v29, (_DWORD)lpDestStr, cchDest);
        goto LABEL_65;
      }
    }
LABEL_30:
    v27 = 14;
LABEL_31:
    SetLastError_0(v27);
    return 0;
  }
  SetLastError_0(0x57u);
  return 0;
}
