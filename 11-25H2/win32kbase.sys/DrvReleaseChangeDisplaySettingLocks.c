/*
 * XREFs of ?DrvReleaseChangeDisplaySettingLocks@@YAXXZ
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DrvReleaseChangeDisplaySettingLocks(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _ERESOURCE **v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int (*v15)(void); // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  void (*v20)(void); // rax

  v4 = *(_ERESOURCE ***)(W32GetSessionState(a1, a2, a3, a4) + 88);
  GreReleaseSemaphoreShared<3,>(v4, v5, v6);
  GreReleaseSemaphoreShared<2,>(v4, v7, v8);
  GreReleaseSemaphoreShared<1,>(v4, v9, v10);
  v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11, v13, v14) + 24) + 992LL);
  if ( v15 && v15() >= 0 )
  {
    v20 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17, v16, v18, v19) + 24) + 1000LL);
    if ( v20 )
    {
      v20();
    }
  }
}
