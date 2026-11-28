/*
 * XREFs of ?InsertUInt32Hex@StringBuilder@Common@@QEAAJKK@Z @ 0x18015293C
 * Callers:
 *     ?PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@Z @ 0x18013FC20 (-PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@.c)
 * Callees:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x1800AEF0C (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EncodeHex@UInt32@Common@@CAKKQEAE@Z @ 0x180154AB8 (-EncodeHex@UInt32@Common@@CAKKQEAE@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall Common::StringBuilder::InsertUInt32Hex(
        Common::StringBuilder *this,
        unsigned int a2,
        unsigned int a3)
{
  unsigned int v5; // eax
  unsigned int v6; // r10d
  unsigned int v7; // ebx
  unsigned int v8; // r9d
  unsigned __int16 *v9; // r11
  __int64 v10; // rax
  unsigned __int8 v12[16]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 v13[12]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = Common::UInt32::EncodeHex(a3, v12);
  v6 = v5;
  if ( v5 > 9 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA9,
      (int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)0x8007007ALL);
    return 2147942522LL;
  }
  else
  {
    v7 = 9 - v5;
    v8 = 0;
    if ( v5 )
    {
      v9 = v13;
      do
      {
        v10 = v7 + v8++;
        *v9++ = v12[v10];
      }
      while ( v8 < v6 );
    }
    return Common::StringBuilder::InsertChars(this, a2, v13, v6 - 1);
  }
}
