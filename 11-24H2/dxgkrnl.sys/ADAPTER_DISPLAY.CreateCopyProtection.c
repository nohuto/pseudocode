/*
 * XREFs of ?CreateCopyProtection@ADAPTER_DISPLAY@@QEAAJIIPEAI@Z
 * Callers:
 *     DxgkHandleVideoParameters
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GDXGCOPYPROTECTION@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddCopyProtection@DXGPROCESS@@QEAAXPEAVDXGCOPYPROTECTION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     ?SetCopyProtection@ADAPTER_DISPLAY@@QEAAJI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::CreateCopyProtection(DXGADAPTER **this, unsigned int a2, int a3, unsigned int *a4)
{
  struct _KTHREAD **Current; // r14
  NTSTATUS v9; // eax
  unsigned int Data1; // ebp
  char *v11; // rsi
  char v12; // r9
  DXGADAPTER *v13; // r8
  unsigned int v14; // r11d
  int v15; // edx
  unsigned int v16; // eax
  char v17; // cl
  char *v18; // rax
  struct DXGCOPYPROTECTION *v19; // rbx
  __int64 v20; // rax
  int v21; // esi
  struct DXGCOPYPROTECTION *v22; // rdx
  struct DXGCOPYPROTECTION **v23; // rcx
  _BYTE v25[16]; // [rsp+50h] [rbp-68h] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp-58h] BYREF
  UUID Uuid; // [rsp+68h] [rbp-50h] BYREF

  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner((ADAPTER_DISPLAY *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5658;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 5658LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5659;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProtectionKey != NULL", 5659LL, 0LL, 0LL, 0LL, 0LL);
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5662;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 5662LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( Current[48] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5663;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pProcess->IsCopyProtectionMutexOwner()",
      5663LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *a4 = 0;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v25, (struct DXGFASTMUTEX *const)(this + 4), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v25);
  _InterlockedAdd64((volatile signed __int64 *)this[2] + 3, 1uLL);
  Uuid = 0LL;
  while ( 1 )
  {
    v9 = ExUuidCreate(&Uuid);
    if ( v9 >= 0 )
    {
      break;
    }
    if ( v9 != STATUS_RETRY )
    {
      WdLogSingleEntry1(2LL, -1073741801LL);
      WdLogGlobalForLineNumber = 5701;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ExUuidCreate failed, returning 0x%I64x",
        -1073741801LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_34;
    }
    Interval.QuadPart = -10000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  Data1 = Uuid.Data1;
  v11 = (char *)(this + 10);
  do
  {
    v12 = 1;
    v13 = this[10];
    while ( 1 )
    {
      v14 = Data1;
      if ( v13 == (DXGADAPTER *)v11 || !v13 )
      {
        break;
      }
      v15 = *((_DWORD *)v13 + 12);
      v16 = Data1 + 1;
      v13 = *(DXGADAPTER **)v13;
      if ( v15 != Data1 )
      {
        v16 = Data1;
      }
      v17 = 0;
      Data1 = v16;
      if ( v15 != v14 )
      {
        v17 = v12;
      }
      v12 = v17;
    }
  }
  while ( !v12 );
  v18 = (char *)operator new(0x40uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v19 = (struct DXGCOPYPROTECTION *)v18;
  if ( v18 )
  {
    *((_QWORD *)v18 + 2) = this;
    *(_OWORD *)v18 = 0LL;
    *((_QWORD *)v18 + 5) = Current;
    *(_OWORD *)(v18 + 24) = 0LL;
    *((_DWORD *)v18 + 12) = Data1;
    *((_DWORD *)v18 + 13) = a2;
    *((_DWORD *)v18 + 14) = a3;
    v20 = *(_QWORD *)v11;
    if ( *(char **)(*(_QWORD *)v11 + 8LL) == v11 )
    {
      *(_QWORD *)v19 = v20;
      *((_QWORD *)v19 + 1) = v11;
      *(_QWORD *)(v20 + 8) = v19;
      *(_QWORD *)v11 = v19;
      v21 = ADAPTER_DISPLAY::SetCopyProtection(this, a2);
      if ( v21 >= 0 )
      {
        DXGPROCESS::AddCopyProtection(Current, v19);
        *a4 = Data1;
        goto LABEL_30;
      }
      v22 = *(struct DXGCOPYPROTECTION **)v19;
      if ( *(struct DXGCOPYPROTECTION **)(*(_QWORD *)v19 + 8LL) == v19 )
      {
        v23 = (struct DXGCOPYPROTECTION **)*((_QWORD *)v19 + 1);
        if ( *v23 == v19 )
        {
          *v23 = v22;
          *((_QWORD *)v22 + 1) = v23;
          DXGCOPYPROTECTION::`scalar deleting destructor'(v19);
          DXGADAPTER::ReleaseReferenceNoTracking(this[2]);
LABEL_30:
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v25);
          return (unsigned int)v21;
        }
      }
    }
    __fastfail(3u);
  }
  WdLogSingleEntry1(6LL, -1073741801LL);
  WdLogGlobalForLineNumber = 5745;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Out of memory allocating DXGCOPYPROTECTION class, returning 0x%I64x",
    -1073741801LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_34:
  DXGADAPTER::ReleaseReferenceNoTracking(this[2]);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v25);
  return 3221225495LL;
}
