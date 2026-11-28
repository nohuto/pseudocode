/*
 * XREFs of ?ShortVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@@Z @ 0x1801C1290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Compiler::ShortVisit(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a2 + 4) = 0LL;
  result = a2;
  *(_BYTE *)(a1 + 64) = 1;
  *(_DWORD *)a2 = 0;
  *(_BYTE *)(a2 + 12) = 0;
  return result;
}
