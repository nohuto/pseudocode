/*
 * XREFs of ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800D9080
 * Callers:
 *     SHAddSparseIcon @ 0x1800D8BA0 (SHAddSparseIcon.c)
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800D8E5C (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 * Callees:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180023748 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x1800669A0 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800A0D74 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800A1B50 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800A1C38 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800D7A7C (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x1800FBC2C (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     DSA_SetItem @ 0x1800FBDC0 (DSA_SetItem.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconCache::AddSparseIcon(
        CIconCache *this,
        const struct ADDICONSINFO *a2,
        int a3,
        const ITEMIDLIST *a4,
        int a5,
        unsigned __int16 a6)
{
  unsigned __int16 v6; // si
  int v11; // r12d
  int v13; // edi
  const ITEMIDLIST *v14; // rdx
  UINT v15; // eax
  int v16; // eax
  int FreeImage; // eax
  __int128 v18; // xmm6
  __int64 i; // rsi
  __int64 v20; // rax
  void (__fastcall *v21)(__int64, __int128 *, _QWORD, HGDIOBJ); // rbx
  __int64 v22; // rax
  __int128 v23; // [rsp+38h] [rbp-59h] BYREF
  __int64 v24; // [rsp+48h] [rbp-49h] BYREF
  __int128 pitem; // [rsp+50h] [rbp-41h] BYREF
  __int128 v26; // [rsp+60h] [rbp-31h] BYREF
  HGDIOBJ ho[2]; // [rsp+78h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+4Fh]

  v6 = a6;
  v11 = 1;
  if ( (a6 & 3) == 1 && !a4->mkid.cb )
    return 0xFFFFFFFFLL;
  v13 = -1;
  pitem = 0LL;
  LOWORD(pitem) = a6;
  v26 = 0LL;
  switch ( a6 & 3 )
  {
    case 1:
      LODWORD(v26) = a5;
      v16 = _AllocString<CTCoAllocPolicy>((a6 & 3u) - 1, (__int64)a2, &a4->mkid.cb, (char **)&v26 + 1);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8C2,
          (int)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)v16);
      v14 = (const ITEMIDLIST *)LowercaseHashItem(
                                  (__int64 (__fastcall *)(struct _HashTable **, const WCHAR *))AddHashItem,
                                  *((struct _HashTable ***)this + 7),
                                  &a4->mkid.cb);
      *((_QWORD *)&pitem + 1) = v14;
      if ( v14 == *((const ITEMIDLIST **)this + 8) )
      {
        CIconCache::RedirectShell32Icon((struct _HashTable ***)this, (struct RECOVERY_ENTRY *)&pitem);
        v14 = (const ITEMIDLIST *)*((_QWORD *)&pitem + 1);
      }
      if ( !v14 )
        goto LABEL_37;
      v6 = pitem;
      break;
    case 2:
      WORD1(v26) = a5;
      v15 = ILGetSize(a4);
      if ( v15 >= 0x10000 )
      {
        v14 = (const ITEMIDLIST *)*((_QWORD *)&pitem + 1);
      }
      else
      {
        LOWORD(v26) = v15;
        v14 = ILClone(a4);
        *((_QWORD *)&pitem + 1) = v14;
      }
      if ( !v14 )
        goto LABEL_37;
      break;
    case 3:
      v14 = (const ITEMIDLIST *)*((_QWORD *)&pitem + 1);
      break;
    default:
      goto LABEL_37;
  }
  if ( v14 )
  {
    v13 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed((struct _DSA **)this + 5, v14, v26, v6);
    if ( v13 >= 0 )
      goto LABEL_23;
  }
  FreeImage = CIconCache::_GetFreeImage(this);
  v13 = FreeImage;
  if ( FreeImage >= 0 )
  {
    DSA_SetItem(*((HDSA *)this + 5), FreeImage, &pitem);
    v11 = 0;
LABEL_23:
    if ( a3 )
    {
      *(_OWORD *)ho = 0LL;
      if ( ((pitem & 3) == 1 || (pitem & 3) == 2)
        && (int)_ComputeThumbailIDFromRecoveryEntry((const unsigned __int8 **)&pitem, (struct WTS_THUMBNAILID *)ho) >= 0
        && (*(_QWORD *)a2 || *((_QWORD *)a2 + 1)) )
      {
        v24 = 0LL;
        if ( (int)GetThreadIconCache(&GUID_69bd8647_874f_4808_9b36_e8012d8560dd, &v24) >= 0 )
        {
          v18 = *(_OWORD *)ho;
          for ( i = 48LL; i <= 56; i += 8LL )
          {
            if ( *(_QWORD *)((char *)a2 + i - 48) )
            {
              ho[0] = 0LL;
              v20 = Global_WindowsStorage_Untyped_rgshil();
              if ( (int)CreateBitmapFromIconWithAlpha(
                          *(HICON *)((char *)a2 + i - 48),
                          *(_DWORD *)(i + v20),
                          (HBITMAP *)ho) >= 0 )
              {
                v21 = *(void (__fastcall **)(__int64, __int128 *, _QWORD, HGDIOBJ))(*(_QWORD *)v24 + 24LL);
                v22 = Global_WindowsStorage_Untyped_rgshil();
                v23 = v18;
                v21(v24, &v23, *(unsigned int *)(i + v22), ho[0]);
                DeleteObject(ho[0]);
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        }
      }
    }
    if ( !v11 )
      return (unsigned int)v13;
  }
LABEL_37:
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)&pitem, *((struct _HashTable ***)this + 7));
  return (unsigned int)v13;
}
