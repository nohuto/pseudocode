/*
 * XREFs of ??1CResource@@MEAA@XZ
 * Callers:
 *     ??_GCResource@@MEAAPEAXI@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CResource::~CResource(CResource *this)
{
  *(_QWORD *)this = &CResource::`vftable';
  if ( *((_DWORD *)this + 6) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 96LL))(*((_QWORD *)this + 2));
  }
  CBaseObject::~CBaseObject(this);
}
