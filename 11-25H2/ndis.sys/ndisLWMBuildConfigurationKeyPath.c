/*
 * XREFs of ndisLWMBuildConfigurationKeyPath
 * Callers:
 *     ?ndisLWMOpenConfigurationKey@@YAJAEBU_GUID@@AEAVKRegKey@@@Z
 * Callees:
 *     ?OpenPropertyKey@NetSetupPropertyBag@@AEAAJAEBU_NETSETUPPROPKEY@@AEAVKRegKey@@@Z
 *     ?RtlStringCchPrintfW@@YAJPEA_W_KPEB_WZZ
 *     __security_check_cookie
 *     KRegKey::QueryValueBlob__lambda_4865fb945cd28a177f845da523c8204e___
 *     memset
 *     ndisIfOpenInterfaceRegistryKey
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF__guid_d
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_S
 */

__int64 __fastcall ndisLWMBuildConfigurationKeyPath(int *a1, wchar_t *a2)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx
  unsigned __int16 v6; // r9
  HANDLE v7; // rcx
  unsigned int v9; // eax
  char v10[8]; // [rsp+28h] [rbp-280h]
  HANDLE v11; // [rsp+40h] [rbp-268h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-260h] BYREF
  UNICODE_STRING v13; // [rsp+50h] [rbp-258h] BYREF
  _DWORD v14[132]; // [rsp+60h] [rbp-248h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x8Au,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      (__int64)a1);
  }
  v11 = 0LL;
  v4 = ndisIfOpenInterfaceRegistryKey(a1, (KRegKey *)&v11, 1u, 1);
  v5 = v4;
  if ( v4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v10 = v4;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x8Bu,
        (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
        *(_QWORD *)v10);
    }
    v7 = v11;
    if ( v11 )
    {
      goto LABEL_12;
    }
    goto LABEL_13;
  }
  *(_QWORD *)&v13.Length = &v11;
  memset(v14, 0, 0x204uLL);
  Handle = 0LL;
  v5 = NetSetupPropertyBag::OpenPropertyKey(
         (void ***)&v13,
         (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_ConfigurationPath,
         (struct KRegKey *)&Handle);
  if ( v5 )
  {
    if ( Handle )
    {
      ZwClose(Handle);
    }
LABEL_7:
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_31;
    }
    v6 = 140;
    goto LABEL_30;
  }
  v13 = 0LL;
  v5 = KRegKey::QueryValueBlob__lambda_4865fb945cd28a177f845da523c8204e___(&Handle, &v13, v14);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v5 )
  {
    goto LABEL_7;
  }
  if ( !v14[0] )
  {
    v9 = RtlStringCchPrintfW(a2, 256LL, L"\\Registry\\Machine\\System\\CurrentControlSet\\%ws", &v14[1]);
    goto LABEL_19;
  }
  if ( v14[0] == 1 )
  {
    v9 = RtlStringCchPrintfW(a2, 256LL, L"\\Registry\\Machine\\DEVICES\\%ws", &v14[1]);
LABEL_19:
    v5 = v9;
    if ( !v9 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_S(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          1u,
          0x8Eu,
          (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
          a2);
      }
      v7 = v11;
      if ( v11 )
      {
        goto LABEL_12;
      }
      goto LABEL_13;
    }
    goto LABEL_28;
  }
  v5 = -1073741811;
LABEL_28:
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_31;
  }
  v6 = 141;
LABEL_30:
  *(_DWORD *)v10 = v5;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->AutoLogContext,
    2u,
    1u,
    v6,
    (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
    *(_QWORD *)v10);
LABEL_31:
  v7 = v11;
  if ( v11 )
  {
LABEL_12:
    ZwClose(v7);
  }
LABEL_13:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x8Fu,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      (__int64)a1,
      v5);
  }
  return v5;
}
