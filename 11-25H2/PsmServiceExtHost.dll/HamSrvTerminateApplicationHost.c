/*
 * XREFs of ?HamSrvTerminateApplicationHost@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_K@Z
 * Callers:
 *     ?HampInProcTerminateApplicationHost@@YAJPEAXPEBGPEAEKW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_K@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapSid@U_SID@@@@U1@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSid@U_SID@@@@3AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     ?HampAppFind@@YAPEAU_HAM_APPLICATION@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_APPLICATION_INFO@@@Z
 *     ?HampAppInfoValidateAndCapture@@YAJPEBGPEAEKKPEAU_HAM_APPLICATION_INFO@@@Z
 *     ?HampAppTryReferenceMixedHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall HamSrvTerminateApplicationHost(
        __int64 a1,
        char *a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        _QWORD *a7)
{
  char *v8; // r14
  char *v11; // r15
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  struct _HAM_APPLICATION *v17; // rax
  struct _HAM_APPLICATION *v18; // r14
  struct _RM_HAM_ACTIVITY_HOST *v19; // rax
  __int64 v20; // rdi
  struct _HAM_ACTIVITY *FirstActivity; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  _BYTE v24[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+54h] [rbp-ACh] BYREF
  char *v26; // [rsp+58h] [rbp-A8h] BYREF
  int v27; // [rsp+60h] [rbp-A0h] BYREF
  char *v28; // [rsp+68h] [rbp-98h] BYREF
  const wchar_t *v29; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v30[144]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v31[464]; // [rsp+110h] [rbp+10h] BYREF
  char v32; // [rsp+2E0h] [rbp+1E0h] BYREF

  v26 = a2;
  v8 = a2;
  memset_0(v30, 0, 0x88uLL);
  memset_0(v31, 0, 0x218uLL);
  v25 = 0;
  if ( (unsigned int)dword_1800E82B0 > 4 && (qword_1800E82C0 & 0x40) != 0 && (qword_1800E82C8 & 0x40) == qword_1800E82C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E82B0,
      byte_1800D49B3);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v30);
  v11 = (char *)((*(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * *(unsigned __int8 *)(a1 + 164) + 1196);
  v12 = HampAppInfoValidateAndCapture(v8, a3, a4, *(_DWORD *)(a1 + 168), (struct _HAM_APPLICATION_INFO *)v31);
  if ( v12 < 0 )
  {
    goto LABEL_5;
  }
  v11 = &v32;
  if ( a5 - 1 > 2 || (unsigned int)(a6 - 1) > 0x1AFE || a7 && !*a7 )
  {
    v12 = -1073741811;
    goto LABEL_5;
  }
  v17 = HampAppFind(
          (_RTL_SRWLOCK *)((*(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * *(unsigned __int8 *)(a1 + 164) - 16),
          (struct _HAM_APPLICATION_INFO *)v31);
  v18 = v17;
  if ( !v17 )
  {
    v12 = -1073741275;
    goto LABEL_17;
  }
  v19 = HampAppTryReferenceMixedHost((_RTL_SRWLOCK *)v17);
  v20 = (__int64)v19;
  if ( !v19 )
  {
    v12 = -1073741275;
    goto LABEL_37;
  }
  HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)v19, 0);
  FirstActivity = HampHostGetFirstActivity((struct _RM_HAM_ACTIVITY_HOST *)v20);
  while ( 1 )
  {
    if ( !FirstActivity )
    {
      v12 = -1073741275;
      goto LABEL_35;
    }
    if ( *((_QWORD *)FirstActivity + 64) == *(_QWORD *)(v20 + 816)
      && *((_BYTE *)FirstActivity + 562) != 4
      && (*((_DWORD *)FirstActivity + 28) & 0x10000) != 0 )
    {
      break;
    }
    v22 = *((_QWORD *)FirstActivity + 12);
    v23 = *((_QWORD *)FirstActivity + 10);
    FirstActivity = 0LL;
    if ( v22 != v23 + 608 )
    {
      FirstActivity = (struct _HAM_ACTIVITY *)(v22 - 96);
    }
  }
  v12 = HampHostQueueTerminateEx(v20, a5, a6, (struct _HAM_CLIENT_CONTEXT *)a1, 1, 0, a7, &v25);
  if ( v12 < 0 )
  {
LABEL_35:
    HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)v20);
    goto LABEL_36;
  }
  HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)v20);
  if ( v25 )
  {
    HampDepGroupRunStateChangeWorker(*(struct _HAM_DEPENDENCY_GROUP **)(v20 + 704));
  }
  v12 = 0;
LABEL_36:
  RmHamHostDereference((struct _RM_HAM_ACTIVITY_HOST *)v20);
LABEL_37:
  CemRcObjectDereference(v18);
LABEL_17:
  v8 = v26;
LABEL_5:
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E82B0 > 4 && (qword_1800E82C0 & 8) != 0 && (qword_1800E82C8 & 8) == qword_1800E82C8 )
  {
    v27 = *(_DWORD *)(a1 + 168);
    v25 = a6;
    v24[0] = a5;
    v28 = v11;
    v29 = (const wchar_t *)v8;
    LODWORD(v26) = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSid<_SID>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      v13,
      byte_1800D4440,
      v14,
      v15,
      (__int64)&v26,
      &v29,
      (__int64 *)&v28,
      (__int64)&v27,
      (__int64)v24,
      (__int64)&v25);
  }
  return (unsigned int)v12;
}
