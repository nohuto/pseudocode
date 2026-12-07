/*
 * XREFs of ?HamSrvCreateActivityForProcess@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXPEAU_HAM_ACTIVITY_PROPERTIES@@PEA_K@Z
 * Callers:
 *     ?HampInProcCreateActivityForProcess@@YAJPEAX0PEAU_HAM_ACTIVITY_PROPERTIES@@PEA_K@Z
 * Callees:
 *     ??0HAM_ACTIVITY_RM_CONTEXT@@QEAA@PEAU_HAM_ACTIVITY@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?HampActInitialize@@YAXPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_ACTIVITY_PROPERTIES@@PEAU_RM_HAM_ACTIVITY_HOST@@_KPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActInsert@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampClientIsActive@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostQueryHostGenerationForProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAXPEA_K@Z
 *     ?HampRmPopulateDefaultProperties@@YAJPEAU_HAM_ACTIVITY_PROPERTIES@@PEAU_HOST_ACTIVITY_MANAGER@@K@Z
 *     ?HampSrvTraceActivityCreateStart@@YAXXZ
 *     ?HampSrvTraceActivityCreateStop@@YAXJ_KPEAU_HAM_CLIENT_CONTEXT@@PEBGKPEAT_RM_SID@@0PEAU_HAM_ACTIVITY_PROPERTIES@@KKE@Z
 *     ?HampSystemGetProcessFullIdentity@@YAJPEAXPEAKPEAU_RM_PSM_HOST_INFO@@@Z
 *     ?HampUtilAreActivityPropertiesValid@@YAKPEAU_RM_PSM_HOST_INFO@@PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     ?HampUtilCheckAndSanitizeActivityProperties@@YAKPEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     ?RmHamFindHostWithFullInfo@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@W4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall HamSrvCreateActivityForProcess(
        _RTL_SRWLOCK *a1,
        HANDLE ProcessHandle,
        struct _HAM_ACTIVITY_PROPERTIES *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v7; // r15
  DWORD ProcessId; // r12d
  __int64 v9; // r14
  DWORD v10; // ebx
  int LastError; // edi
  DWORD v12; // ebx
  struct _HAM_ACTIVITY *v14; // rbx
  char v15; // bl
  int HostWithFullInfo; // eax
  struct _RM_HAM_ACTIVITY_HOST *v17; // r15
  unsigned __int64 v18; // rdi
  struct _HAM_ACTIVITY *Heap; // rax
  unsigned __int64 v20; // rdx
  HAM_ACTIVITY_RM_CONTEXT *v21; // rax
  HAM_ACTIVITY_RM_CONTEXT *v22; // rax
  unsigned int v23[2]; // [rsp+60h] [rbp-358h] BYREF
  unsigned int v24; // [rsp+68h] [rbp-350h]
  PRTL_SRWLOCK SRWLock; // [rsp+70h] [rbp-348h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp-340h] BYREF
  union _RM_SID *v27; // [rsp+80h] [rbp-338h]
  unsigned __int16 *v28; // [rsp+88h] [rbp-330h]
  unsigned __int64 *v29; // [rsp+90h] [rbp-328h]
  _BYTE TlsValue[144]; // [rsp+A0h] [rbp-318h] BYREF
  _BYTE v31[464]; // [rsp+130h] [rbp-288h] BYREF
  char v32; // [rsp+300h] [rbp-B8h] BYREF
  unsigned int v33; // [rsp+348h] [rbp-70h]
  unsigned __int64 v34; // [rsp+350h] [rbp-68h]

  v29 = a4;
  memset_0(v31, 0, 0x228uLL);
  v7 = -1LL;
  v26 = 0LL;
  ProcessId = 0;
  v23[0] = 0;
  v9 = -1LL;
  SRWLock = 0LL;
  v28 = 0LL;
  v24 = 0;
  v27 = 0LL;
  HampSrvTraceActivityCreateStart();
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
  if ( !(unsigned int)HampUtilCheckAndSanitizeActivityProperties(a3) )
  {
    LastError = -1073741583;
    goto LABEL_9;
  }
  if ( !HampClientIsActive(a1) )
  {
    LastError = -1073741661;
    goto LABEL_9;
  }
  if ( !ProcessHandle )
  {
    LastError = -1073741816;
    goto LABEL_9;
  }
  ProcessId = GetProcessId(ProcessHandle);
  if ( !ProcessId )
  {
    if ( (int)GetLastError() > 0 )
    {
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    }
    else
    {
      LastError = GetLastError();
    }
    goto LABEL_9;
  }
  LastError = HampSystemGetProcessFullIdentity(ProcessHandle, v23, (struct _RM_PSM_HOST_INFO *)v31);
  if ( LastError < 0 )
  {
    goto LABEL_9;
  }
  v7 = v34;
  v28 = (unsigned __int16 *)v31;
  v15 = v23[0] == 0;
  v24 = v33;
  v27 = (union _RM_SID *)&v32;
  *(_QWORD *)v23 = v34;
  if ( !(unsigned int)HampUtilAreActivityPropertiesValid((struct _RM_PSM_HOST_INFO *)v31, a3) )
  {
    LastError = -1073741583;
    goto LABEL_9;
  }
  if ( ((*(_DWORD *)a3 & 0x2000000) != 0) != v15 )
  {
    LastError = -1073741776;
    goto LABEL_9;
  }
  HostWithFullInfo = RmHamFindHostWithFullInfo(
                       ((unsigned __int64)a1[4].Ptr & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * BYTE4(a1[20].Ptr) - 16,
                       (__int64)v31,
                       v15,
                       (struct _RM_HAM_ACTIVITY_HOST **)&SRWLock);
  v17 = (struct _RM_HAM_ACTIVITY_HOST *)SRWLock;
  LastError = HostWithFullInfo;
  if ( HostWithFullInfo >= 0 )
  {
    LastError = HampHostQueryHostGenerationForProcess(SRWLock, ProcessHandle, &v26);
    if ( LastError >= 0 )
    {
      v18 = ((unsigned __int64)a1[4].Ptr & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * BYTE4(a1[20].Ptr);
      Heap = (struct _HAM_ACTIVITY *)HampAllocateHeap(0x238uLL);
      v14 = Heap;
      if ( Heap )
      {
        HampActInitialize((struct _HOST_ACTIVITY_MANAGER *)(v18 - 16), a3, v17, v26, Heap);
        v20 = *((_QWORD *)v14 + 4) & 0xFFFFFFFFFFFFFFFCuLL;
        *((_QWORD *)v14 + 8) = a1;
        LastError = HampRmPopulateDefaultProperties(
                      (struct _HAM_ACTIVITY *)((char *)v14 + 112),
                      (struct _HOST_ACTIVITY_MANAGER *)(v20 - 440),
                      0);
        if ( LastError >= 0 )
        {
          v21 = (HAM_ACTIVITY_RM_CONTEXT *)operator new(0x20uLL);
          if ( v21 && (v22 = HAM_ACTIVITY_RM_CONTEXT::HAM_ACTIVITY_RM_CONTEXT(v21, v14)) != 0LL )
          {
            *((_QWORD *)v14 + 11) = v22;
            LastError = HampActInsert((PRTL_BALANCED_NODE)v14);
            if ( LastError >= 0 )
            {
LABEL_16:
              LastError = 0;
              v9 = *((_QWORD *)v14 + 5);
              *v29 = v9;
              if ( v14 )
              {
                CemRcObjectDereference(v14);
              }
              goto LABEL_18;
            }
          }
          else
          {
            LastError = -1073741801;
          }
        }
        CemRcObjectDereference(v14);
        v14 = 0LL;
        if ( LastError >= 0 )
        {
          goto LABEL_16;
        }
      }
      else
      {
        LastError = -1073741801;
      }
    }
  }
LABEL_18:
  if ( v17 )
  {
    RmHamHostDereference(v17);
  }
  v7 = *(_QWORD *)v23;
LABEL_9:
  v12 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( *(_QWORD *)TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker->Bitmap == 0");
    }
    TlsSetValue(v12, 0LL);
  }
  HampSrvTraceActivityCreateStop(
    LastError,
    v9,
    (struct _HAM_CLIENT_CONTEXT *)a1,
    v28,
    v24,
    v27,
    v7,
    a3,
    ProcessId,
    0,
    0);
  return (unsigned int)LastError;
}
