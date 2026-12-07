/*
 * XREFs of ?ReadDpiFromRegistry@DpiPersistence@@YAJAEBU_LUID@@IHPEAK@Z
 * Callers:
 *     DxgkGetDpiOverrideForSource
 *     DxgkUpdateGdiInfo
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AllocateMonitorSetIdFromAdapterSource@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@@Z
 *     ?CloseRegistrySubkey@@YAXPEAX@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetUserRegistryPath@DXGSESSIONDATA@@QEAAPEAU_UNICODE_STRING@@G@Z
 *     ?OpenRegistrySubkey@@YAJPEAPEAXKPEAXAEBU_UNICODE_STRING@@PEAK@Z
 *     ?WriteDwordToParticularRegValue@DpiPersistence@@YAJAEBU_UNICODE_STRING@@00QEBGK@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiPersistence::ReadDpiFromRegistry(
        struct _LUID *this,
        const struct _LUID *a2,
        int a3,
        struct _UNICODE_STRING *a4)
{
  UNICODE_STRING *v5; // rsi
  __int64 v7; // rdi
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  const WCHAR *v22; // rdx
  UNICODE_STRING v23; // xmm0
  NTSTATUS v24; // eax
  const wchar_t *v25; // r9
  HANDLE v26; // rax
  NTSTATUS v27; // eax
  HANDLE v28; // r8
  NTSTATUS v29; // eax
  const WCHAR *v30; // rdx
  NTSTATUS v31; // eax
  const struct _UNICODE_STRING *v32; // r9
  const unsigned __int16 *Environment; // [rsp+20h] [rbp-E0h]
  PVOID Environmenta; // [rsp+20h] [rbp-E0h]
  unsigned int v36[2]; // [rsp+28h] [rbp-D8h]
  unsigned int v37[2]; // [rsp+28h] [rbp-D8h]
  HANDLE v38; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR Path; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING v40; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  struct _UNICODE_STRING v42; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES v44; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v46; // [rsp+128h] [rbp+28h]
  int v47; // [rsp+130h] [rbp+30h]
  __int64 v48; // [rsp+138h] [rbp+38h]
  __int128 v49; // [rsp+140h] [rbp+40h]
  __int128 v50; // [rsp+150h] [rbp+50h]
  int v51; // [rsp+1B0h] [rbp+B0h] BYREF
  HANDLE KeyHandle; // [rsp+1B8h] [rbp+B8h] BYREF

  v51 = 0;
  *(_DWORD *)&a4->Length = 0;
  KeyHandle = 0LL;
  v42 = 0LL;
  v38 = 0LL;
  v5 = 0LL;
  Path = 0LL;
  DestinationString = 0LL;
  v40 = 0LL;
  LODWORD(v7) = DpiPersistence::AllocateMonitorSetIdFromAdapterSource(this, a2, &v42, a4);
  if ( (int)v7 >= 0 )
  {
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    v5 = (UNICODE_STRING *)SessionData;
    if ( !SessionData )
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId(v11, v10, v12, v13, Environment, *(_QWORD *)v36);
      LODWORD(v7) = -1073741811;
      WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
      WdLogGlobalForLineNumber = 828;
      v19 = PsGetCurrentProcessSessionId(v16, v15, v17, v18, Environmenta, *(_QWORD *)v37);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
        v19,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_26;
    }
    if ( *((_QWORD *)SessionData + 2343) )
    {
      WdLogNewEntry5_WdTrace(v11, v10);
      v23 = v5[1171];
      WdLogGlobalForLineNumber = 860;
      v22 = L"Control Panel\\Desktop\\PerMonitorSettings\\";
      DestinationString = v23;
    }
    else
    {
      if ( DXGSESSIONDATA::GetUserRegistryPath(SessionData, 0)->Length )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 851;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDxgSessionData->GetUserRegistryPath()->Length == 0",
          851LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      WdLogNewEntry5_WdTrace(v21, v20);
      WdLogGlobalForLineNumber = 852;
      RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System");
      v22 = L"CurrentControlSet\\Control\\GraphicsDrivers\\ScaleFactors";
    }
    RtlInitUnicodeString(&v40, v22);
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v24 = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
    v7 = v24;
    if ( v24 >= 0 )
    {
      v26 = KeyHandle;
      if ( !KeyHandle )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 880;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"HKeyRootHandle", 880LL, 0LL, 0LL, 0LL, 0LL);
        v26 = KeyHandle;
      }
      v44.RootDirectory = v26;
      *(_QWORD *)&v44.Length = 48LL;
      v44.ObjectName = &v40;
      *(_QWORD *)&v44.Attributes = 576LL;
      *(_OWORD *)&v44.SecurityDescriptor = 0LL;
      v27 = ZwOpenKey(&v38, KEY_ALL_ACCESS, &v44);
      LODWORD(v7) = v27;
      if ( v27 < 0 )
      {
        WdLogSingleEntry1(4LL, v27);
        WdLogGlobalForLineNumber = 892;
        goto LABEL_24;
      }
      v28 = v38;
      if ( !v38 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 896;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"PerMonSettingsKeyHandle", 896LL, 0LL, 0LL, 0LL, 0LL);
        v28 = v38;
      }
      v29 = OpenRegistrySubkey((PHANDLE)&Path, 0xF003Fu, v28, &v42, 0LL);
      LODWORD(v7) = v29;
      if ( v29 < 0 )
      {
        WdLogSingleEntry1(4LL, v29);
        WdLogGlobalForLineNumber = 909;
        goto LABEL_24;
      }
      v30 = Path;
      if ( !Path )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 912;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorIdKeyHandle", 912LL, 0LL, 0LL, 0LL, 0LL);
        v30 = Path;
      }
      QueryTable.QueryRoutine = 0LL;
      QueryTable.Flags = 288;
      QueryTable.Name = (PWSTR)L"DpiValue";
      QueryTable.EntryContext = a4;
      QueryTable.DefaultData = &v51;
      QueryTable.DefaultType = 67108868;
      QueryTable.DefaultLength = 4;
      v46 = 0LL;
      v47 = 0;
      v48 = 0LL;
      v49 = 0LL;
      v50 = 0LL;
      v31 = RtlQueryRegistryValuesEx(0x40000000u, v30, &QueryTable, 0LL, 0LL);
      v7 = v31;
      if ( v31 >= 0 )
      {
        goto LABEL_24;
      }
      WdLogSingleEntry1(2LL, v31);
      v25 = L"Unable to read registry values. (Status = 0x%I64x, SubKeyHandle2 = 0x%I64x, QueryTable = 0x%I64x)";
      WdLogGlobalForLineNumber = 934;
    }
    else
    {
      WdLogSingleEntry1(2LL, v24);
      v25 = L"Unable to open HKey root handle (Status = 0x%I64x)";
      WdLogGlobalForLineNumber = 877;
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v25, v7, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_24:
  if ( (_DWORD)v7 == -1073741772 )
  {
    LODWORD(v7) = 0;
    *(_DWORD *)&a4->Length = v51;
  }
LABEL_26:
  if ( a3 && (int)v7 >= 0 && v5 && v5[1171].Buffer )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System");
    RtlInitUnicodeString(&v40, L"CurrentControlSet\\Control\\GraphicsDrivers\\ScaleFactors");
    LODWORD(Environment) = *(_DWORD *)&a4->Length;
    DpiPersistence::WriteDwordToParticularRegValue(&DestinationString, &v40, &v42, v32, Environment);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v42.Buffer);
  CloseRegistrySubkey(KeyHandle);
  CloseRegistrySubkey(v38);
  CloseRegistrySubkey((void *)Path);
  return (unsigned int)v7;
}
