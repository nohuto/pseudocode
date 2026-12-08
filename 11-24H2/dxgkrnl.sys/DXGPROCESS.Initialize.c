/*
 * XREFs of ?Initialize@DXGPROCESS@@QEAAJPEAX@Z
 * Callers:
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 * Callees:
 *     ??0DXGPROCESS_NONPAGED@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?CSAccountingInProgress@DXGGLOBAL@@QEBAHXZ
 *     ?DeferredInitialize@DXGPROCESS@@QEAAJI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     ?SetupValidationForProcess@DXGVALIDATION@@QEAAXPEAVDXGPROCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkIsGraphicsPartitionApplication
 *     DxgkLogInternalTriageEvent
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 */

__int64 __fastcall DXGPROCESS::Initialize(DXGPROCESS *this, void *a2)
{
  __int64 result; // rax
  int v5; // edx
  __int64 CurrentProcess; // rax
  DXGPROCESS_NONPAGED *v7; // rax
  DXGPROCESS_NONPAGED *v8; // rax
  const wchar_t *v9; // r9
  void *v10; // rcx
  int v11; // ecx
  NTSTATUS InformationProcess; // eax
  __int128 v13; // xmm0
  _QWORD *v14; // rax
  __int64 ProcessImageFileName; // rax
  const void *v16; // rsi
  size_t v17; // rbx
  void *v18; // rcx
  unsigned __int8 v19; // r14
  int v20; // eax
  __int64 v21; // rbx
  struct DXGGLOBAL *Global; // rax
  DXGGLOBAL *v23; // rax
  unsigned int MaximumGlobalAdapterCount; // eax
  unsigned __int64 v25; // rbx
  SIZE_T v26; // rax
  PVOID v27; // rax
  PVOID v28; // rax
  DXGGLOBAL *v29; // rax
  _QWORD *v30; // rsi
  unsigned int v31; // ebx
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-89h]
  char v33[4]; // [rsp+50h] [rbp-59h] BYREF
  int ProcessInformation; // [rsp+54h] [rbp-55h] BYREF
  HANDLE ProcessHandle; // [rsp+58h] [rbp-51h] BYREF
  __int128 v36; // [rsp+60h] [rbp-49h]
  _QWORD v37[12]; // [rsp+70h] [rbp-39h] BYREF

  if ( *((_DWORD *)this + 10) )
  {
    return 3221225485LL;
  }
  v5 = 0;
  if ( *((PEPROCESS *)this + 7) == PsInitialSystemProcess )
  {
    v5 = 2;
  }
  *((_DWORD *)this + 102) = *((_DWORD *)this + 102) & 0xFFFFFFFD | v5;
  CurrentProcess = PsGetCurrentProcess();
  *((_DWORD *)this + 102) = *((_DWORD *)this + 102) & 0xFFFFFFF7 | (PsGetProcessWow64Process(CurrentProcess) != 0 ? 8 : 0);
  v7 = (DXGPROCESS_NONPAGED *)operator new(0xA0uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v7 )
  {
    v8 = DXGPROCESS_NONPAGED::DXGPROCESS_NONPAGED(v7);
  }
  else
  {
    v8 = 0LL;
  }
  *((_QWORD *)this + 8) = v8;
  if ( !v8 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v9 = L"DXGPROCESS (0x%I64x) failed to allocate m_pNonPagedData";
    WdLogGlobalForLineNumber = 1621;
LABEL_10:
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v9, (__int64)this, 0LL, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  v10 = (void *)*((_QWORD *)this + 7);
  ProcessHandle = 0LL;
  if ( ObOpenObjectByPointer(v10, 0x200u, 0LL, 0, 0LL, 0, &ProcessHandle) >= 0 )
  {
    ProcessInformation = 2;
    memset(v37, 0, sizeof(v37));
    if ( ZwQueryInformationProcess(ProcessHandle, ProcessSubsystemInformation, &ProcessInformation, 4u, 0LL) >= 0 )
    {
      v11 = 0;
      if ( ProcessInformation == 1 )
      {
        v11 = 16;
      }
      *((_DWORD *)this + 102) = v11 | *((_DWORD *)this + 102) & 0xFFFFFFEF;
    }
    InformationProcess = ZwQueryInformationProcess(ProcessHandle, ProcessTelemetryIdInformation, v37, 0x60u, 0LL);
    v13 = 0LL;
    v36 = 0LL;
    if ( (int)(InformationProcess + 0x80000000) < 0 || InformationProcess == STATUS_BUFFER_OVERFLOW )
    {
      LODWORD(v36) = HIDWORD(v37[0]);
      WORD2(v36) = v37[7];
      WORD3(v36) = WORD2(v37[7]);
      *((_QWORD *)&v36 + 1) = v37[2];
      v13 = v36;
    }
    *(_OWORD *)(*((_QWORD *)this + 8) + 144LL) = v13;
    ObCloseHandle(ProcessHandle, 0);
  }
  if ( (*((_DWORD *)this + 102) & 2) == 0 && *((_BYTE *)DXGGLOBAL::GetGlobal() + 304880) )
  {
    *((_BYTE *)this + 574) = DxgkIsGraphicsPartitionApplication(*((PEPROCESS *)this + 7));
  }
  *(_QWORD *)(*((_QWORD *)this + 8) + 32LL) = this;
  *(_QWORD *)(*((_QWORD *)this + 8) + 80LL) = a2;
  *(_QWORD *)(*((_QWORD *)this + 8) + 40LL) = *((_QWORD *)this + 7);
  v14 = (_QWORD *)*((_QWORD *)this + 8);
  v14[8] = DxgkpProcessStatusChangeWork;
  v14[9] = this;
  v14[6] = 0LL;
  ProcessImageFileName = PsGetProcessImageFileName(*((_QWORD *)this + 7));
  v16 = (const void *)ProcessImageFileName;
  v17 = -1LL;
  do
  {
    ++v17;
  }
  while ( *(_BYTE *)(ProcessImageFileName + v17) );
  *(_QWORD *)(*((_QWORD *)this + 8) + 96LL) = operator new[](v17 + 1, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v18 = *(void **)(*((_QWORD *)this + 8) + 96LL);
  if ( !v18 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v9 = L"DXGPROCESS (0x%I64x) failed to allocate m_pNonPagedData->m_ProcessName";
    WdLogGlobalForLineNumber = 1700;
    goto LABEL_10;
  }
  memmove(v18, v16, v17);
  *(_BYTE *)(v17 + *(_QWORD *)(*((_QWORD *)this + 8) + 96LL)) = 0;
  *(_BYTE *)(*((_QWORD *)this + 8) + 136LL) = (*((_DWORD *)this + 102) & 0x10) != 0;
  if ( (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() )
  {
    v19 = 7;
    v33[0] = 7;
    if ( DxgHostTable )
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD, char *))DxgHostTable)(*((_QWORD *)this + 7), v33);
      if ( v20 >= 0 )
      {
        v19 = v33[0];
      }
      else
      {
        v21 = v20;
        WdLogSingleEntry2(2LL, *((_QWORD *)this + 7), v20);
        ObjectType = (POBJECT_TYPE)*((_QWORD *)this + 7);
        WdLogGlobalForLineNumber = 1722;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"QueryProcessDefaultQos for EPROCESS 0x%p failed with Status=0x%x",
          (__int64)ObjectType,
          v21,
          0LL,
          0LL,
          0LL);
        v33[0] = 7;
      }
    }
    *(_DWORD *)(*((_QWORD *)this + 8) + 140LL) = v19;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGVALIDATION::SetupValidationForProcess((struct DXGGLOBAL *)((char *)Global + 1652), this);
  v23 = DXGGLOBAL::GetGlobal();
  MaximumGlobalAdapterCount = DXGGLOBAL::GetMaximumGlobalAdapterCount(v23);
  v25 = MaximumGlobalAdapterCount;
  if ( !MaximumGlobalAdapterCount )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1735;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"MaximumGlobalAdapterCount > 0",
      1735LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v26 = 8 * v25;
  if ( !is_mul_ok(v25, 8uLL) )
  {
    v26 = -1LL;
  }
  v27 = operator new[](v26, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 6) = v27;
  if ( !v27 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v9 = L"DXGPROCESS (0x%I64x) failed to allocate m_ppAdapterInfo";
    WdLogGlobalForLineNumber = 1744;
    goto LABEL_10;
  }
  v28 = operator new[](0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 9) = v28;
  if ( !v28 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v9 = L"DXGPROCESS (0x%I64x) failed to allocate m_pCsStartRunningTime";
    WdLogGlobalForLineNumber = 1755;
    goto LABEL_10;
  }
  v29 = DXGGLOBAL::GetGlobal();
  *((_DWORD *)this + 20) = DXGGLOBAL::CSAccountingInProgress(v29);
  v30 = DXGGLOBAL::m_pDxgmmsExport;
  v31 = 0;
  while ( 1 )
  {
    DXGGLOBAL::GetGlobal();
    if ( *v30 )
    {
      result = DXGPROCESS::DeferredInitialize(this, v31);
      if ( (int)result < 0 )
      {
        break;
      }
    }
    ++v31;
    ++v30;
    if ( v31 >= 2 )
    {
      DXGPROCESS::AcquireReference(this);
      if ( (*((_DWORD *)this + 102) & 0x100) != 0 )
      {
        *(_QWORD *)(*((_QWORD *)this + 8) + 128LL) = *(_QWORD *)(*((_QWORD *)this + 74) + 592LL) + 160LL;
      }
      *((_DWORD *)this + 10) = 1;
      return 0LL;
    }
  }
  return result;
}
