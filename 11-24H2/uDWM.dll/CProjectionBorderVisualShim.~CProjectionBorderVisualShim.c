/*
 * XREFs of ??1CProjectionBorderVisualShim@@UEAA@XZ
 * Callers:
 *     ??_ECProjectionBorderVisualShim@@UEAAPEAXI@Z
 * Callees:
 *     ??1CContainerVisual@@MEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CProjectionBorderVisualShim::~CProjectionBorderVisualShim(CProjectionBorderVisualShim *this)
{
  CBaseObject *v2; // rcx
  CBaseObject *v3; // rcx

  v2 = (CBaseObject *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    *((_QWORD *)this + 26) = 0LL;
    CBaseObject::Release(v2);
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 25);
  if ( v3 )
  {
    *((_QWORD *)this + 25) = 0LL;
    CBaseObject::Release(v3);
  }
  CContainerVisual::~CContainerVisual((void **)this);
}
