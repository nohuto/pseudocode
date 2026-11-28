/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6f7c84d4331c956347ff7f0e997f0a5c__const___ @ 0x1800C2430
 * Callers:
 *     ?_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x1800C238C (-_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_6f7c84d4331c956347ff7f0e997f0a5c___ @ 0x1802CC864 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1802CC864.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6f7c84d4331c956347ff7f0e997f0a5c__const___(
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
        result = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_6f7c84d4331c956347ff7f0e997f0a5c___(
                   a3,
                   v7 + 1,
                   v7 + 2);
      ++v6;
    }
    while ( (_DWORD)result );
  }
  return result;
}
