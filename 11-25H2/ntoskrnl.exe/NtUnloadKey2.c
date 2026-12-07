/*
 * XREFs of NtUnloadKey2
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmUnloadKey
 */

NTSTATUS NtUnloadKey2(POBJECT_ATTRIBUTES TargetKey, ULONG Flags)
{
  int v2; // r10d
  __int64 v3; // r11
  NTSTATUS v4; // r8d
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v6 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v6);
  CmUnloadKey(v3, v2, 0, 0LL);
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v6);
  return v4;
}
