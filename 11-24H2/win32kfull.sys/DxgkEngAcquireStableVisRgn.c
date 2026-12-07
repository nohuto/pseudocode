/*
 * XREFs of DxgkEngAcquireStableVisRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall DxgkEngAcquireStableVisRgn(__int64 a1)
{
  unsigned int v2; // esi
  Gre::Base *v3; // rcx
  struct Gre::Base::SESSION_GLOBALS *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v9; // [rsp+28h] [rbp-19h] BYREF
  int v10; // [rsp+30h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v11; // [rsp+38h] [rbp-9h]
  __int64 v12; // [rsp+40h] [rbp-1h]
  int v13; // [rsp+48h] [rbp+7h]
  _OWORD v14[2]; // [rsp+50h] [rbp+Fh] BYREF
  _OWORD v15[2]; // [rsp+70h] [rbp+2Fh] BYREF
  char v16; // [rsp+90h] [rbp+4Fh]
  __int64 v17; // [rsp+B0h] [rbp+6Fh] BYREF

  v2 = 0;
  UserEnterUserCritSecShared();
  v4 = Gre::Base::Globals(v3);
  GreAcquireSemaphoreShared<1,>(v4);
  v12 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v13 = 0;
  v11 = v4;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v14);
  XDCOBJ::vLock((XDCOBJ *)&v9, a1, v5);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v15);
  v7 = v9;
  v16 = 1;
  if ( !v9 )
  {
    goto LABEL_11;
  }
  if ( *(_WORD *)(v9 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6);
    v7 = v9;
    if ( *(_WORD *)(v9 + 12) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v9);
      v7 = 0LL;
      v9 = 0LL;
    }
  }
  if ( v7
    && ((v17 = *(_QWORD *)(v7 + 48), (**(_DWORD **)(v7 + 976) & 1) != 0) || (*(_DWORD *)(v7 + 36) & 0x8200) == 0x8200)
    && (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v17) )
  {
    v2 = 1;
    GreAcquireSemaphoreShared<2,>(v4);
  }
  else
  {
LABEL_11:
    GreAcquireSemaphore<2,>((__int64 *)v4);
  }
  GreAcquireSemaphoreShared<3,>(v4);
  if ( v16 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v9);
  }
  v9 = 0LL;
  PopThreadGuardedObject((__int64)v15);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v9);
  PopThreadGuardedObject((__int64)v14);
  return v2;
}
