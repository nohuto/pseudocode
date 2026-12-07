/*
 * XREFs of ?ndisLWMOpenConfigurationKey@@YAJAEBU_GUID@@AEAVKRegKey@@@Z
 * Callers:
 *     ?ndisLWMCreateMiniport@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEBU_GUID@@PEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisOpenConfiguration
 * Callees:
 *     ?Open@KRegKey@@QEAAJKPEBU_UNICODE_STRING@@PEAX@Z
 *     __security_check_cookie
 *     ndisLWMBuildConfigurationKeyPath
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF__guid_d
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall ndisLWMOpenConfigurationKey(struct _GUID *a1, KRegKey *this)
{
  __int64 result; // rax
  int v5; // ebx
  __int64 *v6; // rax
  __int64 v7; // rcx
  unsigned __int16 v8; // r9
  char v9[8]; // [rsp+28h] [rbp-250h]
  struct _UNICODE_STRING v10; // [rsp+40h] [rbp-238h] BYREF
  wchar_t v11[256]; // [rsp+50h] [rbp-228h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x90u,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      (__int64)a1);
  }
  result = ndisLWMBuildConfigurationKeyPath((int *)a1, v11);
  v5 = result;
  if ( (int)result >= 0 )
  {
    v6 = (__int64 *)v11;
    v10 = 0LL;
    v7 = 0x7FFFLL;
    do
    {
      if ( !*(_WORD *)v6 )
      {
        break;
      }
      v6 = (__int64 *)((char *)v6 + 2);
      --v7;
    }
    while ( v7 );
    v5 = -1073741811;
    if ( v7 )
    {
      v5 = 0;
      v10.Buffer = v11;
      v10.Length = 2 * (0x7FFF - v7);
      v10.MaximumLength = v10.Length + 2;
    }
    if ( v5 >= 0 )
    {
      v5 = KRegKey::Open(this, 0xF003Fu, &v10, 0LL);
      if ( v5 >= 0 )
      {
        goto LABEL_13;
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v5;
    }
    v8 = 146;
    *(_DWORD *)v9 = v5;
LABEL_19:
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      v8,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      *(_QWORD *)v9);
LABEL_13:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_d(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x93u,
        (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
        (__int64)a1,
        v5);
    }
    return (unsigned int)v5;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = 145;
    *(_DWORD *)v9 = result;
    goto LABEL_19;
  }
  return result;
}
