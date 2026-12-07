/*
 * XREFs of ?PTPConfigUpdateEx@PTPTelemetry@@CAXQEAUDEVICEINFO@@@Z
 * Callers:
 *     ?OnRIMDeviceCreated@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     ?OnUserLogin@PTPTelemetry@@SAXXZ
 *     EnablePTPDevices
 *     xxxSystemParametersInfo
 * Callees:
 *     ?GetHidVidPidStrings@RimTelemetry@@SAXQEAURIMDEV@@PEAU_UNICODE_STRING@@1@Z
 *     ?TraceLoggingPTPSettingsConfigEvent@@YAXPEAUtagTPSETTINGS@@KHPEAG1HHUtagRECT@@2@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     __security_check_cookie
 *     IsLegacyTouchPad
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall PTPTelemetry::PTPConfigUpdateEx(struct DEVICEINFO *const a1, __int64 a2)
{
  unsigned int v3; // r15d
  unsigned __int8 v4; // r12
  _DWORD *UserSessionState; // rbx
  __int64 v6; // rdx
  __int64 v7; // rax
  int v8; // edx
  unsigned __int8 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int8 v12; // di
  struct tagRECT v13; // xmm6
  struct tagRECT v14; // xmm7
  unsigned __int64 *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rsi
  char v20; // bl
  __int64 v21; // rdx
  int v22; // eax
  int v23; // ecx
  __int64 v24; // rax
  int v25; // eax
  bool v26; // zf
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // ecx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  char v33; // [rsp+58h] [rbp-B0h]
  char v34; // [rsp+58h] [rbp-B0h]
  struct _UNICODE_STRING v35; // [rsp+60h] [rbp-A8h] BYREF
  struct _UNICODE_STRING v36; // [rsp+70h] [rbp-98h] BYREF
  int v37; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v38; // [rsp+84h] [rbp-84h]
  int v39; // [rsp+88h] [rbp-80h]
  int v40; // [rsp+8Ch] [rbp-7Ch]
  int v41; // [rsp+90h] [rbp-78h]
  int v42; // [rsp+94h] [rbp-74h]
  int v43; // [rsp+98h] [rbp-70h]
  int v44; // [rsp+9Ch] [rbp-6Ch]
  int v45; // [rsp+A0h] [rbp-68h]
  int v46; // [rsp+A4h] [rbp-64h]
  int v47; // [rsp+A8h] [rbp-60h]
  int v48; // [rsp+ACh] [rbp-5Ch]
  int v49; // [rsp+B0h] [rbp-58h]
  struct tagRECT v50; // [rsp+B8h] [rbp-50h] BYREF
  struct tagRECT v51; // [rsp+C8h] [rbp-40h] BYREF
  __int16 v52; // [rsp+D8h] [rbp-30h] BYREF
  __int16 v53; // [rsp+E8h] [rbp-20h] BYREF

  *(_QWORD *)&v36.Length = 0x100000LL;
  v52 = 0;
  v36.Buffer = (PWCH)&v52;
  *(_QWORD *)&v35.Length = 0x100000LL;
  v35.Buffer = (PWCH)&v53;
  v3 = 0;
  v53 = 0;
  v4 = 0;
  v33 = 0;
  UserSessionState = (_DWORD *)W32GetUserSessionState(a1, a2);
  v38 = -__CFSHR__(UserSessionState[4458], 10);
  v7 = W32GetUserSessionState(v38, v6);
  v8 = UserSessionState[4458];
  v9 = 0;
  v37 = *(_DWORD *)(v7 + 320);
  v39 = UserSessionState[4459];
  v10 = (unsigned int)-__CFSHR__(v8, 3);
  v40 = -__CFSHR__(v8, 3);
  v41 = -__CFSHR__(v8, 4);
  v42 = -__CFSHR__(UserSessionState[4457], 3);
  v43 = UserSessionState[4460];
  v44 = -__CFSHR__(v8, 8);
  v45 = -__CFSHR__(v8, 9);
  v46 = -__CFSHR__(v8, 5);
  v47 = -(v8 & 1);
  v48 = -__CFSHR__(v8, 6);
  v11 = (unsigned int)-__CFSHR__(v8, 7);
  v49 = v11;
  if ( a1 )
  {
    *(_BYTE *)(W32GetUserSessionState(v10, v11) + 13082) = 1;
    v29 = *(_DWORD *)(*((_QWORD *)a1 + 60) + 972LL);
    switch ( v29 )
    {
      case 1:
        v3 = 1;
        break;
      case 2:
        v3 = 2;
        break;
      case 3:
        v3 = 3;
        break;
      case 0:
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2237);
        break;
    }
    v30 = *((_QWORD *)a1 + 60);
    v13 = *(struct tagRECT *)(v30 + 124);
    v14 = *(struct tagRECT *)(v30 + 140);
    RimTelemetry::GetHidVidPidStrings(a1, &v36, &v35);
    v28 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 17896);
    v27 = **(_QWORD **)(v28 + 1240);
    if ( v27 )
    {
      do
      {
        if ( (*(_DWORD *)(v27 + 184) & 0x80u) == 0 )
        {
          if ( !*(_DWORD *)(v27 + 48) && !*(_WORD *)(v27 + 888) )
          {
            v4 = 1;
          }
        }
        else
        {
          v28 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v27 + 480) + 24LL) - 1);
          if ( (unsigned int)v28 <= 3 )
          {
            v33 = 1;
          }
        }
        v27 = *(_QWORD *)(v27 + 56);
      }
      while ( v27 );
      v12 = v33;
    }
    else
    {
      v12 = 0;
    }
    goto LABEL_45;
  }
  v12 = 0;
  v34 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = *(unsigned __int64 **)(*(_QWORD *)(W32GetUserSessionState(v10, v11) + 17896) + 1232LL);
  *(_QWORD *)&v50.left = v15;
  W32AcquirePushLockSharedEx(v15, 0);
  v18 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 17896);
  v19 = **(_QWORD **)(v18 + 1240);
  if ( !v19 )
  {
    goto LABEL_26;
  }
  v20 = 0;
  v21 = 0LL;
  do
  {
    if ( (*(_DWORD *)(v19 + 184) & 0x80u) == 0 )
    {
      if ( *(_DWORD *)(v19 + 48) != (_DWORD)v21 )
      {
        goto LABEL_23;
      }
      if ( *(_WORD *)(v19 + 888) == (_WORD)v21 )
      {
        v4 = 1;
        goto LABEL_23;
      }
      LOBYTE(v25) = IsLegacyTouchPad(v19);
      if ( v25 )
      {
        v9 = 1;
        *(_BYTE *)(W32GetUserSessionState(v18, v21) + 13082) = 1;
LABEL_22:
        v21 = 0LL;
      }
    }
    else
    {
      v22 = *(_DWORD *)(*(_QWORD *)(v19 + 480) + 24LL);
      if ( v22 == 7 )
      {
        v20 = 1;
        *(_BYTE *)(W32GetUserSessionState(v18, v21) + 13082) = 1;
        v23 = *(_DWORD *)(*(_QWORD *)(v19 + 480) + 972LL);
        switch ( v23 )
        {
          case 1:
            v3 = 1;
            break;
          case 2:
            v3 = 2;
            break;
          case 3:
            v3 = 3;
            break;
          case 0:
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2121);
            break;
        }
        v24 = *(_QWORD *)(v19 + 480);
        v13 = *(struct tagRECT *)(v24 + 124);
        v14 = *(struct tagRECT *)(v24 + 140);
        RimTelemetry::GetHidVidPidStrings((struct RIMDEV *const)v19, &v36, &v35);
        goto LABEL_22;
      }
      if ( (unsigned int)(v22 - 1) <= 3 )
      {
        v34 = 1;
      }
    }
LABEL_23:
    v19 = *(_QWORD *)(v19 + 56);
  }
  while ( v19 );
  v12 = v34;
  v26 = v20 == 0;
  v15 = *(unsigned __int64 **)&v50.left;
  if ( !v26 )
  {
    v9 = 0;
  }
LABEL_26:
  ExReleasePushLockSharedEx(v15, 0);
  KeLeaveCriticalRegion();
LABEL_45:
  if ( *(_BYTE *)(W32GetUserSessionState(v28, v27) + 13082) )
  {
    v50 = v14;
    v51 = v13;
    TraceLoggingPTPSettingsConfigEvent(
      (struct tagTPSETTINGS *)&v37,
      v3,
      v9,
      v36.Buffer,
      v35.Buffer,
      v4,
      v12,
      &v51,
      &v50);
  }
}
