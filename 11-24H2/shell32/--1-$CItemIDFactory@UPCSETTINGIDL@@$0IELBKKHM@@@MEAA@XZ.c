/*
 * XREFs of ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x1800EA1EC
 * Callers:
 *     ??1LibraryQueryFolder@@UEAA@XZ @ 0x1800433B4 (--1LibraryQueryFolder@@UEAA@XZ.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x1800EA124 (--1CTasksFolder@@EEAA@XZ.c)
 *     ??1CCommandFolder@@EEAA@XZ @ 0x18012F0D8 (--1CCommandFolder@@EEAA@XZ.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x18015E2B0 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??1CPCSettingsFolder@@UEAA@XZ @ 0x1802BE1E0 (--1CPCSettingsFolder@@UEAA@XZ.c)
 *     ??_E?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z @ 0x1802BE250 (--_E-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z.c)
 *     ??1CCommonPlaceFolder@@EEAA@XZ @ 0x1803FF238 (--1CCommonPlaceFolder@@EEAA@XZ.c)
 *     ??1CAppSuggestedLocationsFolder@@EEAA@XZ @ 0x1804335CC (--1CAppSuggestedLocationsFolder@@EEAA@XZ.c)
 *     ??1CPublishedItemsFolder@@EEAA@XZ @ 0x180449D6C (--1CPublishedItemsFolder@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void **__fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<COMMANDITEM,117842473>::`vftable';
  *a1 = &CItemIDFactory<COMMANDITEM,117842473>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
