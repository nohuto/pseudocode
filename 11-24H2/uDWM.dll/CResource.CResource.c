/*
 * XREFs of ??0CResource@@IEAA@XZ
 * Callers:
 *     ?Create@CResource@@SAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@PEAPEAV1@@Z
 *     ?WrapExistingResource@CResource@@SAJPEAUIDwmChannel@@W4Enum@DwmResourceType@@IPEAPEAV1@@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 */

CResource *__fastcall CResource::CResource(CResource *this)
{
  CResource *v1; // rcx

  CBaseObject::CBaseObject(this);
  *((_QWORD *)v1 + 2) = 0LL;
  *(_QWORD *)v1 = &CResource::`vftable';
  return v1;
}
