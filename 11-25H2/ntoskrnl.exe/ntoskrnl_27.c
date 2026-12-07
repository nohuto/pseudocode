/*
 * XREFs of ntoskrnl_27
 * Callers:
 *     NtQueryLicenseValue
 *     SPCallServerHandleQueryPolicy
 *     sub_14097C338
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PsGetCurrentServerSiloGlobals
 *     SLQueryLicenseValueInternal
 */

__int64 __fastcall ntoskrnl_27(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  _DWORD *v5; // rdx
  __int64 v6; // rcx
  void *v7; // r8
  unsigned int v8; // r9d
  const UNICODE_STRING *v9; // r11

  v6 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 109);
  if ( qword_140FD9490 )
  {
    return guard_dispatch_icall_no_overrides(v6, v9, v5, v7, v8, a5);
  }
  else
  {
    return SLQueryLicenseValueInternal(v6, v9, v5, v7, v8, a5);
  }
}
