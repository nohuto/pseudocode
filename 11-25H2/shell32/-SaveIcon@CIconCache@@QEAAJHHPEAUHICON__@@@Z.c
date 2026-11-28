/*
 * XREFs of ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800A1F8C
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800A1030 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x1800222B0 (-_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     CreateBitmapFromIcon @ 0x1800A08B4 (CreateBitmapFromIcon.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x1800A0BF0 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800A1B50 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800A1C38 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconCache::SaveIcon(CIconCache *this, int a2, unsigned int a3, HICON a4)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _DSA *v9; // rcx
  signed int ThreadIconCache; // edi
  PVOID ItemPtr; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  const unsigned __int16 **v14; // rbx
  struct _HashTable **v15; // r14
  __int128 v16; // xmm0
  int v17; // ecx
  __int64 v18; // r8
  _RTL_CRITICAL_SECTION *v19; // rax
  __int64 v20; // rcx
  HBITMAP v21; // rbx
  __int64 v22; // r8
  _RTL_CRITICAL_SECTION *v23; // rax
  LPVOID v24; // rcx
  _RTL_CRITICAL_SECTION *v25; // rax
  HBITMAP hbmColor; // rcx
  bool v28; // al
  signed int v29; // eax
  int v30; // eax
  bool v31; // [rsp+30h] [rbp-79h] BYREF
  HBITMAP v32; // [rsp+38h] [rbp-71h] BYREF
  LONG v33[2]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v34; // [rsp+48h] [rbp-61h] BYREF
  ICONINFO piconinfo; // [rsp+50h] [rbp-59h] BYREF
  LPITEMIDLIST pidl[2]; // [rsp+70h] [rbp-39h] BYREF
  LPVOID pv[2]; // [rsp+80h] [rbp-29h] BYREF
  WTS_THUMBNAILID v38; // [rsp+90h] [rbp-19h] BYREF
  _OWORD v39[2]; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this);
  EnterCriticalSection(v8);
  v9 = (struct _DSA *)*((_QWORD *)this + 5);
  ThreadIconCache = -2147467259;
  *(_OWORD *)pidl = 0LL;
  *(_OWORD *)pv = 0LL;
  ItemPtr = DSA_GetItemPtr(v9, a2);
  v14 = (const unsigned __int16 **)ItemPtr;
  if ( ItemPtr )
  {
    v15 = (struct _HashTable **)*((_QWORD *)this + 7);
    ThreadIconCache = 0;
    v16 = *((_OWORD *)ItemPtr + 1);
    v17 = _mm_cvtsi128_si32(*(__m128i *)ItemPtr);
    *(_OWORD *)pidl = *(_OWORD *)ItemPtr;
    LODWORD(pidl[0]) = v17;
    *(_OWORD *)pv = v16;
    v13 = (v17 & 3u) - 1;
    if ( (_DWORD)v13 )
    {
      if ( (_DWORD)v13 == 1 )
        ThreadIconCache = SHILClone(*((const ITEMIDLIST **)ItemPtr + 1), (struct _ITEMIDLIST_RELATIVE **)&pidl[1]);
    }
    else
    {
      v18 = *((_QWORD *)ItemPtr + 3);
      if ( v18 )
      {
        v30 = _AllocString<CTCoAllocPolicy>(v13, v12, v18, &pv[1]);
        if ( v30 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2D8,
            (int)"shell\\shell32\\iconcache.cpp",
            (const char *)(unsigned int)v30);
      }
      pidl[1] = (LPITEMIDLIST)LowercaseHashItem(
                                (__int64 (__fastcall *)(struct _HashTable **, const WCHAR *))AddHashItem,
                                v15,
                                v14[1]);
      ThreadIconCache = pidl[1] == 0LL ? 0x8007000E : 0;
    }
  }
  v19 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
  LeaveCriticalSection(v19);
  if ( ThreadIconCache >= 0 )
  {
    v38 = 0LL;
    v20 = ((__int64)pidl[0] & 3) - 1;
    if ( ((__int64)pidl[0] & 3) != 1 && ((__int64)pidl[0] & 3) != 2 )
    {
      ThreadIconCache = -2147467259;
      goto LABEL_14;
    }
    ThreadIconCache = _ComputeThumbailIDFromRecoveryEntry((const unsigned __int8 **)pidl, &v38);
    if ( ThreadIconCache >= 0 )
    {
      v34 = 0LL;
      ThreadIconCache = GetThreadIconCache(&GUID_69bd8647_874f_4808_9b36_e8012d8560dd, &v34);
      if ( ThreadIconCache >= 0 )
      {
        v21 = 0LL;
        v32 = 0LL;
        memset(&piconinfo, 0, sizeof(piconinfo));
        if ( !GetIconInfo(a4, &piconinfo) )
        {
          ThreadIconCache = ResultFromKnownLastError();
          if ( ThreadIconCache < 0 )
            goto LABEL_11;
        }
        hbmColor = piconinfo.hbmColor;
        v28 = 0;
        v31 = 0;
        if ( piconinfo.hbmColor )
        {
          ThreadIconCache = _DoesBitmapHaveAlpha(piconinfo.hbmColor, &v31);
          if ( ThreadIconCache < 0 )
            goto LABEL_31;
          hbmColor = piconinfo.hbmColor;
          v28 = v31;
        }
        if ( v28 )
        {
          memset(v39, 0, sizeof(v39));
          if ( GetObjectW(hbmColor, 32, v39) )
          {
            ThreadIconCache = 0;
          }
          else
          {
            ThreadIconCache = ResultFromKnownLastError();
            if ( ThreadIconCache < 0 )
            {
LABEL_31:
              if ( piconinfo.hbmColor )
                DeleteObject(piconinfo.hbmColor);
              goto LABEL_33;
            }
          }
          if ( __PAIR64__(DWORD1(v39[0]), a3) == *(_QWORD *)((char *)v39 + 4) )
          {
            v21 = piconinfo.hbmColor;
            piconinfo.hbmColor = 0LL;
LABEL_33:
            DeleteObject(piconinfo.hbmMask);
LABEL_11:
            if ( ThreadIconCache >= 0 )
            {
              ThreadIconCache = (*(__int64 (__fastcall **)(__int64, WTS_THUMBNAILID *, _QWORD, HBITMAP))(*(_QWORD *)v34 + 24LL))(
                                  v34,
                                  &v38,
                                  a3,
                                  v21);
              DeleteObject(v21);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
            goto LABEL_14;
          }
          v29 = _ScaleBitmap(piconinfo.hbmColor, a3, &v32);
        }
        else
        {
          v33[0] = a3;
          v33[1] = a3;
          v29 = CreateBitmapFromIcon(a4, 0, v22, v33, &v32);
        }
        v21 = v32;
        ThreadIconCache = v29;
        goto LABEL_31;
      }
    }
  }
LABEL_14:
  v23 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v20);
  EnterCriticalSection(v23);
  v24 = (LPVOID)(((__int64)pidl[0] & 3) - 1);
  if ( ((__int64)pidl[0] & 3) == 1 )
  {
    if ( *((_QWORD *)this + 7) && pidl[1] )
      DeleteHashItem(*((_QWORD *)this + 7), pidl[1]);
    v24 = pv[1];
    if ( pv[1] )
      CoTaskMemFree(pv[1]);
  }
  else if ( ((__int64)pidl[0] & 3) == 2 )
  {
    ILFree(pidl[1]);
  }
  v25 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v24);
  LeaveCriticalSection(v25);
  return (unsigned int)ThreadIconCache;
}
