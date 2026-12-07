/*
 * XREFs of GreDwmStartup
 * Callers:
 *     ?zzzDwmStartRedirection@@YAJXZ
 * Callees:
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$02@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0GreAcquireUnownedDMCLockShared@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1ENTER_GRE_DWM_CRIT@@QEAA@XZ
 *     ?bDwmChildWindowDpiIsolationEnabled@@YAHXZ
 *     ?bDwmDesktopOverlaysEnabled@@YAHXZ
 *     ?bDwmDeviceBitmapsEnabled@@YAHXZ
 *     ?bDwmDeviceBitmapsEnabledForMultiAdapter@@YAHXZ
 *     ?bDwmOverlayTestMode@@YAHXZ
 *     ?bDwmResizeOptimizationOverride@@YAHPEAK00@Z
 *     ?GrepDwmCreateComposedEvent@@YAJPEAUDwmState@@@Z
 *     ?SpRenderHint@@YAJAEAVPDEVOBJ@@W4_RENDERHINT_NOTIFY@@_KPEAX@Z
 *     ?vAccNotify@@YAXPEAU_SURFOBJ@@KPEAX@Z
 *     GreSfmDwmStartup
 */

__int64 __fastcall GreDwmStartup(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rbx
  BOOL v5; // r15d
  unsigned int v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // rcx
  BOOL v9; // r14d
  _DWORD *v10; // rdi
  Gre::Base *v11; // rcx
  void *v12; // rcx
  __int64 RectRgn; // [rsp+30h] [rbp-69h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-61h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v17; // [rsp+80h] [rbp-19h] BYREF
  __int64 v18; // [rsp+88h] [rbp-11h] BYREF
  __int64 v19; // [rsp+90h] [rbp-9h]
  __int64 v20; // [rsp+98h] [rbp-1h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v22[9]; // [rsp+A8h] [rbp+Fh] BYREF
  unsigned int v23; // [rsp+100h] [rbp+67h] BYREF
  unsigned int v24; // [rsp+108h] [rbp+6Fh] BYREF
  unsigned int v25; // [rsp+110h] [rbp+77h] BYREF
  Gre::Base *v26; // [rsp+118h] [rbp+7Fh] BYREF

  v26 = a1;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v2 = Gre::Base::Globals(a1);
  GreAcquireUnownedDMCLockShared::GreAcquireUnownedDMCLockShared((GreAcquireUnownedDMCLockShared *)v16, v2);
  SEMOBJ<2>::SEMOBJ<2>(&v17, v2);
  SEMOBJ<3>::SEMOBJ<3>(&v18, v2);
  v19 = *((_QWORD *)a1 + 7);
  GreAcquireSemaphoreInternal(v19);
  GrepAcquireLockValidate<4>();
  SEMOBJ<6>::SEMOBJ<6>(&v20, v2);
  SEMOBJ<7>::SEMOBJ<7>(&v21, v2);
  SEMOBJ<8>::SEMOBJ<8>(v22, (__int64)&v26);
  v3 = Win32AllocPoolZInit(344LL, 1935885383LL);
  v4 = v3;
  if ( !v3 )
  {
    EngSetLastError(8u);
LABEL_22:
    v6 = 0;
    goto LABEL_23;
  }
  *(_QWORD *)(v3 + 176) = a1;
  v5 = GrepDwmCreateComposedEvent((wchar_t *)v3) >= 0;
  RectRgn = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
  *(_QWORD *)(v4 + 184) = RectRgn;
  RtlInitializeGenericTable(
    (PRTL_GENERIC_TABLE)v4,
    HwndLookupCompareTableData,
    HwndLookupAllocTableData,
    HwndLookupFreeTableData,
    0LL);
  GreInitializePushLock(v4 + 72);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)(v4 + 88) = v4 + 80;
  *(_QWORD *)(v4 + 80) = v4 + 80;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  *(_QWORD *)(v4 + 112) = v4 + 104;
  *(_QWORD *)(v4 + 104) = v4 + 104;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)(v4 + 128) = v4 + 120;
  *(_QWORD *)(v4 + 120) = v4 + 120;
  *(_QWORD *)(v4 + 336) = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = 1;
  v9 = ZwCreateEvent((PHANDLE)(v4 + 336), 0x1F0003u, &ObjectAttributes, NotificationEvent, 0) >= 0;
  if ( v5 && RectRgn && v9 )
  {
    *((_QWORD *)v2 + 17) = v4;
    v4 = 0LL;
    SpRenderHint((struct PDEVOBJ *)&v26, 0x10000u, 0LL, 0LL);
    vAccNotify(
      (struct _SURFOBJ *)((*((_QWORD *)a1 + 318) + 24LL) & -(__int64)(*((_QWORD *)a1 + 318) != 0LL)),
      6u,
      (void *)1);
  }
  v10 = *(_DWORD **)(W32GetSessionState(v8, v7) + 96);
  v10[22] = bDwmDeviceBitmapsEnabled();
  v10[25] = bDwmDeviceBitmapsEnabledForMultiAdapter();
  *((_DWORD *)v2 + 32) = bDwmOverlayTestMode();
  *((_DWORD *)v2 + 33) = bDwmDesktopOverlaysEnabled();
  if ( (unsigned int)bDwmResizeOptimizationOverride(&v23, &v24, &v25) )
  {
    v10[27] = v23;
    v10[28] = v24;
    v10[29] = v25;
    v10[26] = 1;
  }
  v10[30] = bDwmChildWindowDpiIsolationEnabled();
  if ( v4 )
  {
    if ( RectRgn )
    {
      GreDeleteObject(*(_QWORD *)(v4 + 184));
    }
    if ( v5 )
    {
      v12 = *(void **)(v4 + 328);
      if ( v12 )
      {
        ObCloseHandle(v12, 0);
        *(_QWORD *)(v4 + 328) = 0LL;
      }
    }
    if ( v9 )
    {
      ZwClose(*(HANDLE *)(v4 + 336));
    }
    Win32FreePool((void *)v4);
  }
  if ( !v5 || !RectRgn || !v9 )
  {
    goto LABEL_22;
  }
  GreSfmDwmStartup(v11);
LABEL_23:
  ENTER_GRE_DWM_CRIT::~ENTER_GRE_DWM_CRIT((ENTER_GRE_DWM_CRIT *)v16);
  return v6;
}
