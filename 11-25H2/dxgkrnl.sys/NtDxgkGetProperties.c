/*
 * XREFs of NtDxgkGetProperties
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PresentDurationPlaneProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PRESENT_DURATION_PLANE@@_N@Z
 *     ?PresentStatsDwm2Property@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PRESENT_STATS_DWM2@@@Z
 *     ?ProcessBoostedVSyncEligibleProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_BOOST_VSYNC_ELIGIBLE@@_N@Z
 *     ?ProcessDefaultHighPerformanceAdapterProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID@@_N@Z
 *     ?ProcessUserPreferredAdapterProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID@@_N@Z
 *     ?ProcessVrrEligibleProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_VRR_ELIGIBLE@@_N@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtDxgkGetProperties(const volatile void *a1)
{
  unsigned int v1; // ebx
  size_t v2; // rsi
  struct _LUID *Pool2; // rdi
  const void *v4; // rdx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct _KTHREAD **v8; // r14
  struct _KTHREAD **v9; // r9
  unsigned int v10; // eax
  unsigned int v11; // ebx
  const wchar_t *v12; // r9
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct _LUID *v16; // [rsp+58h] [rbp-60h]
  __int128 v17; // [rsp+60h] [rbp-58h] BYREF
  void *Src[2]; // [rsp+70h] [rbp-48h]
  __int64 v19; // [rsp+80h] [rbp-38h]
  PVOID P; // [rsp+88h] [rbp-30h]
  _BYTE v21[4]; // [rsp+90h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+94h] [rbp-24h]

  v17 = 0LL;
  *(_OWORD *)Src = 0LL;
  v19 = 0LL;
  P = 0LL;
  v22 = 0;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&v17, a1, 0x28uLL);
  if ( !Src[0] )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6620;
    if ( P != v21 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v22 = 0;
    return 3221225485LL;
  }
  if ( !DWORD1(v17) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6627;
    if ( P != v21 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v22 = 0;
    return 3221225485LL;
  }
  if ( DWORD2(v17) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6634;
    if ( P != v21 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v22 = 0;
    return 3221225485LL;
  }
  if ( (_DWORD)v17 == 4 )
  {
    v1 = 88;
    goto LABEL_8;
  }
  if ( (unsigned int)v17 <= 2 )
  {
    goto LABEL_20;
  }
  if ( (_DWORD)v17 != 3 )
  {
    if ( (_DWORD)v17 != 5 )
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 6681;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid D3DKMT_PROPERTIES_TYPE, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( P != v21 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v22 = 0;
      return 3221225485LL;
    }
LABEL_20:
    v1 = 16;
    goto LABEL_8;
  }
  v1 = 32;
LABEL_8:
  if ( DWORD1(v17) < v1 )
  {
    WdLogSingleEntry2(2LL, (int)v17, -1073741811LL);
    WdLogGlobalForLineNumber = 6690;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid propertydata size specified for D3DKMT_PROPERTIES_TYPE %d, returning 0x%I64x",
      (int)v17,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( P != v21 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v22 = 0;
    return 3221225485LL;
  }
  v2 = v1;
  if ( 0xFFFFFFFFFFFFFFFFuLL / v1 )
  {
    Pool2 = (struct _LUID *)ExAllocatePool2(POOL_FLAG_PAGED, v1, 'KgxD');
    P = Pool2;
    v22 = v1;
    v16 = Pool2;
    v2 = v1;
  }
  else
  {
    Pool2 = 0LL;
    v16 = 0LL;
  }
  if ( !Pool2 )
  {
    WdLogSingleEntry2(2LL, v1, -1073741801LL);
    WdLogGlobalForLineNumber = 6699;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating pPropertyData of size 0x%I64x, returning 0x%I64x",
      v2,
      -1073741801LL,
      0LL,
      0LL,
      0LL);
    if ( P != v21 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v22 = 0;
    return 3221225495LL;
  }
  v4 = Src[0];
  if ( (char *)Src[0] + v1 < Src[0] || (char *)Src[0] + v1 > (void *)MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(Pool2, v4, v1);
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v8 = (struct _KTHREAD **)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v9 = (struct _KTHREAD **)*((_QWORD *)Current + 3);
      if ( v9 )
      {
        goto LABEL_48;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v9 = (struct _KTHREAD **)DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v9 )
      {
        Pool2 = v16;
        goto LABEL_48;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
      Pool2 = v16;
    }
  }
  v9 = v8;
LABEL_48:
  switch ( (_DWORD)v17 )
  {
    case 4:
      if ( Pool2[1].LowPart >= 0x50 )
      {
        v10 = PresentStatsDwm2Property(v9, (struct _D3DKMT_PROPERTIES_PRESENT_STATS_DWM2 *)Pool2);
LABEL_51:
        v11 = v10;
        RtlCopyToUser(Src[0], Pool2, v2);
        if ( P != v21 )
        {
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
          }
        }
        return v11;
      }
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 6756;
      v12 = L"Invalid cbSize specified of PresentStatsDwm2 , returning 0x%I64x";
      break;
    case 0:
      v10 = ProcessVrrEligibleProperty(
              (struct DXGPROCESS *)v9,
              (struct _D3DKMT_PROPERTIES_PROCESS_VRR_ELIGIBLE *)Pool2,
              0);
      goto LABEL_51;
    case 1:
      v10 = ProcessUserPreferredAdapterProperty(
              (struct DXGPROCESS *)v9,
              (struct _D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID *)Pool2,
              0);
      goto LABEL_51;
    case 2:
      v10 = ProcessDefaultHighPerformanceAdapterProperty(
              (struct DXGPROCESS *)v9,
              (struct _D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID *)Pool2,
              0);
      goto LABEL_51;
    case 3:
      v10 = PresentDurationPlaneProperty((struct DXGPROCESS *)v9, Pool2, 0);
      goto LABEL_51;
    case 5:
      v10 = ProcessBoostedVSyncEligibleProperty(
              (struct DXGPROCESS *)v9,
              (struct _D3DKMT_PROPERTIES_PROCESS_BOOST_VSYNC_ELIGIBLE *)Pool2,
              0);
      goto LABEL_51;
    default:
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 6776;
      v12 = L"Invalid D3DKMT_PROPERTIES_TYPE, returning 0x%I64x";
      break;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v12, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
  if ( P != v21 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return 3221225485LL;
}
