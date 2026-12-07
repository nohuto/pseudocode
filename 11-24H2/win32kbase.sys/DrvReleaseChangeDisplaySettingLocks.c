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

void __fastcall DrvReleaseChangeDisplaySettingLocks(__int64 a1)
{
  _ERESOURCE **v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int (*v12)(void); // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  void (*v17)(void); // rax

  v1 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  GreReleaseSemaphoreShared<3,>(v1, v2, v3);
  GreReleaseSemaphoreShared<2,>(v1, v4, v5);
  GreReleaseSemaphoreShared<1,>(v1, v6, v7);
  v12 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 24) + 992LL);
  if ( v12 && v12() >= 0 )
  {
    v17 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13, v15, v16) + 24) + 1000LL);
    if ( v17 )
    {
      v17();
    }
  }
}
