/*
 * XREFs of ACPIBuildProcessDevicePhaseHid
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIGet
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhaseHid(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // r14
  unsigned int v4; // ebp
  const char *v5; // r15
  __int64 v6; // rdi
  const char *v7; // rdx
  __int64 *v8; // rax
  unsigned int v9; // edi
  __int64 v10; // rdx
  const char *v11; // rax
  const char *v12; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  v2 = 0;
  v4 = 0;
  v5 = *(const char **)(v1 + 608);
  while ( 1 )
  {
    v6 = 4LL * v4;
    v7 = (&AcpiInternalDeviceFlagTable)[v6];
    if ( !v7 )
    {
      break;
    }
    if ( strstr(v5, v7) )
    {
      _InterlockedOr64((volatile signed __int64 *)(v1 + 8), (unsigned __int64)(&AcpiInternalDeviceFlagTable)[v6 + 1]);
      _InterlockedOr64((volatile signed __int64 *)(v1 + 1008), (unsigned __int64)(&AcpiInternalDeviceFlagTable)[v6 + 2]);
      v2 = 1;
      break;
    }
    ++v4;
  }
  _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x200000000000uLL);
  v8 = AMLIGetNamedChild(*(__int64 **)(v1 + 760), 1145652063);
  if ( !v8 || v2 )
  {
    v9 = 0;
    *(_DWORD *)(a1 + 32) = 10;
  }
  else
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)v8);
    *(_DWORD *)(a1 + 32) = 9;
    v9 = ACPIGet((__int64 *)v1, 1145652063, 671613191, 0LL, 0, (__int64)ACPIBuildCompleteMustSucceed, a1, a1 + 128, 0LL);
  }
  v10 = *(_QWORD *)(v1 + 8);
  v11 = byte_140073290;
  if ( (v10 & 0x200000000000LL) != 0 )
  {
    v12 = *(const char **)(v1 + 608);
    if ( (v10 & 0x400000000000LL) != 0 )
    {
      v11 = *(const char **)(v1 + 616);
    }
  }
  else
  {
    v12 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x28u,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      v9,
      v1,
      v12,
      v11);
  }
  if ( v9 == 259 )
  {
    return 0;
  }
  else
  {
    ACPIBuildCompleteMustSucceed(0LL, v9, 0LL, a1);
  }
  return v9;
}
