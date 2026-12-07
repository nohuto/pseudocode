/*
 * XREFs of ACPIBuildProcessDevicePhaseUid
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIGet
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhaseUid(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 *v3; // rax
  unsigned int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // edi
  const char *v7; // rax
  const char *v8; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x400000000000uLL);
  v3 = AMLIGetNamedChild(*(__int64 **)(v1 + 760), 1145653343);
  if ( !v3 )
  {
    KeBugCheckEx(0xA5u, 0xDuLL, v1, 0x4449485FuLL, 0LL);
  }
  AMLIDereferenceHandleEx((volatile signed __int32 *)v3);
  *(_DWORD *)(a1 + 32) = 7;
  v4 = ACPIGet((__int64 *)v1, 1145653343, 671612966, 0LL, 0, (__int64)ACPIBuildCompleteMustSucceed, a1, v1 + 608, 0LL);
  v5 = *(_QWORD *)(v1 + 8);
  v6 = v4;
  v7 = byte_140073290;
  if ( (v5 & 0x200000000000LL) != 0 )
  {
    v8 = *(const char **)(v1 + 608);
    if ( (v5 & 0x400000000000LL) != 0 )
    {
      v7 = *(const char **)(v1 + 616);
    }
  }
  else
  {
    v8 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x31u,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      v6,
      v1,
      v8,
      v7);
  }
  if ( v6 == 259 )
  {
    return 0;
  }
  else
  {
    ACPIBuildCompleteMustSucceed(0LL, v6, 0LL, a1);
  }
  return v6;
}
