/*
 * XREFs of ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x1801A96B0
 * Callers:
 *     ?s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18022A5FC (-s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ @ 0x1802A8650 (-Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ.c)
 *     CToggleRecycleConfirmation_CreateInstance @ 0x1802B0A20 (CToggleRecycleConfirmation_CreateInstance.c)
 *     CCopyToChooseFolder_CreateInstance @ 0x1804D3CD0 (CCopyToChooseFolder_CreateInstance.c)
 *     CMoveToChooseFolder_CreateInstance @ 0x1804D3F40 (CMoveToChooseFolder_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCopyMoveToChooseFolder::Release(CCopyMoveToChooseFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CObjectWithSite::`vftable';
    SafeRelease<IViewSettings>((__int64 *)this + 1);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
