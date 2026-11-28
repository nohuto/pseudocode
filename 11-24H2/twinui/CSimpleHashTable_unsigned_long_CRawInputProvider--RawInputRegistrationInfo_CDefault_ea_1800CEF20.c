/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_04f0e8a607bea11a238f2563b18e607e__const___ @ 0x1800CEF20
 * Callers:
 *     ?ObservedPenInput@CRawInputProvider@@UEAAJUtagPOINT@@HPEAX@Z @ 0x180100490 (-ObservedPenInput@CRawInputProvider@@UEAAJUtagPOINT@@HPEAX@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_04f0e8a607bea11a238f2563b18e607e___ @ 0x1801072D0 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1801072D0.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_04f0e8a607bea11a238f2563b18e607e__const___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  unsigned int v6; // ebx
  _DWORD *v7; // rdx

  result = 1LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *(_DWORD *)(a1 + 4) )
        break;
      v7 = (_DWORD *)(*(_QWORD *)(a1 + 16) + 32LL * v6);
      if ( *v7 == 1 )
        result = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_04f0e8a607bea11a238f2563b18e607e___(
                   a3,
                   v7 + 1,
                   v7 + 2);
      ++v6;
    }
    while ( (_DWORD)result );
  }
  return result;
}
