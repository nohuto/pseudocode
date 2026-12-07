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
  __int64 v6; // rdx
  __int64 CurrentProcess; // rax
  DXGPROCESS_NONPAGED *v8; // rax
  DXGPROCESS_NONPAGED *v9; // rax
  const wchar_t *v10; // r9
  void *v11; // rcx
  int v12; // ecx
  NTSTATUS InformationProcess; // eax
  __int128 v14; // xmm0
  _QWORD *v15; // rax
  __int64 ProcessImageFileName; // rax
  const void *v17; // rsi
  size_t v18; // rbx
  void *v19; // rcx
  unsigned __int8 v20; // r14
  int v21; // eax
  __int64 v22; // rbx
  struct DXGGLOBAL *Global; // rax
  DXGGLOBAL *v24; // rax
  unsigned int MaximumGlobalAdapterCount; // eax
  unsigned __int64 v26; // rbx
  SIZE_T v27; // rax
  PVOID v28; // rax
  PVOID v29; // rax
  DXGGLOBAL *v30; // rax
  _QWORD *v31; // rsi
  unsigned int v32; // ebx
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-89h]
  char v34[4]; // [rsp+50h] [rbp-59h] BYREF
  int ProcessInformation; // [rsp+54h] [rbp-55h] BYREF
  HANDLE ProcessHandle; // [rsp+58h] [rbp-51h] BYREF
  __int128 v37; // [rsp+60h] [rbp-49h]
  _QWORD v38[12]; // [rsp+70h] [rbp-39h] BYREF

  if ( *((_DWORD *)this + 10) )
  {
    return 3221225485LL;
  }
  v5 = 0;
  if ( *((PEPROCESS *)this + 7) == PsInitialSystemProcess )
  {
    v5 = 2;
  }
  v6 = *((_DWORD *)this + 102) & 0xFFFFFFFD | v5;
  *((_DWORD *)this + 102) = v6;
  CurrentProcess = PsGetCurrentProcess(PsInitialSystemProcess, v6);
  *((_DWORD *)this + 102) = *((_DWORD *)this + 102) & 0xFFFFFFF7 | (PsGetProcessWow64Process(CurrentProcess) != 0 ? 8 : 0);
  v8 = (DXGPROCESS_NONPAGED *)operator new(0xA0uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v8 )
  {
    v9 = DXGPROCESS_NONPAGED::DXGPROCESS_NONPAGED(v8);
  }
  else
  {
    v9 = 0LL;
  }
  *((_QWORD *)this + 8) = v9;
  if ( !v9 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v10 = L"DXGPROCESS (0x%I64x) failed to allocate m_pNonPagedData";
    WdLogGlobalForLineNumber = 1621;
LABEL_10:
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v10, (__int64)this, 0LL, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  v11 = (void *)*((_QWORD *)this + 7);
  ProcessHandle = 0LL;
  if ( ObOpenObjectByPointer(v11, 0x200u, 0LL, 0, 0LL, 0, &ProcessHandle) >= 0 )
  {
    ProcessInformation = 2;
    memset(v38, 0, sizeof(v38));
    if ( ZwQueryInformationProcess(ProcessHandle, ProcessSubsystemInformation, &ProcessInformation, 4u, 0LL) >= 0 )
    {
      v12 = 0;
      if ( ProcessInformation == 1 )
      {
        v12 = 16;
      }
      *((_DWORD *)this + 102) = v12 | *((_DWORD *)this + 102) & 0xFFFFFFEF;
    }
    InformationProcess = ZwQueryInformationProcess(ProcessHandle, ProcessTelemetryIdInformation, v38, 0x60u, 0LL);
    v14 = 0LL;
    v37 = 0LL;
    if ( (int)(InformationProcess + 0x80000000) < 0 || InformationProcess == STATUS_BUFFER_OVERFLOW )
    {
      LODWORD(v37) = HIDWORD(v38[0]);
      WORD2(v37) = v38[7];
      WORD3(v37) = WORD2(v38[7]);
      *((_QWORD *)&v37 + 1) = v38[2];
      v14 = v37;
    }
    *(_OWORD *)(*((_QWORD *)this + 8) + 144LL) = v14;
    ObCloseHandle(ProcessHandle, 0);
  }
  if ( (*((_DWORD *)this + 102) & 2) == 0 && *((_BYTE *)DXGGLOBAL::GetGlobal() + 304880) )
  {
    *((_BYTE *)this + 574) = DxgkIsGraphicsPartitionApplication(*((PEPROCESS *)this + 7));
  }
  *(_QWORD *)(*((_QWORD *)this + 8) + 32LL) = this;
  *(_QWORD *)(*((_QWORD *)this + 8) + 80LL) = a2;
  *(_QWORD *)(*((_QWORD *)this + 8) + 40LL) = *((_QWORD *)this + 7);
  v15 = (_QWORD *)*((_QWORD *)this + 8);
  v15[8] = DxgkpProcessStatusChangeWork;
  v15[9] = this;
  v15[6] = 0LL;
  ProcessImageFileName = PsGetProcessImageFileName(*((_QWORD *)this + 7));
  v17 = (const void *)ProcessImageFileName;
  v18 = -1LL;
  do
  {
    ++v18;
  }
  while ( *(_BYTE *)(ProcessImageFileName + v18) );
  *(_QWORD *)(*((_QWORD *)this + 8) + 96LL) = operator new[](v18 + 1, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v19 = *(void **)(*((_QWORD *)this + 8) + 96LL);
  if ( !v19 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v10 = L"DXGPROCESS (0x%I64x) failed to allocate m_pNonPagedData->m_ProcessName";
    WdLogGlobalForLineNumber = 1700;
    goto LABEL_10;
  }
  memmove(v19, v17, v18);
  *(_BYTE *)(v18 + *(_QWORD *)(*((_QWORD *)this + 8) + 96LL)) = 0;
  *(_BYTE *)(*((_QWORD *)this + 8) + 136LL) = (*((_DWORD *)this + 102) & 0x10) != 0;
  if ( (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() )
  {
    v20 = 7;
    v34[0] = 7;
    if ( DxgHostTable )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD, char *))DxgHostTable)(*((_QWORD *)this + 7), v34);
      if ( v21 >= 0 )
      {
        v20 = v34[0];
      }
      else
      {
        v22 = v21;
        WdLogSingleEntry2(2LL, *((_QWORD *)this + 7), v21);
        ObjectType = (POBJECT_TYPE)*((_QWORD *)this + 7);
        WdLogGlobalForLineNumber = 1722;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"QueryProcessDefaultQos for EPROCESS 0x%p failed with Status=0x%x",
          (__int64)ObjectType,
          v22,
          0LL,
          0LL,
          0LL);
        v34[0] = 7;
      }
    }
    *(_DWORD *)(*((_QWORD *)this + 8) + 140LL) = v20;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGVALIDATION::SetupValidationForProcess((struct DXGGLOBAL *)((char *)Global + 1652), this);
  v24 = DXGGLOBAL::GetGlobal();
  MaximumGlobalAdapterCount = DXGGLOBAL::GetMaximumGlobalAdapterCount(v24);
  v26 = MaximumGlobalAdapterCount;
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
  v27 = 8 * v26;
  if ( !is_mul_ok(v26, 8uLL) )
  {
    v27 = -1LL;
  }
  v28 = operator new[](v27, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 6) = v28;
  if ( !v28 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v10 = L"DXGPROCESS (0x%I64x) failed to allocate m_ppAdapterInfo";
    WdLogGlobalForLineNumber = 1744;
    goto LABEL_10;
  }
  v29 = operator new[](0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 9) = v29;
  if ( !v29 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v10 = L"DXGPROCESS (0x%I64x) failed to allocate m_pCsStartRunningTime";
    WdLogGlobalForLineNumber = 1755;
    goto LABEL_10;
  }
  v30 = DXGGLOBAL::GetGlobal();
  *((_DWORD *)this + 20) = DXGGLOBAL::CSAccountingInProgress(v30);
  v31 = &DXGGLOBAL::m_pDxgmmsExport;
  v32 = 0;
  while ( 1 )
  {
    DXGGLOBAL::GetGlobal();
    if ( *v31 )
    {
      result = DXGPROCESS::DeferredInitialize(this, v32);
      if ( (int)result < 0 )
      {
        break;
      }
    }
    ++v32;
    ++v31;
    if ( v32 >= 2 )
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
