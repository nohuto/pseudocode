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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct _KTHREAD **v10; // r14
  struct _KTHREAD **v11; // r9
  unsigned int v12; // eax
  unsigned int v13; // ebx
  const wchar_t *v14; // r9
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct _LUID *v18; // [rsp+58h] [rbp-60h]
  __int128 v19; // [rsp+60h] [rbp-58h] BYREF
  void *Src[2]; // [rsp+70h] [rbp-48h]
  __int64 v21; // [rsp+80h] [rbp-38h]
  PVOID P; // [rsp+88h] [rbp-30h]
  _BYTE v23[4]; // [rsp+90h] [rbp-28h] BYREF
  unsigned int v24; // [rsp+94h] [rbp-24h]

  v19 = 0LL;
  *(_OWORD *)Src = 0LL;
  v21 = 0LL;
  P = 0LL;
  v24 = 0;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&v19, a1, 0x28uLL);
  if ( !Src[0] )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6620;
    if ( P != v23 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v24 = 0;
    return 3221225485LL;
  }
  if ( !DWORD1(v19) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6627;
    if ( P != v23 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v24 = 0;
    return 3221225485LL;
  }
  if ( DWORD2(v19) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6634;
    if ( P != v23 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v24 = 0;
    return 3221225485LL;
  }
  if ( (_DWORD)v19 == 4 )
  {
    v1 = 88;
    goto LABEL_8;
  }
  if ( (unsigned int)v19 <= 2 )
  {
    goto LABEL_20;
  }
  if ( (_DWORD)v19 != 3 )
  {
    if ( (_DWORD)v19 != 5 )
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
      if ( P != v23 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v24 = 0;
      return 3221225485LL;
    }
LABEL_20:
    v1 = 16;
    goto LABEL_8;
  }
  v1 = 32;
LABEL_8:
  if ( DWORD1(v19) < v1 )
  {
    WdLogSingleEntry2(2LL, (int)v19, -1073741811LL);
    WdLogGlobalForLineNumber = 6690;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid propertydata size specified for D3DKMT_PROPERTIES_TYPE %d, returning 0x%I64x",
      (int)v19,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( P != v23 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v24 = 0;
    return 3221225485LL;
  }
  v2 = v1;
  if ( 0xFFFFFFFFFFFFFFFFuLL / v1 )
  {
    Pool2 = (struct _LUID *)ExAllocatePool2(POOL_FLAG_PAGED, v1, 'KgxD');
    P = Pool2;
    v24 = v1;
    v18 = Pool2;
    v2 = v1;
  }
  else
  {
    Pool2 = 0LL;
    v18 = 0LL;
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
    if ( P != v23 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v24 = 0;
    return 3221225495LL;
  }
  v4 = Src[0];
  if ( (char *)Src[0] + v1 < Src[0] || (char *)Src[0] + v1 > (void *)MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(Pool2, v4, v1);
  CurrentProcess = PsGetCurrentProcess(v7, v6);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct _KTHREAD **)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v11 = (struct _KTHREAD **)*((_QWORD *)Current + 3);
      if ( v11 )
      {
        goto LABEL_48;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v11 = (struct _KTHREAD **)DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v11 )
      {
        Pool2 = v18;
        goto LABEL_48;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
      Pool2 = v18;
    }
  }
  v11 = v10;
LABEL_48:
  switch ( (_DWORD)v19 )
  {
    case 4:
      if ( Pool2[1].LowPart >= 0x50 )
      {
        v12 = PresentStatsDwm2Property(v11, (struct _D3DKMT_PROPERTIES_PRESENT_STATS_DWM2 *)Pool2);
LABEL_51:
        v13 = v12;
        RtlCopyToUser(Src[0], Pool2, v2);
        if ( P != v23 )
        {
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
          }
        }
        return v13;
      }
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 6756;
      v14 = L"Invalid cbSize specified of PresentStatsDwm2 , returning 0x%I64x";
      break;
    case 0:
      v12 = ProcessVrrEligibleProperty(
              (struct DXGPROCESS *)v11,
              (struct _D3DKMT_PROPERTIES_PROCESS_VRR_ELIGIBLE *)Pool2,
              0);
      goto LABEL_51;
    case 1:
      v12 = ProcessUserPreferredAdapterProperty(
              (struct DXGPROCESS *)v11,
              (struct _D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID *)Pool2,
              0);
      goto LABEL_51;
    case 2:
      v12 = ProcessDefaultHighPerformanceAdapterProperty(
              (struct DXGPROCESS *)v11,
              (struct _D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID *)Pool2,
              0);
      goto LABEL_51;
    case 3:
      v12 = PresentDurationPlaneProperty((struct DXGPROCESS *)v11, Pool2, 0);
      goto LABEL_51;
    case 5:
      v12 = ProcessBoostedVSyncEligibleProperty(
              (struct DXGPROCESS *)v11,
              (struct _D3DKMT_PROPERTIES_PROCESS_BOOST_VSYNC_ELIGIBLE *)Pool2,
              0);
      goto LABEL_51;
    default:
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 6776;
      v14 = L"Invalid D3DKMT_PROPERTIES_TYPE, returning 0x%I64x";
      break;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v14, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
  if ( P != v23 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return 3221225485LL;
}
