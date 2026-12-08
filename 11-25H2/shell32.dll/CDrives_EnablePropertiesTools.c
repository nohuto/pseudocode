/*
 * XREFs of ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z
 * Callers:
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z
 *     ?GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrives_EnablePropertiesTools(WCHAR *a1, int a2)
{
  unsigned int v2; // ebx
  CMountPoint *Ptr; // rdi
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v6.Ptr = 0LL;
  if ( (int)CMountPoint::GetMountPoint(a1, 1, &v6) >= 0 )
  {
    Ptr = (CMountPoint *)v6.Ptr;
    if ( (*(unsigned int (__fastcall **)(ULONGLONG))(*(_QWORD *)v6.Ptr + 432LL))(v6.Ptr)
      && (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)Ptr + 488LL))(Ptr)
      && ((*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)Ptr + 184LL))(Ptr) & 0x80000) == 0
      || a2 != 5
      || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)Ptr + 424LL))(Ptr) )
    {
      v2 = 1;
    }
    CMountPoint::Release(Ptr);
  }
  return v2;
}
