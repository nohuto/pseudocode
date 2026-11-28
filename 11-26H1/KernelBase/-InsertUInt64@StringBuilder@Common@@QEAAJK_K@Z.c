/*
 * XREFs of ?InsertUInt64@StringBuilder@Common@@QEAAJK_K@Z @ 0x18015A21C
 * Callers:
 *     ?PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@Z @ 0x180148AC0 (-PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@.c)
 * Callees:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x1800560E4 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Encode@UInt64@Common@@SAJ_KPEAGKPEAK@Z @ 0x18015B658 (-Encode@UInt64@Common@@SAJ_KPEAGKPEAK@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall Common::StringBuilder::InsertUInt64(
        Common::StringBuilder *this,
        unsigned int a2,
        unsigned __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 v9[24]; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v8 = 0;
  v5 = Common::UInt64::Encode(a3, v9, a3, &v8);
  v6 = v5;
  if ( v5 >= 0 )
    return (unsigned int)Common::StringBuilder::InsertChars(this, a2, v9, v8 - 1);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC5,
      (int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v5);
  return v6;
}
