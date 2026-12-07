/*
 * XREFs of ?SetResourceHandleArrayProperty@CApplicationChannel@DirectComposition@@QEAAJIIPEB_K_K@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?PutResourceOnUpdatedList@CApplicationChannel@DirectComposition@@QEAAXPEAVCResourceMarshaler@2@@Z
 *     _guard_dispatch_icall
 *     DirectComposition::Memory::Allocate_0
 *     GreDeleteFastMutex
 */

__int64 __fastcall DirectComposition::CApplicationChannel::SetResourceHandleArrayProperty(
        DirectComposition::CApplicationChannel *this,
        int a2,
        unsigned int a3,
        const unsigned __int64 *a4,
        unsigned __int64 a5)
{
  char *v8; // rbx
  struct DirectComposition::CResourceMarshaler *v9; // rsi
  __int64 v10; // r8
  char v11; // r9
  unsigned int v12; // edx
  __int64 v13; // rcx
  int v14; // edi
  _BYTE v16[40]; // [rsp+30h] [rbp-28h] BYREF

  v16[0] = 0;
  v8 = 0LL;
  v9 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(this, a2);
  if ( v9 )
  {
    if ( a5 )
    {
      v8 = (char *)DirectComposition::Memory::Allocate_0(8 * a5, 1717715780LL, v10, v11);
      if ( !v8 )
      {
        return (unsigned int)-1073741801;
      }
      v12 = 0;
      v13 = 0LL;
      do
      {
        ++v12;
        *(_QWORD *)&v8[8 * v13] = a4[v13];
        v13 = v12;
      }
      while ( v12 < a5 );
    }
    v14 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *, _QWORD, char *, unsigned __int64, _BYTE *))(*(_QWORD *)v9 + 272LL))(
            v9,
            a3,
            v8,
            a5,
            v16);
    if ( v14 < 0 )
    {
      if ( v8 )
      {
        GreDeleteFastMutex(v8);
      }
    }
    else if ( v16[0] )
    {
      DirectComposition::CApplicationChannel::PutResourceOnUpdatedList(this, v9);
    }
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return (unsigned int)v14;
}
