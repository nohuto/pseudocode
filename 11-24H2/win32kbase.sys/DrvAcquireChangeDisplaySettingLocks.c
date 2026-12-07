/*
 * XREFs of ?DrvAcquireChangeDisplaySettingLocks@@YAXXZ
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DrvAcquireChangeDisplaySettingLocks(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  int (*v5)(void); // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  void (*v9)(void); // rax
  __int64 *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8

  v4 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24);
  v5 = *(int (**)(void))(v4 + 976);
  if ( v5 )
  {
    if ( v5() >= 0 )
    {
      v4 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v4, v6, v7, v8) + 24);
      v9 = *(void (**)(void))(v4 + 984);
      if ( v9 )
      {
        v9();
      }
    }
  }
  v10 = *(__int64 **)(W32GetSessionState(v4) + 88);
  GreAcquireSemaphore<1,>(v10, v11, v12);
  GreAcquireSemaphore<2,>((_ERESOURCE **)v10, v13, v14);
  GreAcquireSemaphore<3,>((_ERESOURCE **)v10, v15, v16);
}
