/*
 * XREFs of ??1CEnumPropStg@@AEAA@XZ @ 0x1803F4A3C
 * Callers:
 *     ?Release@CEnumPropStg@@UEAAKXZ @ 0x1803F5950 (-Release@CEnumPropStg@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CEnumPropStg::~CEnumPropStg(CEnumPropStg *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &CEnumPropStg::`vftable';
  v1 = (void *)*((_QWORD *)this + 5);
  if ( v1 )
    LocalFree(v1);
}
