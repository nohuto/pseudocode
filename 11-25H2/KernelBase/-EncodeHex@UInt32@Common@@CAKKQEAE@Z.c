/*
 * XREFs of ?EncodeHex@UInt32@Common@@CAKKQEAE@Z @ 0x180154AB8
 * Callers:
 *     ?InsertUInt32Hex@StringBuilder@Common@@QEAAJKK@Z @ 0x18015293C (-InsertUInt32Hex@StringBuilder@Common@@QEAAJKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::UInt32::EncodeHex(unsigned int a1, unsigned __int8 *const a2)
{
  unsigned __int8 *v2; // r8
  __int64 v3; // rax

  v2 = a2 + 8;
  a2[8] = 0;
  while ( 1 )
  {
    --v2;
    if ( a1 < 0x10 )
      break;
    v3 = a1 & 0xF;
    a1 >>= 4;
    *v2 = Common::UInt32::hexChars[v3];
  }
  *v2 = Common::UInt32::hexChars[a1];
  return (unsigned int)((_DWORD)a2 - (_DWORD)v2 + 9);
}
