/*
 * XREFs of ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x18009EC80
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x18009ED50 (-_EnsureSet@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPoli.c)
 *     ?_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x18009EDA0 (-_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x18009EDE8 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x18009EEEC (-_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x1800BD714 (-s_LookupEntry@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashP.c)
 *     ?_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z @ 0x180107050 (-_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z.c)
 *     ?_FreeBucket@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1802CCD50 (-_FreeBucket@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPol.c)
 */

__int64 __fastcall CRawInputProvider::UnregisterForRawInput(CRawInputProvider *this, int a2)
{
  signed int v3; // edi
  __int64 v4; // rax
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v3 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((char *)this + 56);
  if ( v3 >= 0 )
  {
    v4 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           *((_QWORD *)this + 9),
           *((unsigned int *)this + 15),
           &v6);
    v3 = (unsigned int)CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
                         (char *)this + 56,
                         v4) == 0
       ? 0x8002802B
       : 0;
  }
  if ( *((_BYTE *)this + 89) && !(unsigned __int8)CRawInputProvider::_WantInputType((char *)this - 88, 1LL) )
    CRawInputProvider::_RegisterMouseRawInput((CRawInputProvider *)((char *)this - 88), 0);
  if ( *((_BYTE *)this + 90) && !(unsigned __int8)CRawInputProvider::_WantInputType((char *)this - 88, 2LL) )
    CRawInputProvider::_RegisterKeyboardRawInput((CRawInputProvider *)((char *)this - 88), 0);
  if ( *((_BYTE *)this + 88) && !(unsigned __int8)CRawInputProvider::_WantInputType((char *)this - 88, 12LL) )
    CRawInputProvider::_RegisterDigitizerRawInput((CRawInputProvider *)((char *)this - 88), 0);
  return (unsigned int)v3;
}
