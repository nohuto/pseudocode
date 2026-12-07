/*
 * XREFs of ?CreateInternalPrivateResource@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ?CreateSystemResource@CConnection@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 * Callees:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?InitializeAndRegisterInternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CApplicationChannel::CreateInternalPrivateResource(
        DirectComposition::CConnection **this,
        __int64 a2,
        struct DirectComposition::CResourceMarshaler **a3)
{
  int v4; // esi
  int v6; // ebx
  __int64 v7; // rcx
  struct DirectComposition::CResourceMarshaler *v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  v4 = a2;
  v6 = DirectComposition::CApplicationChannel::CreatePrivateMarshaler((__int64)this, a2, &v9);
  if ( v6 >= 0 )
  {
    v6 = DirectComposition::CApplicationChannel::InitializeAndRegisterInternalResource(this, v9);
    if ( v6 >= 0 )
    {
      if ( v4 == 2 )
      {
        v7 = *(_QWORD *)((*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v9 + 104LL))(v9)
                       + 80);
        if ( (*(_DWORD *)(v7 + 24) & 1) == 0 )
        {
          *(_QWORD *)(v7 + 8) = this[63];
          this[63] = (DirectComposition::CConnection *)v7;
          *(_DWORD *)(v7 + 24) |= 1u;
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 48));
        }
      }
      *a3 = v9;
    }
  }
  return (unsigned int)v6;
}
