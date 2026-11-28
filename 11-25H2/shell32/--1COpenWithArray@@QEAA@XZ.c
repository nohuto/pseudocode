/*
 * XREFs of ??1COpenWithArray@@QEAA@XZ @ 0x18015AB10
 * Callers:
 *     ??1COpenWithMenu@@MEAA@XZ @ 0x18015A9F4 (--1COpenWithMenu@@MEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 */

void __fastcall COpenWithArray::~COpenWithArray(struct _DPA **this)
{
  struct _DPA *v2; // rcx

  if ( this )
  {
    v2 = *this;
    if ( v2 )
    {
      DPA_DestroyCallback(v2, COpenWithArray::_DeleteAppInfo, 0LL);
      *this = 0LL;
    }
  }
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(this);
}
