/*
 * XREFs of ?reserve@?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K@Z
 * Callers:
 *     ?grow@?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@AEAA_N_K@Z
 *     ?UpdateProtocols@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@1W4Flags@ReadBindingsOptions@2@@Z
 *     KRegKey::QueryValueMultisz__lambda_e7cfcc3f3a6a3b9bada4f20c4517f5e3___lambda_d0aabbab13d03fe2b2b867a1fab03655___
 * Callees:
 *     ??0?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??_G?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@QEAAPEAXI@Z
 *     ?RtlULongLongMult@@YAJ_K0PEA_K@Z
 */

char __fastcall Rtl::KArray<wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>,1>::reserve(
        unsigned int *a1,
        unsigned __int64 a2)
{
  unsigned int v2; // edi
  char result; // al
  unsigned int v5; // ebp
  _QWORD *PoolWithTag; // r14
  unsigned int v7; // ecx
  unsigned int v8; // r8d
  PVOID *i; // rsi
  int v10; // r8d
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  if ( *a1 >= a2 )
  {
    return 1;
  }
  if ( a2 >= 0xFFFFFFFF )
  {
    return 0;
  }
  v5 = 0;
  NumberOfBytes = 0LL;
  if ( (int)RtlULongLongMult(8uLL, a2, &NumberOfBytes) < 0 )
  {
    return 0;
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, NumberOfBytes, 'rrAK');
  if ( !PoolWithTag )
  {
    return 0;
  }
  v7 = a1[1];
  v8 = 0;
  for ( i = (PVOID *)(a1 + 2); v8 < v7; v8 = v10 + 1 )
  {
    wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>(
      &PoolWithTag[v8],
      (__int64 *)*i + v8);
    v7 = a1[1];
  }
  if ( *i )
  {
    if ( v7 )
    {
      do
      {
        wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::`scalar deleting destructor'((wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *)*i + v5++);
      }
      while ( v5 < a1[1] );
      i = (PVOID *)(a1 + 2);
    }
    ExFreePoolWithTag(*i, 'rrAK');
  }
  *i = PoolWithTag;
  result = 1;
  *a1 = v2;
  return result;
}
