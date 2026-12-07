/*
 * XREFs of NtDxgkSetProperties
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@E$03@@QEAAPEAEI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PresentDurationPlaneProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PRESENT_DURATION_PLANE@@_N@Z
 *     ?ProcessBoostedVSyncEligibleProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_BOOST_VSYNC_ELIGIBLE@@_N@Z
 *     ?ProcessDefaultHighPerformanceAdapterProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID@@_N@Z
 *     ?ProcessUserPreferredAdapterProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID@@_N@Z
 *     ?ProcessVrrEligibleProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_VRR_ELIGIBLE@@_N@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtDxgkSetProperties(ULONG64 a1)
{
  const volatile void *v1; // rdx
  size_t v2; // rbx
  struct _LUID *v3; // rdi
  const void *v4; // rdx
  struct DXGPROCESS *Current; // rax
  unsigned int v7; // eax
  unsigned int v8; // ebx
  __int128 v9; // [rsp+60h] [rbp-48h] BYREF
  void *Src[2]; // [rsp+70h] [rbp-38h]
  __int64 v11; // [rsp+80h] [rbp-28h]
  PVOID P; // [rsp+88h] [rbp-20h] BYREF
  _BYTE v13[4]; // [rsp+90h] [rbp-18h] BYREF
  int v14; // [rsp+94h] [rbp-14h]

  v1 = (const volatile void *)a1;
  v9 = 0LL;
  *(_OWORD *)Src = 0LL;
  v11 = 0LL;
  P = 0LL;
  v14 = 0;
  if ( a1 >= MmUserProbeAddress )
  {
    v1 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&v9, v1, 0x28uLL);
  if ( !Src[0] )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6458;
    if ( P != v13 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v14 = 0;
    return 3221225485LL;
  }
  if ( !DWORD1(v9) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6465;
    if ( P != v13 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v14 = 0;
    return 3221225485LL;
  }
  if ( *((_QWORD *)&v9 + 1) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6472;
    if ( P != v13 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v14 = 0;
    return 3221225485LL;
  }
  if ( (unsigned int)v9 <= 2 )
  {
    goto LABEL_7;
  }
  if ( (_DWORD)v9 != 3 )
  {
    if ( (_DWORD)v9 != 5 )
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 6510;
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
      if ( P != v13 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v14 = 0;
      return 3221225485LL;
    }
LABEL_7:
    v2 = 16LL;
    goto LABEL_8;
  }
  v2 = 32LL;
LABEL_8:
  if ( DWORD1(v9) < (unsigned int)v2 )
  {
    WdLogSingleEntry2(2LL, (int)v9, -1073741811LL);
    WdLogGlobalForLineNumber = 6519;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid propertydata size specified for D3DKMT_PROPERTIES_TYPE %d, returning 0x%I64x",
      (int)v9,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( P != v13 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v14 = 0;
    return 3221225485LL;
  }
  else
  {
    v3 = (struct _LUID *)PagedPoolZeroedArray<unsigned char,4>::AllocateElements(&P, v2);
    if ( v3 )
    {
      v4 = Src[0];
      if ( (char *)Src[0] + v2 < Src[0] || (char *)Src[0] + v2 > (void *)MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v3, v4, v2);
      Current = DXGPROCESS::GetCurrent();
      if ( (_DWORD)v9 )
      {
        switch ( (_DWORD)v9 )
        {
          case 1:
            v7 = ProcessUserPreferredAdapterProperty(
                   Current,
                   (struct _D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID *)v3,
                   1);
            break;
          case 2:
            v7 = ProcessDefaultHighPerformanceAdapterProperty(
                   Current,
                   (struct _D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID *)v3,
                   1);
            break;
          case 3:
            v7 = PresentDurationPlaneProperty(Current, v3, 1);
            break;
          case 5:
            v7 = ProcessBoostedVSyncEligibleProperty(
                   Current,
                   (struct _D3DKMT_PROPERTIES_PROCESS_BOOST_VSYNC_ELIGIBLE *)v3,
                   1);
            break;
          default:
            v8 = -1073741811;
            WdLogSingleEntry1(2LL, -1073741811LL);
            WdLogGlobalForLineNumber = 6589;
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
            goto LABEL_46;
        }
      }
      else
      {
        v7 = ProcessVrrEligibleProperty(Current, (struct _D3DKMT_PROPERTIES_PROCESS_VRR_ELIGIBLE *)v3, 1);
      }
      v8 = v7;
LABEL_46:
      if ( P != v13 )
      {
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
      }
      return v8;
    }
    WdLogSingleEntry2(2LL, v2, -1073741801LL);
    WdLogGlobalForLineNumber = 6528;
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
    if ( P != v13 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v14 = 0;
    return 3221225495LL;
  }
}
