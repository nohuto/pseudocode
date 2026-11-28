/*
 * XREFs of ?IsWordChar@Prog@re2@@SA_NE@Z @ 0x1801A6B80
 * Callers:
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x1801A4C50 (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall re2::Prog::IsWordChar(int a1)
{
  __int64 v1; // rdx
  bool result; // al

  result = (unsigned __int8)(a1 - 48) <= 0x2Fu && (v1 = 0x87FFFFFE03FFLL, _bittest64(&v1, (unsigned int)(a1 - 48)))
        || (unsigned __int8)(a1 - 97) <= 0x19u;
  return result;
}
