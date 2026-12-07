/*
 * XREFs of sub_14050BBC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_no_overrides
 *     KeExitRetpoline
 */

__int64 __fastcall sub_14050BBC0(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64); // rdi

  v2 = a1[2];
  v3 = a1[1] ^ v2;
  v4 = (__int64 (__fastcall *)(__int64))(a1[3] ^ v2);
  if ( (*(_DWORD *)(v3 + 2524) & 0x100000) != 0 )
  {
    KeExitRetpoline(a1, a2);
  }
  else
  {
    _mm_lfence();
  }
  guard_check_icall_no_overrides((ULONG_PTR)v4);
  return v4(v3);
}
