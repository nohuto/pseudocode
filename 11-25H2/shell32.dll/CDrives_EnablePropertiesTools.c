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
  CMountPoint *v4; // rdi
  CMountPoint *v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v6 = 0LL;
  if ( (int)CMountPoint::GetMountPoint(a1, 1, &v6) >= 0 )
  {
    v4 = v6;
    if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v6 + 432LL))(v6)
      && (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 488LL))(v4)
      && ((*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 184LL))(v4) & 0x80000) == 0
      || a2 != 5
      || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 424LL))(v4) )
    {
      v2 = 1;
    }
    CMountPoint::Release(v4);
  }
  return v2;
}
