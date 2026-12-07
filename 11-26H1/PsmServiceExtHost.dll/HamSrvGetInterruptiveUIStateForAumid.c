/*
 * XREFs of ?HamSrvGetInterruptiveUIStateForAumid@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAK@Z
 * Callers:
 *     HamRpcSrvGetInterruptiveUIStateForAumid
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapSid@U_SID@@@@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSid@U_SID@@@@3AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampPkgFindInManager@@YAPEAU_HAM_PACKAGE@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@@Z
 *     ?HampPkgGetInterruptiveUIState@@YAKPEAU_HAM_PACKAGE@@PEBG@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     CempUtilValidateAndCapturePackageInfoWithFamilyName
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall HamSrvGetInterruptiveUIStateForAumid(
        _RTL_SRWLOCK *a1,
        PCWSTR applicationUserModelId,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6)
{
  char v10; // si
  int v11; // ebx
  struct _HAM_PACKAGE *v13; // rax
  struct _HAM_PACKAGE *v14; // rdi
  unsigned int InterruptiveUIState; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _BYTE v19[4]; // [rsp+50h] [rbp-B0h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+54h] [rbp-ACh] BYREF
  UINT32 packageFamilyNameLength; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v22; // [rsp+5Ch] [rbp-A4h] BYREF
  int v23; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 *v24; // [rsp+68h] [rbp-98h] BYREF
  const wchar_t *v25; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v26[144]; // [rsp+80h] [rbp-80h] BYREF
  wchar_t v27[104]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+1E0h] [rbp+E0h] BYREF
  WCHAR String2[72]; // [rsp+270h] [rbp+170h] BYREF

  memset_0(v26, 0, 0x88uLL);
  memset_0(v27, 0, 0xCCuLL);
  v10 = 0;
  if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E22B0,
      byte_1800CECC2);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v26);
  packageFamilyNameLength = 65;
  packageRelativeApplicationIdLength = 65;
  if ( ParseApplicationUserModelId(
         applicationUserModelId,
         &packageFamilyNameLength,
         packageFamilyName,
         &packageRelativeApplicationIdLength,
         String2) )
  {
    v11 = -1073741585;
  }
  else
  {
    v11 = CempUtilValidateAndCapturePackageInfoWithFamilyName((__int64)packageFamilyName, a3, a4, a5, (__int64)v27);
    if ( v11 >= 0 )
    {
      v13 = HampPkgFindInManager(a1, v27);
      v14 = v13;
      if ( v13 )
      {
        InterruptiveUIState = HampPkgGetInterruptiveUIState((_RTL_SRWLOCK *)v13, String2);
        v10 = InterruptiveUIState;
        *a6 = InterruptiveUIState;
        v11 = 0;
        CemRcObjectDereference(v14);
      }
      else
      {
        v11 = -1073741275;
      }
    }
  }
  if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 8LL) )
  {
    v19[0] = v10;
    v22 = a5;
    v24 = a3;
    v25 = applicationUserModelId;
    v23 = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSid<_SID>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      v16,
      byte_1800CEA68,
      v17,
      v18,
      (__int64)&v23,
      &v25,
      (__int64 *)&v24,
      (__int64)&v22,
      (__int64)v19);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  return (unsigned int)v11;
}
