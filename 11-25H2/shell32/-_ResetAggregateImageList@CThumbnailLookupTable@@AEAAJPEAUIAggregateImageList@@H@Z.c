/*
 * XREFs of ?_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z @ 0x18019BD90
 * Callers:
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z @ 0x18000F49C (-_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z @ 0x1802217F0 (-_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailLookupTable::_ResetAggregateImageList(
        CThumbnailLookupTable *this,
        struct IAggregateImageList *a2,
        unsigned int a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v5 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, __int64))(*(_QWORD *)a2 + 48LL))(a2, a3, 1LL);
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    v5 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           1LL,
           &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
           &v7);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v7 + 304LL))(v7, a3, a3, 1LL);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
