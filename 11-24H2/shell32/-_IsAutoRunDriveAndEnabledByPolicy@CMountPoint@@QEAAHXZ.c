/*
 * XREFs of ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1801A6B1C
 * Callers:
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy @ 0x1801DFA90 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x1802F8240 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x180480364 (-_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z.c)
 *     ?GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ @ 0x1805AD7E0 (-GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ.c)
 *     ?GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ @ 0x1805B5BB0 (-GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1805B647C (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1805B66A0 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(const WCHAR *this)
{
  unsigned int v2; // ebp
  unsigned int v3; // ebx
  int v4; // esi
  unsigned int v5; // esi
  DWORD v6; // eax

  v2 = 1;
  v3 = 0;
  if ( !(*(unsigned int (__fastcall **)(const WCHAR *))(*(_QWORD *)this + 624LL))(this)
    || (v4 = 1 << PathGetDriveNumberW(this + 26), (SHRestricted(REST_NODRIVEAUTORUN) & v4) == 0)
    && (SHRestricted(REST_NODRIVES) & v4) == 0 )
  {
    v5 = (*(__int64 (__fastcall **)(const WCHAR *))(*(_QWORD *)this + 600LL))(this);
    v6 = SHRestricted(REST_NODRIVETYPEAUTORUN);
    if ( !_bittest((const int *)&v6, v5) )
    {
      if ( v5 )
      {
        if ( (*(unsigned int (__fastcall **)(const WCHAR *))(*(_QWORD *)this + 368LL))(this) )
          return 0;
        return v2;
      }
    }
  }
  return v3;
}
