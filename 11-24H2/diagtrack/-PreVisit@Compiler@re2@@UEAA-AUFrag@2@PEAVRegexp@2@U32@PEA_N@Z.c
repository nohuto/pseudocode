/*
 * XREFs of ?PreVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@PEA_N@Z @ 0x1801C1070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Compiler::PreVisit(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _BYTE *a5)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 64) )
    *a5 = 1;
  *(_QWORD *)(a2 + 4) = 0LL;
  result = a2;
  *(_DWORD *)a2 = 0;
  *(_BYTE *)(a2 + 12) = 0;
  return result;
}
