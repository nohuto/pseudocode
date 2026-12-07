/*
 * XREFs of CheckUSBFnIncludeDefaultCfg
 * Callers:
 *     UsbDualRoleFeaturesQueryLocalMachine
 * Callees:
 *     MyRegOpenKeyForRead
 *     MyRegQueryUlong
 *     WPP_RECORDER_SF_d
 */

bool __fastcall CheckUSBFnIncludeDefaultCfg(__int64 a1)
{
  int v1; // eax
  USHORT v2; // r9
  int v3; // eax
  __int64 v4; // rcx
  __int64 v6; // [rsp+28h] [rbp-8h]
  char v7[4]; // [rsp+28h] [rbp-8h]
  char v8[4]; // [rsp+28h] [rbp-8h]
  int v9; // [rsp+40h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp+18h] BYREF

  Handle = 0LL;
  v9 = 0;
  v1 = MyRegOpenKeyForRead(a1, L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\USBFN\\Default", &Handle);
  if ( v1 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_18;
    }
    v2 = 20;
    goto LABEL_4;
  }
  v3 = MyRegQueryUlong(Handle, L"IncludeDefaultCfg", &v9);
  if ( v3 >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v8 = v9;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x16u,
        &WPP_5169c4c8089132207a438b4341aed5b6_Traceguids,
        *(_DWORD *)v8);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = v3;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x15u,
      &WPP_5169c4c8089132207a438b4341aed5b6_Traceguids,
      *(_DWORD *)v7);
  }
  ZwClose(Handle);
  Handle = 0LL;
  v1 = MyRegOpenKeyForRead(
         v4,
         (const WCHAR *)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\USBFN",
         &Handle);
  if ( v1 >= 0 )
  {
    v1 = MyRegQueryUlong(Handle, L"IncludeDefaultCfg", &v9);
    if ( v1 >= 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v6) = v9;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          1u,
          0x19u,
          &WPP_5169c4c8089132207a438b4341aed5b6_Traceguids,
          v6);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v2 = 24;
      goto LABEL_4;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v2 = 23;
LABEL_4:
    LODWORD(v6) = v1;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      v2,
      &WPP_5169c4c8089132207a438b4341aed5b6_Traceguids,
      v6);
  }
LABEL_18:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v9 != 0;
}
