/*
 * XREFs of ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x1801C9CA0
 * Callers:
 *     ?CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThumbnailLookupTable@@@Z @ 0x1801D2014 (-CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThum.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x18009A1F0 (-_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800C8398 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z @ 0x1801D4FB0 (-s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z.c)
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x180223F28 (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1805C5260 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CThumbnailLookupTable::InitThumbnailLookupTable(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  int Instance; // edi
  const struct _GUID *v8; // r9
  bool v10; // [rsp+20h] [rbp-40h]
  void *v11; // [rsp+40h] [rbp-20h] BYREF
  void *ppvObj[2]; // [rsp+48h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 24) = 0;
  *(GUID *)(a1 + 80) = CLSID_SparseImageList;
  *(_DWORD *)(a1 + 60) = 1;
  *(_DWORD *)(a1 + 64) = a5;
  Instance = CRefCountedCriticalSection_CreateInstance((struct ICriticalSection **)(a1 + 72));
  if ( Instance >= 0 )
  {
    Instance = CTLTStore::s_CreateInstance(*(struct ICriticalSection **)(a1 + 72), (struct CTLTStore **)(a1 + 16));
    if ( Instance >= 0 )
    {
      Instance = CThumbnailLookupTable::_CreatePerfectImageList(
                   (CThumbnailLookupTable *)a1,
                   a2,
                   a2,
                   &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                   (void **)(a1 + 48));
      if ( Instance >= 0 )
      {
        *(_DWORD *)(a1 + 32) = 1;
        v11 = 0LL;
        if ( (*(_BYTE *)(a1 + 24) & 1) != 0
          && (int)CThumbnailLookupTable::_CreateOverlayImageListIfNeeded((CThumbnailLookupTable *)a1, a2, 0, v8, &v11) >= 0
          && v11 )
        {
          ++*(_DWORD *)(a1 + 32);
        }
        Instance = CThumbnailLookupTable::_CreateImageList(
                     (CThumbnailLookupTable *)a1,
                     &CLSID_GangImageList,
                     a2,
                     a2,
                     v10,
                     &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8,
                     (void **)(a1 + 40));
        if ( Instance >= 0 )
        {
          ppvObj[0] = *(void **)(a1 + 48);
          ppvObj[1] = v11;
          Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **))(**(_QWORD **)(a1 + 40) + 24LL))(
                       *(_QWORD *)(a1 + 40),
                       *(unsigned int *)(a1 + 32),
                       ppvObj);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
        if ( Instance >= 0 && !*(_DWORD *)(a1 + 56) )
        {
          ppvObj[0] = 0LL;
          Instance = SHGetImageList(4, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, ppvObj);
          if ( Instance >= 0 )
          {
            LODWORD(v11) = 0;
            Instance = (*(__int64 (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppvObj[0] + 128LL))(
                         ppvObj[0],
                         a1 + 56,
                         &v11);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppvObj);
        }
      }
    }
  }
  *(_DWORD *)(a1 + 12) = Instance;
  return (unsigned int)Instance;
}
