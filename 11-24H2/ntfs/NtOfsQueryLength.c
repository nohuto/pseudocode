/*
 * XREFs of NtOfsQueryLength @ 0x14014E3A4
 * Callers:
 *     EfsReadEfsData @ 0x14014F224 (EfsReadEfsData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1401D8634 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtOfsQueryLength(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  __int64 v4; // rbx

  v1 = a1 + 160;
  v3 = a1 + 120;
  FsRtlAcquireHeaderMutex(a1 + 120, a1 + 160);
  v4 = *(_QWORD *)(a1 + 32);
  FsRtlReleaseHeaderMutex(v3, v1);
  return v4;
}
