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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int (*v8)(void); // rax
  void (*v9)(void); // rax
  __int64 *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8

  v5 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24);
  v8 = *(int (**)(void))(v5 + 976);
  if ( v8 )
  {
    if ( v8() >= 0 )
    {
      v5 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v5, v4, v6, v7) + 24);
      v9 = *(void (**)(void))(v5 + 984);
      if ( v9 )
      {
        v9();
      }
    }
  }
  v10 = *(__int64 **)(W32GetSessionState(v5, v4, v6, v7) + 88);
  GreAcquireSemaphore<1,>(v10, v11, v12);
  GreAcquireSemaphore<2,>((_ERESOURCE **)v10, v13, v14);
  GreAcquireSemaphore<3,>((_ERESOURCE **)v10, v15, v16);
}
