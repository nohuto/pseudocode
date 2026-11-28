/*
 * XREFs of PktMonCompEnableCallback @ 0x140128EB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 (*__fastcall PktMonCompEnableCallback(__int64 a1))(void)
{
  __int64 v2; // rcx
  unsigned int v3; // edx
  __int64 (*result)(void); // rax

  if ( (_QWORD)xmmword_14022EB40 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    v3 = *(unsigned __int8 *)(a1 + 16) ^ (*(_DWORD *)(v2 + 56) ^ *(unsigned __int8 *)(a1 + 16)) & 0xFFFFFFFE;
    *(_DWORD *)(v2 + 56) = v3;
    *(_DWORD *)(v2 + 56) = (2 * *(unsigned __int8 *)(a1 + 17)) ^ ((2 * *(unsigned __int8 *)(a1 + 17)) ^ v3) & 0xFFFFFFFD;
    result = qword_14022EB38;
    if ( qword_14022EB38 )
      return (__int64 (*)(void))qword_14022EB38();
  }
  return result;
}
