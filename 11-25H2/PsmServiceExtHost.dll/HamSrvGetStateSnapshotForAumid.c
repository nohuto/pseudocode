/*
 * XREFs of ?HamSrvGetStateSnapshotForAumid@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAT_HAM_STATE_SNAPSHOT@@@Z
 * Callers:
 *     HamRpcSrvGetStateSnapshotForAumid
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapSid@U_SID@@@@U1@U?$_tlgWrapperByVal@$00@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSid@U_SID@@@@3AEBU?$_tlgWrapperByVal@$00@@6@Z
 *     ?HampPkgFindInManager@@YAPEAU_HAM_PACKAGE@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@@Z
 *     ?HampPkgGetStateSnapshot@@YA?AT_HAM_STATE_SNAPSHOT@@PEAU_HAM_PACKAGE@@PEBG@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CempUtilValidateSid
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall HamSrvGetStateSnapshotForAumid(
        struct _HOST_ACTIVITY_MANAGER *a1,
        const unsigned __int16 *a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int a5,
        union _HAM_STATE_SNAPSHOT *a6)
{
  unsigned int v9; // edi
  unsigned __int8 StateSnapshot; // bl
  __int64 v11; // rsi
  _WORD *v12; // rcx
  __int16 v13; // ax
  _WORD *v14; // rax
  struct _HAM_PACKAGE *v15; // rax
  struct _HAM_PACKAGE *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  bool v21; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v22[3]; // [rsp+51h] [rbp-AFh] BYREF
  unsigned int v23; // [rsp+54h] [rbp-ACh] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+58h] [rbp-A8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+5Ch] [rbp-A4h] BYREF
  struct _HOST_ACTIVITY_MANAGER *v26; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 *v27; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v29[8]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v30[4]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v31; // [rsp+140h] [rbp+40h]
  unsigned int v32; // [rsp+148h] [rbp+48h]
  _BYTE v33[144]; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v34[12]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v35; // [rsp+2A0h] [rbp+1A0h]
  unsigned int v36; // [rsp+2A8h] [rbp+1A8h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+2B0h] [rbp+1B0h] BYREF
  void *v38; // [rsp+2C0h] [rbp+1C0h]
  int v39; // [rsp+2C8h] [rbp+1C8h]
  int v40; // [rsp+2CCh] [rbp+1CCh]
  WCHAR packageFamilyName[72]; // [rsp+2D0h] [rbp+1D0h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+360h] [rbp+260h] BYREF

  v26 = a1;
  v27 = (unsigned __int8 *)a6;
  memset_0(v33, 0, 0x88uLL);
  memset_0(v34, 0, 0xCCuLL);
  v9 = 0;
  StateSnapshot = 0;
  if ( (unsigned int)dword_1800E82B0 > 4 && (qword_1800E82C0 & 0x40) != 0 && (qword_1800E82C8 & 0x40) == qword_1800E82C8 )
  {
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_1800E82B8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 64LL;
    UserData.Size = *(unsigned __int16 *)off_1800E82B8;
    v38 = &unk_1800D53C6;
    UserData.Reserved = 2;
    v39 = 39;
    v40 = 1;
    v23 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v33);
  v11 = 65LL;
  packageFamilyNameLength = 65;
  packageRelativeApplicationIdLength = 65;
  if ( ParseApplicationUserModelId(
         a2,
         &packageFamilyNameLength,
         packageFamilyName,
         &packageRelativeApplicationIdLength,
         packageRelativeApplicationId) )
  {
    v9 = -1073741585;
  }
  else if ( (int)CempUtilValidateSid(a3, a4) < 0 )
  {
    v9 = -1073741584;
  }
  else
  {
    memset_0(v29, 0, 0xCCuLL);
    v12 = v29;
    do
    {
      if ( v11 == -2147483581 )
      {
        break;
      }
      v13 = v12[296];
      if ( !v13 )
      {
        break;
      }
      *v12++ = v13;
      --v11;
    }
    while ( v11 );
    v14 = v12 - 1;
    if ( v11 )
    {
      v14 = v12;
    }
    *v14 = 0;
    RtlCopySid(0x44u, (char *)v30 + 4, a3);
    v32 = a5;
    v34[0] = v29[0];
    v34[1] = v29[1];
    v34[2] = v29[2];
    v34[3] = v29[3];
    v34[4] = v29[4];
    v34[5] = v29[5];
    v34[6] = v29[6];
    v34[7] = v29[7];
    v34[8] = v30[0];
    v34[9] = v30[1];
    v34[10] = v30[2];
    v34[11] = v30[3];
    v35 = v31;
    v36 = a5;
    v15 = HampPkgFindInManager((_RTL_SRWLOCK *)v26, (const wchar_t *)v34);
    v16 = v15;
    if ( v15 )
    {
      StateSnapshot = HampPkgGetStateSnapshot(v15, packageRelativeApplicationId);
      *v27 = StateSnapshot;
      CemRcObjectDereference(v16);
    }
    else
    {
      v9 = -1073741275;
    }
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E82B0 > 4 && (qword_1800E82C0 & 8) != 0 && (qword_1800E82C8 & 8) == qword_1800E82C8 )
  {
    v23 = a5;
    v27 = a3;
    v21 = (StateSnapshot & 2) != 0;
    v22[0] = StateSnapshot & 1;
    *(_QWORD *)&EventDescriptor.Id = a2;
    LODWORD(v26) = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSid<_SID>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v17,
      byte_1800D47D1,
      v18,
      v19,
      (__int64)&v26,
      (const wchar_t **)&EventDescriptor,
      (__int64 *)&v27,
      (__int64)&v23,
      (__int64)v22,
      (__int64)&v21);
  }
  return v9;
}
