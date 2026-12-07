/*
 * XREFs of ?Release@CCommandButtonSite@@UEAAKXZ
 * Callers:
 *     ?Release@CCommandButtonSite@@WBA@EAAKXZ
 *     ?Release@CCommandButtonSite@@WBI@EAAKXZ
 *     ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??_GCCommandButtonSite@@UEAAPEAXI@Z
 */

__int64 __fastcall CCommandButtonSite::Release(CCommandButtonSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CCommandButtonSite::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
