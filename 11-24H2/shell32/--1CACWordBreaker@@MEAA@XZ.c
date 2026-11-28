/*
 * XREFs of ??1CACWordBreaker@@MEAA@XZ @ 0x1804B4310
 * Callers:
 *     ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x180441260 (--_ECACWordBreaker@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x180067BA4 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     ?DestroyCallback@?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z @ 0x18015003C (-DestroyCallback@-$CDPA@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z.c)
 */

void __fastcall CACWordBreaker::~CACWordBreaker(CACWordBreaker *this)
{
  *(_QWORD *)this = &CACWordBreaker::`vftable';
  CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::DestroyCallback(
    (struct _DPA **)this + 3,
    (int (__stdcall *)(void *, void *))DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 3);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 2);
}
