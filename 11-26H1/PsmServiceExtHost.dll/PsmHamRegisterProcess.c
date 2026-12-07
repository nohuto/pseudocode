/*
 * XREFs of PsmHamRegisterProcess
 * Callers:
 *     <none>
 * Callees:
 *     ?HampHostFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostRegisterProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAX1PEAU_PSM_APP_IDENTITY@@_KK1PEA_K@Z
 *     ?HampSrvTraceHostRegisterProcessStart@@YAXXZ
 *     ?HampSrvTraceHostRegisterProcessStop@@YAXJPEAXPEAU_PSM_APP_IDENTITY@@_KKU_GUID@@2K@Z
 *     ?HampSystemGetProcessFullIdentity@@YAJPEAXPEAKPEAU_RM_PSM_HOST_INFO@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

__int64 __fastcall PsmHamRegisterProcess(
        HANDLE ProcessHandle,
        __int64 a2,
        int *a3,
        unsigned __int64 a4,
        unsigned int a5,
        void *a6)
{
  unsigned int v9; // ebx
  ULONG v10; // r12d
  unsigned __int64 v11; // r12
  unsigned int v12; // eax
  __int64 v13; // rdx
  _WORD *v14; // rcx
  __int16 v15; // ax
  _WORD *v16; // rax
  int ProcessFullIdentity; // ebx
  int v18; // eax
  struct _RM_HAM_ACTIVITY_HOST *v19; // rdi
  unsigned int v20; // esi
  int v21; // eax
  int v23; // ebx
  unsigned __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+4Ch] [rbp-B4h]
  struct _RM_HAM_ACTIVITY_HOST *v27; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID v28; // [rsp+60h] [rbp-A0h]
  int v29; // [rsp+70h] [rbp-90h]
  _RTL_SRWLOCK *v30; // [rsp+78h] [rbp-88h]
  void *v31; // [rsp+80h] [rbp-80h]
  struct _GUID v32; // [rsp+90h] [rbp-70h] BYREF
  _BYTE ProcessInformation[4]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v34; // [rsp+A4h] [rbp-5Ch]
  __int64 v35; // [rsp+B0h] [rbp-50h]
  unsigned __int16 v36; // [rsp+D8h] [rbp-28h]
  unsigned __int16 v37; // [rsp+DCh] [rbp-24h]
  _BYTE v38[144]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v39[464]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE DestinationSid[68]; // [rsp+360h] [rbp+260h] BYREF
  int v41; // [rsp+3A4h] [rbp+2A4h]
  unsigned int v42; // [rsp+3A8h] [rbp+2A8h]
  unsigned __int64 v43; // [rsp+3B0h] [rbp+2B0h]

  v31 = a6;
  *(_QWORD *)&v32.Data1 = a2;
  v30 = (_RTL_SRWLOCK *)((char *)RmSvcGlobals + 2360);
  memset_0(v38, 0, 0x88uLL);
  memset_0(v39, 0, 0x228uLL);
  v25 = 0;
  HampSrvTraceHostRegisterProcessStart();
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v38);
  v27 = 0LL;
  v24 = -1LL;
  memset_0(ProcessInformation, 0, 0x60uLL);
  NtQueryInformationProcess(ProcessHandle, ProcessTelemetryIdInformation, ProcessInformation, 0x60u, 0LL);
  v28.Data1 = v34;
  v28.Data2 = v36;
  v28.Data3 = v37;
  *(_QWORD *)v28.Data4 = v35;
  if ( (a5 & 4) != 0 )
  {
    v9 = 8;
  }
  else
  {
    v9 = (a5 & 8) != 0 ? 4 : 2;
  }
  v26 = *a3;
  v29 = 0;
  v10 = RtlLengthSid(a3 + 118);
  if ( !(unsigned __int8)PsmIsValidKey((__int64)(a3 + 2)) )
  {
    v23 = -1073741585;
LABEL_32:
    v11 = v24;
    goto LABEL_23;
  }
  if ( v10 < 0xC || !RtlValidSid(a3 + 118) || RtlLengthSid(a3 + 118) != v10 )
  {
    v23 = -1073741584;
    goto LABEL_32;
  }
  if ( ((v9 - 1) & v9) != 0 )
  {
    v23 = -1073741581;
    goto LABEL_32;
  }
  v11 = v24;
  _BitScanForward(&v12, v9);
  if ( v12 >= 4 )
  {
    v23 = -1073741581;
  }
  else
  {
    if ( a4 != v24 )
    {
      v13 = 232LL;
      v14 = v39;
      do
      {
        if ( v13 == -2147483414 )
        {
          break;
        }
        v15 = *(_WORD *)((char *)v14 + (char *)(a3 + 2) - v39);
        if ( !v15 )
        {
          break;
        }
        *v14++ = v15;
        --v13;
      }
      while ( v13 );
      v16 = v14 - 1;
      if ( v13 )
      {
        v16 = v14;
      }
      *v16 = 0;
      RtlCopySid(0x44u, DestinationSid, a3 + 118);
      v41 = v26;
      v42 = v9;
      v43 = a4;
      goto LABEL_17;
    }
    v23 = -1073741580;
  }
LABEL_23:
  ProcessFullIdentity = v23 + 1;
  if ( ProcessFullIdentity < 0 )
  {
    goto LABEL_24;
  }
LABEL_17:
  ProcessFullIdentity = HampSystemGetProcessFullIdentity(ProcessHandle, &v25, 0LL);
  if ( ProcessFullIdentity < 0 )
  {
LABEL_24:
    v20 = a5;
    goto LABEL_25;
  }
  v18 = HampHostFindOrCreate(v30, (__int64)v39, 0, v25 == 0, (_RTL_SRWLOCK **)&v27);
  v19 = v27;
  ProcessFullIdentity = v18;
  v20 = a5;
  if ( v18 >= 0 )
  {
    v21 = HampHostRegisterProcess(
            v27,
            ProcessHandle,
            *(void **)&v32.Data1,
            (struct _PSM_APP_IDENTITY *)a3,
            a4,
            a5,
            v31,
            &v24);
    v11 = v24;
    ProcessFullIdentity = v21;
    if ( v21 >= 0 )
    {
      ProcessFullIdentity = 0;
    }
  }
  if ( v19 )
  {
    RmHamHostDereference(v19);
  }
LABEL_25:
  CempLockTrackerClearForThread(HampLockTrackerId);
  v32 = v28;
  HampSrvTraceHostRegisterProcessStop(
    ProcessFullIdentity,
    ProcessHandle,
    (struct _PSM_APP_IDENTITY *)a3,
    a4,
    v20,
    &v32,
    v11,
    0);
  return (unsigned int)ProcessFullIdentity;
}
