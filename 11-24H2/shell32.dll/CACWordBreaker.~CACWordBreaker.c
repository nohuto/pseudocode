/*
 * XREFs of ??1CACWordBreaker@@MEAA@XZ
 * Callers:
 *     ??_ECACWordBreaker@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?DestroyCallback@?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z
 */

void __fastcall CACWordBreaker::~CACWordBreaker(CACWordBreaker *this)
{
  *(_QWORD *)this = &CACWordBreaker::`vftable';
  CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::DestroyCallback(
    (struct _DPA **)this + 3,
    DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 3);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 2);
}
