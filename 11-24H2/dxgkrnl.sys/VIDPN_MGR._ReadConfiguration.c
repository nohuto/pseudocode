/*
 * XREFs of ?_ReadConfiguration@VIDPN_MGR@@AEAAJXZ
 * Callers:
 *     ??0VIDPN_MGR@@QEAA@QEAVADAPTER_DISPLAY@@@Z
 * Callees:
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     __security_check_cookie
 *     DpiReadPnpRegistryValue
 *     memset
 */

__int64 __fastcall VIDPN_MGR::_ReadConfiguration(VIDPN_MGR *this)
{
  NTSTATUS RegistryValues; // eax
  NTSTATUS v3; // ebx
  unsigned int v4; // ecx
  struct DXGADAPTER *ContainingAdapter; // rax
  struct DXGADAPTER *v6; // rax
  struct DXGADAPTER *v7; // rax
  struct DXGADAPTER *v8; // rax
  bool v9; // al
  _DWORD *v10; // rbx
  unsigned int v12; // [rsp+38h] [rbp-D0h] BYREF
  int v13; // [rsp+3Ch] [rbp-CCh] BYREF
  int v14; // [rsp+40h] [rbp-C8h] BYREF
  int v15; // [rsp+44h] [rbp-C4h] BYREF
  int v16; // [rsp+48h] [rbp-C0h] BYREF
  int v17; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  _RTL_QUERY_REGISTRY_TABLE v19; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+90h] [rbp-78h]
  int v21; // [rsp+98h] [rbp-70h]
  const wchar_t *v22; // [rsp+A0h] [rbp-68h]
  char *v23; // [rsp+A8h] [rbp-60h]
  int v24; // [rsp+B0h] [rbp-58h]
  char *v25; // [rsp+B8h] [rbp-50h]
  int v26; // [rsp+C0h] [rbp-48h]
  __int64 v27; // [rsp+C8h] [rbp-40h]
  int v28; // [rsp+D0h] [rbp-38h]
  const wchar_t *v29; // [rsp+D8h] [rbp-30h]
  __int64 *v30; // [rsp+E0h] [rbp-28h]
  int v31; // [rsp+E8h] [rbp-20h]
  __int64 *v32; // [rsp+F0h] [rbp-18h]
  int v33; // [rsp+F8h] [rbp-10h]
  __int64 v34; // [rsp+100h] [rbp-8h]
  int v35; // [rsp+108h] [rbp+0h]
  __int64 v36; // [rsp+110h] [rbp+8h]
  __int128 v37; // [rsp+118h] [rbp+10h]
  __int128 v38; // [rsp+128h] [rbp+20h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable[3]; // [rsp+138h] [rbp+30h] BYREF

  if ( !VIDPN_MGR::_BadMonitorSourceModeDiagnosibility )
  {
    v13 = 2;
    memset(QueryTable, 0, sizeof(QueryTable));
    QueryTable[0].Flags = 288;
    QueryTable[0].DefaultType = 0x4000000;
    QueryTable[0].Name = L"BadMonitorModeDiag";
    QueryTable[1].DefaultType = 0x4000000;
    QueryTable[0].EntryContext = &v13;
    QueryTable[0].DefaultData = 0LL;
    QueryTable[1].Name = L"AssertOnDdiViolation";
    QueryTable[0].DefaultLength = 0;
    QueryTable[1].EntryContext = &g_DmmAssertOnDdiViolation;
    QueryTable[1].QueryRoutine = 0LL;
    QueryTable[1].Flags = 288;
    QueryTable[1].DefaultData = 0LL;
    QueryTable[1].DefaultLength = 0;
    RegistryValues = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\DMM", QueryTable, 0LL, 0LL);
    v3 = RegistryValues;
    if ( RegistryValues >= 0 )
    {
      v4 = v13;
    }
    else
    {
      WdLogSingleEntry1(7LL, RegistryValues);
      WdLogGlobalForLineNumber = 689;
      if ( v3 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 692;
      }
      v4 = 2;
      v13 = 2;
    }
    if ( v4 == 1 || v4 == 2 )
    {
      VIDPN_MGR::_BadMonitorSourceModeDiagnosibility = v4;
    }
    else
    {
      WdLogSingleEntry1(2LL, v4);
      WdLogGlobalForLineNumber = 717;
    }
  }
  v14 = 0;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this);
  if ( (int)DpiReadPnpRegistryValue(*((_QWORD *)ContainingAdapter + 27), L"AllowUnspecifiedVSync", (char *)&v14, 4u, 2) >= 0 )
  {
    VIDPN_MGR::_bAllowUnspecifiedVSync = v14 != 0;
  }
  else
  {
    WdLogSingleEntry0(7LL);
    WdLogGlobalForLineNumber = 738;
  }
  v15 = 0;
  v6 = VIDPN_MGR::GetContainingAdapter(this);
  if ( (int)DpiReadPnpRegistryValue(*((_QWORD *)v6 + 27), L"AllowUnspecifiedHSync", (char *)&v15, 4u, 2) >= 0 )
  {
    VIDPN_MGR::_bAllowUnspecifiedHSync = v15 != 0;
  }
  else
  {
    WdLogSingleEntry0(7LL);
    WdLogGlobalForLineNumber = 761;
  }
  v16 = 0;
  v7 = VIDPN_MGR::GetContainingAdapter(this);
  if ( (int)DpiReadPnpRegistryValue(*((_QWORD *)v7 + 27), L"AllowUnspecifiedPixelRate", (char *)&v16, 4u, 2) >= 0 )
  {
    VIDPN_MGR::_bAllowUnspecifiedPixelRate = v16 != 0;
  }
  else
  {
    WdLogSingleEntry0(7LL);
    WdLogGlobalForLineNumber = 784;
  }
  v17 = 0;
  v8 = VIDPN_MGR::GetContainingAdapter(this);
  if ( (int)DpiReadPnpRegistryValue(*((_QWORD *)v8 + 27), L"ForceDualViewBehavior", (char *)&v17, 4u, 2) >= 0 )
  {
    v9 = v17 != 0;
  }
  else
  {
    WdLogSingleEntry0(7LL);
    v9 = 0;
    WdLogGlobalForLineNumber = 808;
  }
  *((_BYTE *)this + 520) = v9;
  v10 = (_DWORD *)((char *)this + 544);
  v12 = 1000;
  v19.DefaultType = 67108868;
  v24 = 67108868;
  v19.Name = L"RapidHPDTime";
  v31 = 67108868;
  v19.EntryContext = &v12;
  *((_DWORD *)this + 136) = 5;
  v19.DefaultData = &v12;
  LODWORD(v18) = 0;
  v22 = L"RapidHPDThresholdCount";
  v19.QueryRoutine = 0LL;
  v29 = L"EnableExperimentalRefreshRates";
  v30 = &v18;
  v32 = &v18;
  v19.Flags = 288;
  v19.DefaultLength = 4;
  v20 = 0LL;
  v21 = 288;
  v23 = (char *)this + 544;
  v25 = (char *)this + 544;
  v26 = 4;
  v27 = 0LL;
  v28 = 288;
  v33 = 4;
  v34 = 0LL;
  v35 = 0;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &v19, 0LL, 0LL);
  if ( v12 > 0xEA60 )
  {
    v12 = 60000;
  }
  *((_DWORD *)this + 135) = 10000 * v12 / KeQueryTimeIncrement();
  if ( *v10 == 1 )
  {
    *v10 = 0;
  }
  else if ( *v10 > 0x20u )
  {
    *v10 = 32;
  }
  return 0LL;
}
