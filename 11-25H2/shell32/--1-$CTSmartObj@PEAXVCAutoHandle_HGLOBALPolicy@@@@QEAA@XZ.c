/*
 * XREFs of ??1?$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@QEAA@XZ @ 0x1805BCA2C
 * Callers:
 *     _CFSIDLData::CreateFileGroupDescriptor_::_1_::dtor$1 @ 0x18060CB23 (_CFSIDLData--CreateFileGroupDescriptor_--_1_--dtor$1.c)
 *     _CFSIDLData::CreateZoneIdMedium_::_1_::dtor$1 @ 0x18060CB35 (_CFSIDLData--CreateZoneIdMedium_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

HGLOBAL __fastcall CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>::~CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return GlobalFree(v2);
}
