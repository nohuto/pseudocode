/*
 * XREFs of ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x1800A1710
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800A1030 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x1800A0BB8 (-CalculateHashKey@@YA_K_KPEBEI@Z.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800A1B50 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     GetGlobalAssocCounter @ 0x1800A1E3C (GetGlobalAssocCounter.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconCache::GetIcon(CIconCache *this, int a2, unsigned int a3, HBITMAP *a4)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _DSA *v9; // rcx
  signed int ThreadIconCache; // edi
  PVOID ItemPtr; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  const unsigned __int16 **v14; // rbx
  struct _HashTable **v15; // rsi
  __int128 v16; // xmm0
  char v17; // r14
  __int64 v18; // r8
  struct _ITEMIDLIST_RELATIVE *v19; // rsi
  _RTL_CRITICAL_SECTION *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned __int64 v23; // rbx
  unsigned int v24; // eax
  struct _ITEMIDLIST_RELATIVE *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rdi
  LPVOID *v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  struct _ITEMIDLIST_RELATIVE **v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned __int8 *v35; // rdx
  __int64 v36; // rax
  _RTL_CRITICAL_SECTION *v37; // rax
  LPVOID v38; // rcx
  int v39; // r14d
  _RTL_CRITICAL_SECTION *v40; // rax
  int v42; // eax
  unsigned __int64 v43; // rax
  __int64 v44; // rdx
  LPVOID *v45; // r8
  __int64 v46; // r9
  __int64 v47; // rcx
  unsigned __int8 *v48; // r8
  __int64 v49; // rcx
  unsigned __int8 *v50; // rdx
  __int64 v51; // rdi
  __int64 v52; // rax
  __int64 v53; // [rsp+30h] [rbp-39h] BYREF
  struct _ITEMIDLIST_RELATIVE *v54[2]; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv[2]; // [rsp+48h] [rbp-21h] BYREF
  __int128 v56; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a4 = 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this);
  EnterCriticalSection(v8);
  v9 = (struct _DSA *)*((_QWORD *)this + 5);
  ThreadIconCache = -2147467259;
  *(_OWORD *)v54 = 0LL;
  *(_OWORD *)pv = 0LL;
  ItemPtr = DSA_GetItemPtr(v9, a2);
  v14 = (const unsigned __int16 **)ItemPtr;
  if ( !ItemPtr )
    goto LABEL_46;
  v15 = (struct _HashTable **)*((_QWORD *)this + 7);
  ThreadIconCache = 0;
  v16 = *((_OWORD *)ItemPtr + 1);
  v17 = _mm_cvtsi128_si32(*(__m128i *)ItemPtr);
  *(_OWORD *)v54 = *(_OWORD *)ItemPtr;
  *(_OWORD *)pv = v16;
  v13 = (v17 & 3u) - 1;
  if ( (v17 & 3) != 1 )
  {
    if ( (v17 & 3) != 2 )
    {
LABEL_35:
      v19 = v54[1];
      goto LABEL_5;
    }
    ThreadIconCache = SHILClone(*((const ITEMIDLIST **)ItemPtr + 1), &v54[1]);
LABEL_46:
    v17 = (char)v54[0];
    goto LABEL_35;
  }
  v18 = *((_QWORD *)ItemPtr + 3);
  if ( v18 )
  {
    v42 = _AllocString<CTCoAllocPolicy>(v13, v12, v18, &pv[1]);
    if ( v42 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D8,
        (int)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v42);
    v17 = (char)v54[0];
  }
  v19 = (struct _ITEMIDLIST_RELATIVE *)LowercaseHashItem(AddHashItem, v15, v14[1]);
  v54[1] = v19;
  ThreadIconCache = v19 == 0LL ? 0x8007000E : 0;
LABEL_5:
  v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
  LeaveCriticalSection(v20);
  if ( ThreadIconCache < 0 )
    goto LABEL_22;
  v21 = v17 & 3;
  v56 = 0LL;
  if ( (v17 & 3) != 1 && (v17 & 3) != 2 )
  {
    ThreadIconCache = -2147467259;
    goto LABEL_22;
  }
  ThreadIconCache = -2147024809;
  v21 = (unsigned int)(v21 - 1);
  if ( (_DWORD)v21 )
  {
    if ( (_DWORD)v21 != 1 || !v19 )
      goto LABEL_22;
    v43 = CalculateHashKey(0x95E729BA2C37FD21uLL, (const unsigned __int8 *)v19, LOWORD(pv[0]));
    v44 = 2LL;
    v45 = pv;
    v46 = 2LL;
    v23 = v43;
    do
    {
      v47 = *(unsigned __int8 *)v45 + (v23 >> 2) + 2080 * v23;
      v45 = (LPVOID *)((char *)v45 + 1);
      v23 ^= v47;
      --v46;
    }
    while ( v46 );
    v48 = (unsigned __int8 *)pv + 2;
    do
    {
      v49 = *v48++ + (v23 >> 2) + 2080 * v23;
      v23 ^= v49;
      --v44;
    }
    while ( v44 );
    LODWORD(v53) = GetGlobalAssocCounter(v49, 0LL, v48);
    v50 = (unsigned __int8 *)&v53;
    v51 = 4LL;
    do
    {
      v52 = *v50++;
      v23 ^= v52 + (v23 >> 2) + 2080 * v23;
      --v51;
    }
    while ( v51 );
  }
  else
  {
    if ( !v19 )
      goto LABEL_22;
    v22 = -1LL;
    do
      ++v22;
    while ( *((_WORD *)v19 + v22) );
    v23 = 0x95E729BA2C37FD21uLL;
    v24 = 2 * v22;
    if ( v24 )
    {
      v25 = v19;
      v26 = v24;
      do
      {
        v27 = *(unsigned __int8 *)v25 + (v23 >> 2) + 2080 * v23;
        v25 = (struct _ITEMIDLIST_RELATIVE *)((char *)v25 + 1);
        v23 ^= v27;
        --v26;
      }
      while ( v26 );
    }
    v28 = 4LL;
    v29 = pv;
    v30 = 4LL;
    do
    {
      v31 = *(unsigned __int8 *)v29 + (v23 >> 2) + 2080 * v23;
      v29 = (LPVOID *)((char *)v29 + 1);
      v23 ^= v31;
      --v30;
    }
    while ( v30 );
    v32 = v54;
    v33 = 2LL;
    do
    {
      v34 = *(unsigned __int8 *)v32 + (v23 >> 2) + 2080 * v23;
      v32 = (struct _ITEMIDLIST_RELATIVE **)((char *)v32 + 1);
      v23 ^= v34;
      --v33;
    }
    while ( v33 );
    LODWORD(v53) = GetGlobalAssocCounter(v34, 0LL, v32);
    v35 = (unsigned __int8 *)&v53;
    do
    {
      v36 = *v35++;
      v23 ^= v36 + (v23 >> 2) + 2080 * v23;
      --v28;
    }
    while ( v28 );
  }
  v56 = v23;
  v53 = 0LL;
  ThreadIconCache = GetThreadIconCache(&GUID_69bd8647_874f_4808_9b36_e8012d8560dd, &v53);
  if ( ThreadIconCache >= 0 )
  {
    ThreadIconCache = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, HBITMAP *))(*(_QWORD *)v53 + 32LL))(
                        v53,
                        &v56,
                        a3,
                        a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
  }
LABEL_22:
  v37 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v21);
  EnterCriticalSection(v37);
  v38 = (LPVOID)*((_QWORD *)this + 7);
  v39 = (v17 & 3) - 1;
  if ( v39 )
  {
    if ( v39 == 1 )
      ILFree((LPITEMIDLIST)v19);
  }
  else
  {
    if ( v38 && v19 )
      DeleteHashItem(v38, v19);
    v38 = pv[1];
    if ( pv[1] )
      CoTaskMemFree(pv[1]);
  }
  v40 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v38);
  LeaveCriticalSection(v40);
  return (unsigned int)ThreadIconCache;
}
