/*
 * XREFs of ??1CBitmapSource@@MEAA@XZ
 * Callers:
 *     ??_ECBitmapSource@@MEAAPEAXI@Z
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBitmapSource::~CBitmapSource(CBitmapSource *this)
{
  __int64 v2; // rcx
  CBaseObject *v3; // rcx

  *(_QWORD *)this = &CBitmapSource::`vftable';
  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 12) = 0LL;
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  CBaseObject::~CBaseObject(this);
}
