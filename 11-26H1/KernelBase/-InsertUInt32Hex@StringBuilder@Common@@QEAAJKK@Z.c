/*
 * XREFs of ?InsertUInt32Hex@StringBuilder@Common@@QEAAJKK@Z @ 0x18015A170
 * Callers:
 *     ?PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@Z @ 0x180148AC0 (-PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@.c)
 * Callees:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x1800560E4 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EncodeHex@UInt32@Common@@CAKKQEAE@Z @ 0x18015B57C (-EncodeHex@UInt32@Common@@CAKKQEAE@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall Common::StringBuilder::InsertUInt32Hex(
        Common::StringBuilder *this,
        unsigned int a2,
        unsigned int a3)
{
  unsigned int v5; // eax
  __int64 v6; // r9
  __int64 i; // r10
  unsigned __int16 v8; // r8
  unsigned __int8 v10[16]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 v11[12]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = Common::UInt32::EncodeHex(a3, v10);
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
    v6 = 9 - v5;
    for ( i = 0LL; (unsigned int)i < v5; i = (unsigned int)(i + 1) )
    {
      v8 = v10[v6];
      v6 = (unsigned int)(v6 + 1);
      v11[i] = v8;
    }
    return Common::StringBuilder::InsertChars(this, a2, v11, v5 - 1);
  }
}
