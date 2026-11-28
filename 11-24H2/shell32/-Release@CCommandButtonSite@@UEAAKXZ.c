/*
 * XREFs of ?Release@CCommandButtonSite@@UEAAKXZ @ 0x180358E50
 * Callers:
 *     ?Release@CCommandButtonSite@@WBA@EAAKXZ @ 0x180358E80 (-Release@CCommandButtonSite@@WBA@EAAKXZ.c)
 *     ?Release@CCommandButtonSite@@WBI@EAAKXZ @ 0x180358E90 (-Release@CCommandButtonSite@@WBI@EAAKXZ.c)
 *     ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180359C9C (-s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??_GCCommandButtonSite@@UEAAPEAXI@Z @ 0x1802A1610 (--_GCCommandButtonSite@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandButtonSite::Release(CCommandButtonSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CCommandButtonSite::`scalar deleting destructor'(this, 1);
  return v1;
}
