/*
 * XREFs of DuplicateSID
 * Callers:
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 *     ?SetElevatedSID@CUser@@AEAAKXZ
 *     AddUserToWinsta
 * Callees:
 *     <none>
 */

void *__fastcall DuplicateSID(PSID SourceSid)
{
  ULONG v2; // esi
  HANDLE ProcessHeap; // rax
  void *v4; // rax
  void *v5; // rbx

  v2 = RtlLengthSid(SourceSid);
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v2);
  v5 = v4;
  if ( v4 )
  {
    RtlCopySid(v2, v4, SourceSid);
  }
  return v5;
}
