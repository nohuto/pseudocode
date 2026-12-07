/*
 * XREFs of RtlApplySwitchJumpRelocationToImage
 * Callers:
 *     RtlPerformRetpolineRelocationsOnImageEx
 * Callees:
 *     __security_check_cookie
 *     RtlpApplyGenericRetpolineFixup
 *     RtlpConstructSwitchJumpRelocationFixup
 */

char __fastcall RtlApplySwitchJumpRelocationToImage(
        unsigned __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _WORD *a6)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h]
  __int64 v12; // [rsp+40h] [rbp-38h]

  v10 = 0LL;
  LODWORD(v11) = 0;
  WORD2(v11) = 0;
  v8 = a5 + (*a6 & 0xFFF);
  RtlpConstructSwitchJumpRelocationFixup(v8, a3, a4, a6, 1, (__int64)&v10, 0LL, v11, v12);
  return RtlpApplyGenericRetpolineFixup(a1, a2, (unsigned __int16 *)&v10, v8);
}
