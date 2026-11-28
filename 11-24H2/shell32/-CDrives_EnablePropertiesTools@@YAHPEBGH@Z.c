/*
 * XREFs of ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x180308B60
 * Callers:
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x180308AB4 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180309E10 (-GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001FCF8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002020C (-Release@CMountPoint@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDrives_EnablePropertiesTools(const unsigned __int16 *a1, int a2)
{
  unsigned int v2; // ebx
  CMountPoint *v4; // rdi
  CMountPoint *v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v6 = 0LL;
  if ( (int)CMountPoint::GetMountPoint(a1, 1u, &v6) >= 0 )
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
