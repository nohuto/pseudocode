/*
 * XREFs of ?_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z @ 0x180107050
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x18009EC80 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_de3698910c8268e376424daf0389d237__const___ @ 0x1800A20A4 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1800A20A4.c)
 */

char __fastcall CRawInputProvider::_WantInputType(__int64 a1, __int64 a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+40h] [rbp+8h] BYREF
  int v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  v4 = 0;
  v3[0] = &v5;
  v3[1] = &v4;
  CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_de3698910c8268e376424daf0389d237__const___(
    a1 + 144,
    a2,
    (__int64)v3);
  return v4;
}
