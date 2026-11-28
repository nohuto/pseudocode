/*
 * XREFs of CRawInputProvider::_ForEachListener_2__lambda_89541081a3d7fe350133c41f633b89ef___ @ 0x1800C66E8
 * Callers:
 *     ?_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x1800C238C (-_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_692d28014ec34ce244106673737fcf45__const___ @ 0x1800C673C (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1800C673C.c)
 */

__int64 __fastcall CRawInputProvider::_ForEachListener_2__lambda_89541081a3d7fe350133c41f633b89ef___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  LONG MessageTime; // [rsp+40h] [rbp+8h] BYREF

  v5[1] = a2;
  MessageTime = GetMessageTime();
  v5[0] = &MessageTime;
  return CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_692d28014ec34ce244106673737fcf45__const___(
           a1 + 144,
           v3,
           v5);
}
