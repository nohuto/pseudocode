/*
 * XREFs of ACPIBuildProcessDeviceFailure
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildProcessGenericComplete
 *     WPP_RECORDER_SF_LLqss
 */

__int64 __fastcall ACPIBuildProcessDeviceFailure(_QWORD *Entry)
{
  __int64 v1; // rbx
  const char *v2; // rax
  __int64 v3; // r8
  const char *v5; // rdx
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-38h]

  v1 = Entry[5];
  v2 = byte_140073290;
  v3 = 0LL;
  v5 = byte_140073290;
  if ( v1 )
  {
    v6 = *(_QWORD *)(v1 + 8);
    v3 = v1;
    if ( (v6 & 0x200000000000LL) != 0 )
    {
      v2 = *(const char **)(v1 + 608);
      if ( (v6 & 0x400000000000LL) != 0 )
      {
        v5 = *(const char **)(v1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      v3,
      0x1Au,
      v8,
      *((_DWORD *)Entry + 8),
      *((_DWORD *)Entry + 12),
      v3,
      v2,
      v5);
  }
  _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x2000000000000uLL);
  return ACPIBuildProcessGenericComplete(Entry);
}
