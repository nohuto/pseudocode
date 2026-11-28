/*
 * XREFs of ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x18009A268
 * Callers:
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z @ 0x18009A09C (-_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x18009A1F0 (-_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1801A4A2C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Mirror_IsThreadRTL@@YAHXZ @ 0x18009A3D4 (-Mirror_IsThreadRTL@@YAHXZ.c)
 *     ImageList_CoCreateInstance @ 0x18009A3F8 (ImageList_CoCreateInstance.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18009A484 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateImageList(
        const struct _GUID *a1,
        const IUnknown *a2,
        const IID *a3,
        unsigned __int8 a4,
        unsigned int a5,
        int a6,
        int a7,
        const struct _GUID *a8,
        void **a9)
{
  int v9; // esi
  unsigned int v10; // r13d
  unsigned int v11; // r12d
  unsigned __int16 *v13; // rcx
  HRESULT v14; // ebx
  unsigned int v15; // ebx
  int v16; // r10d
  __int64 v18; // rax
  void *ppv; // [rsp+40h] [rbp-48h] BYREF

  v9 = a4;
  v10 = (unsigned int)a3;
  v11 = (unsigned int)a2;
  *a9 = 0LL;
  ppv = 0LL;
  v14 = ImageList_CoCreateInstance(a1, a2, a3, &ppv);
  if ( v14 >= 0 )
  {
    v15 = v9 + 196640;
    if ( (unsigned int)IsBiDiLocalizedSystemEx(v13) || (unsigned int)Mirror_IsThreadRTL() )
      v15 |= 0x40000u;
    v16 = a5;
    if ( (int)a5 <= a6 )
      v16 = a6;
    v14 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)ppv + 328LL))(
            ppv,
            v11,
            v10,
            v15,
            v16,
            a7);
    if ( v14 >= 0 )
    {
      v18 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&CLSID_GangImageList.Data1;
      if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&CLSID_GangImageList.Data1 )
        v18 = *(_QWORD *)a1->Data4 - *(_QWORD *)CLSID_GangImageList.Data4;
      if ( !v18 || (v14 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 152LL))(ppv, a5), v14 >= 0) )
        v14 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a8, a9);
    }
  }
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v14;
}
