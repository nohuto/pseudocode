/*
 * XREFs of RtlpCopyLegacyContext
 * Callers:
 *     RtlpCopyExtendedContext
 * Callees:
 *     RtlpCopyLegacyContextAmd64
 *     RtlpCopyLegacyContextArm
 *     RtlpCopyLegacyContextArm64
 *     RtlpCopyLegacyContextX86
 */

__int64 __fastcall RtlpCopyLegacyContext(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 result; // rax

  if ( (a3 & 0x10000) != 0 )
  {
    return RtlpCopyLegacyContextX86(a1, a2, a3, (PCONTEXT)a4);
  }
  if ( (a3 & 0x100000) != 0 )
  {
    return RtlpCopyLegacyContextAmd64(a1, (PCONTEXT)a2, a3, (PCONTEXT)a4);
  }
  if ( (a3 & 0x200000) != 0 )
  {
    return RtlpCopyLegacyContextArm(a1, (PCONTEXT)a2, a3, (PCONTEXT)a4);
  }
  if ( (a3 & 0x400000) != 0 )
  {
    return RtlpCopyLegacyContextArm64(a1, (PCONTEXT)a2, a3, (PCONTEXT)a4);
  }
  return result;
}
