/*
 * XREFs of ACPIBuildDockExtension
 * Callers:
 *     ACPIBuildProcessDevicePhaseEjd
 * Callees:
 *     ACPIAmliBuildObjectPathname
 *     ACPIBuildDeviceExtension
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildDockExtension(__int64 *a1)
{
  PVOID v2; // rbp
  __int64 result; // rax
  __int64 v4; // rbx
  char *Pool2; // rax
  const char *v6; // rdi
  char *v7; // r12
  int v8; // r14d
  __int64 v9; // rax
  const char *v10; // rdx
  const char *v11; // rcx
  __int64 v12; // rcx
  const char *v13; // rax
  __int64 v14; // rcx
  const char *v15; // rdi
  const char *v16; // rax
  PVOID v18; // [rsp+98h] [rbp+10h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+18h] BYREF

  v19 = 0LL;
  v2 = 0LL;
  v18 = 0LL;
  result = ACPIBuildDeviceExtension(0LL, RootDeviceExtension, &v19);
  if ( (int)result >= 0 )
  {
    v4 = v19;
    if ( v19 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x15uLL, 'SpcA');
      v6 = byte_140073290;
      v7 = Pool2;
      if ( Pool2 )
      {
        RtlStringCchPrintfA(Pool2, 0x15uLL, "ACPI\\DockDevice");
        *(_QWORD *)(v4 + 608) = v7;
        v8 = ACPIAmliBuildObjectPathname(a1, &v18, 0);
        if ( v8 >= 0 )
        {
          *(_QWORD *)(v4 + 616) = v18;
          *(_QWORD *)(v4 + 184) = *(_QWORD *)(*a1 + 104);
          *(_DWORD *)(v4 + 192) = 4;
          *(_DWORD *)(v4 + 200) = 0;
          _InterlockedOr64((volatile signed __int64 *)(v4 + 8), 0x209E00000020008uLL);
          v14 = *(_QWORD *)(v4 + 8);
          v15 = byte_140073290;
          if ( (v14 & 0x200000000000LL) != 0 )
          {
            v16 = *(const char **)(v4 + 608);
            if ( (v14 & 0x400000000000LL) != 0 )
            {
              v15 = *(const char **)(v4 + 616);
            }
          }
          else
          {
            v16 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              6u,
              0x55u,
              (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
              v8,
              v4,
              v16,
              v15);
          }
          return (unsigned int)v8;
        }
        v9 = *(_QWORD *)(v4 + 8);
        v10 = byte_140073290;
        if ( (v9 & 0x200000000000LL) != 0 )
        {
          v11 = *(const char **)(v4 + 608);
          if ( (v9 & 0x400000000000LL) != 0 )
          {
            v10 = *(const char **)(v4 + 616);
          }
        }
        else
        {
          v11 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Lqss(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x15u,
            0x53u,
            (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
            v8,
            v4,
            v11,
            v10);
        }
        v2 = v18;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x15u,
            0x52u,
            (LPGUID)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
            21);
        }
        v8 = -1073741670;
      }
      v12 = *(_QWORD *)(v4 + 8);
      if ( (v12 & 0x200000000000LL) != 0 )
      {
        v13 = *(const char **)(v4 + 608);
        if ( (v12 & 0x400000000000LL) != 0 )
        {
          v6 = *(const char **)(v4 + 616);
        }
      }
      else
      {
        v13 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0x54u,
          (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
          v8,
          v4,
          v13,
          v6);
      }
      if ( v2 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v4 + 8), 0xFFFF5FFFFFFFFFFFuLL);
        ExFreePoolWithTag(v2, 0);
        *(_QWORD *)(v4 + 616) = 0LL;
      }
      if ( v7 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v4 + 8), 0xFFFF5FFFFFFFFFFFuLL);
        ExFreePoolWithTag(v7, 0);
        *(_QWORD *)(v4 + 608) = 0LL;
      }
      _InterlockedOr64((volatile signed __int64 *)(v4 + 8), 0x2000000000000uLL);
      return (unsigned int)v8;
    }
  }
  return result;
}
