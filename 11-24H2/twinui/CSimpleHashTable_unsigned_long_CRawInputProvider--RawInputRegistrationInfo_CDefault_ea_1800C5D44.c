/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_c954a3c67caab3e1366b61893b510f9e__const___ @ 0x1800C5D44
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800279D0 (-s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_c954a3c67caab3e1366b61893b510f9e___ @ 0x1802CD5DC (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1802CD5DC.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_c954a3c67caab3e1366b61893b510f9e__const___(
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
        result = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_c954a3c67caab3e1366b61893b510f9e___(
                   a3,
                   v7 + 1,
                   v7 + 2);
      ++v6;
    }
    while ( (_DWORD)result );
  }
  return result;
}
