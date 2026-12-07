/*
 * XREFs of ?BackgroundAccessStateChanged@CBackgroundAccessStateChangedListener@@UEAAJPEBG0W4BACKGROUND_ACCESS_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@43@Z
 *     ?HampHostAmbientStateChanged@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_SYSTEM_STATE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampManagerQuerySystemState@@YAXPEAU_HAM_SYSTEM_STATE@@@Z
 *     ?HampPkgFindInManager@@YAPEAU_HAM_PACKAGE@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@@Z
 *     ?HampPkgGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampPkgInfoInitialize@@YAXPEBGPEAXKPEAU_HAM_PACKAGE_INFO@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     CempPackageFamilyNameFromFullName
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall CBackgroundAccessStateChangedListener::BackgroundAccessStateChanged(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4)
{
  LONG v8; // ebx
  unsigned int v9; // ebx
  signed __int32 LastError; // eax
  _RTL_SRWLOCK *v11; // rcx
  struct _HAM_PACKAGE *v12; // rdi
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  struct _RM_HAM_ACTIVITY_HOST *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v21; // [rsp+58h] [rbp-A8h] BYREF
  PSID Sid; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *v23; // [rsp+68h] [rbp-98h] BYREF
  const wchar_t *v24; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v25[144]; // [rsp+80h] [rbp-80h] BYREF
  wchar_t v26[104]; // [rsp+110h] [rbp+10h] BYREF
  char v27[144]; // [rsp+1E0h] [rbp+E0h] BYREF

  memset_0(v25, 0, 0x88uLL);
  memset_0(v26, 0, 0xCCuLL);
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v25);
  Sid = 0LL;
  if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E22B0,
      byte_1800D52A3);
  }
  v8 = CempPackageFamilyNameFromFullName(a3, (__int64)v27);
  if ( v8 >= 0 )
  {
    if ( ConvertStringSidToSidW(a2, &Sid) )
    {
      HampPkgInfoInitialize(v27, Sid, *(_DWORD *)(a1 + 40), (struct _HAM_PACKAGE_INFO *)v26);
      v11 = *(_RTL_SRWLOCK **)(a1 + 32);
      v19 = 0;
      v12 = HampPkgFindInManager(v11, v26);
      if ( v12 )
      {
        if ( (a4 & 1) != 0 )
        {
          HampManagerQuerySystemState((struct _HAM_SYSTEM_STATE *)&v19);
          for ( i = HampHostEnumerateHostsInNode((_RTL_SRWLOCK *)v12, 3, 0LL); ; i = HampPkgGetNextHost(v14) )
          {
            v14 = i;
            if ( !i )
            {
              break;
            }
            HampHostAmbientStateChanged((_RTL_SRWLOCK *)i, &v19, 8u);
          }
        }
        CemRcObjectDereference(v12);
      }
      v9 = 0;
    }
    else
    {
      LastError = GetLastError();
      v9 = LastError;
      if ( LastError > 0 )
      {
        v9 = (unsigned __int16)LastError | 0x80070000;
      }
    }
  }
  else
  {
    v9 = v8 | 0x10000000;
  }
  if ( Sid )
  {
    LocalFree(Sid);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 8LL) )
  {
    v20 = *(_DWORD *)(a1 + 40);
    v19 = a4;
    v23 = a3;
    v24 = a2;
    v21 = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v15,
      byte_1800D52D7,
      v16,
      v17,
      (__int64)&v21,
      (__int64)&v20,
      &v24,
      &v23,
      (__int64)&v19);
  }
  return v9;
}
