/*
 * XREFs of ?HamSrvGetStateSnapshotForAumid@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAT_HAM_STATE_SNAPSHOT@@@Z
 * Callers:
 *     HamRpcSrvGetStateSnapshotForAumid
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapSid@U_SID@@@@U1@U?$_tlgWrapperByVal@$00@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSid@U_SID@@@@3AEBU?$_tlgWrapperByVal@$00@@6@Z
 *     ?HampPkgFindInManager@@YAPEAU_HAM_PACKAGE@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@@Z
 *     ?HampPkgGetStateSnapshot@@YA?AT_HAM_STATE_SNAPSHOT@@PEAU_HAM_PACKAGE@@PEBG@Z
 *     __security_check_cookie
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
  char StateSnapshot; // bl
  DWORD v10; // edi
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  _WORD *v15; // rcx
  __int16 v16; // ax
  _WORD *v17; // rax
  struct _HAM_PACKAGE *v18; // rax
  unsigned int v19; // edi
  struct _HAM_PACKAGE *v20; // rsi
  DWORD v21; // esi
  bool v23; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v24[3]; // [rsp+51h] [rbp-AFh] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+54h] [rbp-ACh] BYREF
  UINT32 packageFamilyNameLength; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v27; // [rsp+5Ch] [rbp-A4h] BYREF
  struct _HOST_ACTIVITY_MANAGER *v28; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int8 *v30; // [rsp+78h] [rbp-88h] BYREF
  _OWORD v31[8]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v32[4]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v33; // [rsp+140h] [rbp+40h]
  unsigned int v34; // [rsp+148h] [rbp+48h]
  _BYTE TlsValue[144]; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v36[12]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v37; // [rsp+2A0h] [rbp+1A0h]
  unsigned int v38; // [rsp+2A8h] [rbp+1A8h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+2B0h] [rbp+1B0h] BYREF
  void *v40; // [rsp+2C0h] [rbp+1C0h]
  int v41; // [rsp+2C8h] [rbp+1C8h]
  int v42; // [rsp+2CCh] [rbp+1CCh]
  WCHAR packageFamilyName[72]; // [rsp+2D0h] [rbp+1D0h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+360h] [rbp+260h] BYREF

  v28 = a1;
  memset_0(v36, 0, 0xCCuLL);
  StateSnapshot = 0;
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 0x40) != 0 && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
  {
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_1800E22B8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 64LL;
    UserData.Size = *(unsigned __int16 *)off_1800E22B8;
    v40 = &unk_1800D00D6;
    UserData.Reserved = 2;
    v41 = 39;
    v42 = 1;
    packageRelativeApplicationIdLength = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E22D0, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
  memset_0(TlsValue, 0, 0x88uLL);
  v10 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker == 0");
    }
    TlsSetValue(v10, TlsValue);
  }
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
    v19 = -1073741585;
  }
  else if ( (int)CempUtilValidateSid(a3, a4) < 0 )
  {
    v19 = -1073741584;
  }
  else
  {
    memset_0(v31, 0, 0xCCuLL);
    v15 = v31;
    do
    {
      if ( v11 == -2147483581 )
      {
        break;
      }
      v16 = v15[296];
      if ( !v16 )
      {
        break;
      }
      *v15++ = v16;
      --v11;
    }
    while ( v11 );
    v17 = v15 - 1;
    if ( v11 )
    {
      v17 = v15;
    }
    *v17 = 0;
    RtlCopySid(0x44u, (char *)v32 + 4, a3);
    v34 = a5;
    v36[0] = v31[0];
    v36[1] = v31[1];
    v36[2] = v31[2];
    v36[3] = v31[3];
    v36[4] = v31[4];
    v36[5] = v31[5];
    v36[6] = v31[6];
    v36[7] = v31[7];
    v36[8] = v32[0];
    v36[9] = v32[1];
    v36[10] = v32[2];
    v36[11] = v32[3];
    v37 = v33;
    v38 = a5;
    v18 = HampPkgFindInManager((_RTL_SRWLOCK *)v28, (const wchar_t *)v36);
    v19 = 0;
    v20 = v18;
    if ( v18 )
    {
      StateSnapshot = HampPkgGetStateSnapshot((_RTL_SRWLOCK *)v18, packageRelativeApplicationId);
      *(_BYTE *)a6 = StateSnapshot;
      CemRcObjectDereference(v20);
    }
    else
    {
      v19 = -1073741275;
    }
  }
  v21 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( *(_QWORD *)TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker->Bitmap == 0");
    }
    TlsSetValue(v21, 0LL);
  }
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 8) != 0 && (qword_1800E22C8 & 8) == qword_1800E22C8 )
  {
    v27 = a5;
    v30 = a3;
    v23 = (StateSnapshot & 2) != 0;
    v24[0] = StateSnapshot & 1;
    *(_QWORD *)&EventDescriptor.Id = a2;
    LODWORD(v28) = v19;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSid<_SID>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v12,
      byte_1800CF4BD,
      v13,
      v14,
      (__int64)&v28,
      (const wchar_t **)&EventDescriptor,
      (__int64 *)&v30,
      (__int64)&v27,
      (__int64)v24,
      (__int64)&v23);
  }
  return v19;
}
