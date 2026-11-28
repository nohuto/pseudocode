/*
 * XREFs of PmDeleteSpacesMetadata @ 0x1400251A0
 * Callers:
 *     PmIoctlDeleteSpacesMetadata @ 0x14002048C (PmIoctlDeleteSpacesMetadata.c)
 * Callees:
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D1E0 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?UpdateControl@SC_DISK@@QEAAJXZ @ 0x140010734 (-UpdateControl@SC_DISK@@QEAAJXZ.c)
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x1400108E0 (--0SC_DRIVE@@QEAA@XZ.c)
 *     ??1SC_DRIVE@@UEAA@XZ @ 0x1400109CC (--1SC_DRIVE@@UEAA@XZ.c)
 *     ?DeleteMetadata@SC_DRIVE@@QEAAJXZ @ 0x140010BFC (-DeleteMetadata@SC_DRIVE@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     ?Flush@PM_DRIVE@@QEAAJXZ @ 0x140024D68 (-Flush@PM_DRIVE@@QEAAJXZ.c)
 */

__int64 __fastcall PmDeleteSpacesMetadata(struct _DEVICE_EXTENSION *a1)
{
  NTSTATUS updated; // ebx
  _QWORD v4[74]; // [rsp+20h] [rbp-268h] BYREF

  SC_DRIVE::SC_DRIVE((SC_DRIVE *)v4);
  v4[73] = 0LL;
  v4[0] = &PM_DRIVE::`vftable';
  updated = PM_DRIVE::Initialize((PM_DRIVE *)v4, a1);
  if ( updated >= 0 )
  {
    updated = SC_DRIVE::DeleteMetadata((SC_DRIVE *)v4);
    if ( updated >= 0 )
    {
      updated = SC_DISK::UpdateControl((SC_DISK *)v4);
      if ( updated >= 0 )
        updated = PM_DRIVE::Flush((PM_DRIVE *)v4);
    }
  }
  v4[0] = &PM_DRIVE::`vftable';
  SC_DRIVE::~SC_DRIVE((SC_DRIVE *)v4);
  return (unsigned int)updated;
}
