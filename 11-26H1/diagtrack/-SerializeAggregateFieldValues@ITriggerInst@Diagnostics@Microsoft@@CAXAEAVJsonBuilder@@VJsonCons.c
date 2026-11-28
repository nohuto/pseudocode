/*
 * XREFs of ?SerializeAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEAVJsonBuilder@@VJsonConstIterator@@W4JsonType@@AEBV?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@@Z @ 0x18004355C
 * Callers:
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18015621C (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::ITriggerInst::SerializeAggregateFieldValues(
        int a1,
        int a2,
        int a3,
        __int64 **a4)
{
  int v5; // edi
  __int64 *result; // rax
  __int64 v8; // rbx
  char v9; // al
  int v10; // ecx
  __int64 v11; // rdx
  int v12; // [rsp+28h] [rbp-49h]
  size_t Size; // [rsp+38h] [rbp-39h]
  size_t Sizea; // [rsp+38h] [rbp-39h]
  size_t Sizeb; // [rsp+38h] [rbp-39h]
  size_t Sizec; // [rsp+38h] [rbp-39h]
  void *Src; // [rsp+40h] [rbp-31h]
  __int64 v18[2]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v19[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v20[2]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v21[2]; // [rsp+78h] [rbp+7h] BYREF
  int v22[4]; // [rsp+88h] [rbp+17h] BYREF
  int v23[4]; // [rsp+98h] [rbp+27h] BYREF
  int v24; // [rsp+A8h] [rbp+37h] BYREF
  int v25; // [rsp+B8h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  char v27; // [rsp+E8h] [rbp+77h] BYREF

  v5 = a3;
  if ( a3 == 253 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB1D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
      (const char *)0x8007000DLL,
      v12);
  v18[0] = (__int64)L"agvs";
  v18[1] = 4LL;
  LODWORD(Size) = 0;
  result = (__int64 *)JsonBuilder::AddValue(a1, (int)v23, 0, a2, (__int64)v18, 254, Size, 0LL);
  v8 = **a4;
  v18[0] = v8;
  while ( !*(_BYTE *)(v8 + 25) )
  {
    v9 = *(_BYTE *)(v8 + 32);
    if ( v9 == 8 || v9 == 9 )
      v5 = 246;
    v19[0] = (__int64)&::Src;
    LODWORD(Sizea) = 0;
    v19[1] = 0LL;
    JsonBuilder::AddValue(a1, (int)v22, 0, (int)v23, (__int64)v19, 255, Sizea, 0LL);
    v27 = *(_BYTE *)(v8 + 32);
    v20[0] = (__int64)L"agmd";
    v20[1] = 4LL;
    LODWORD(Sizeb) = 1;
    JsonBuilder::AddValue(a1, (int)&v24, 0, (int)v22, (__int64)v20, 246, Sizeb, &v27);
    v10 = *(_DWORD *)(v8 + 48);
    v21[0] = (__int64)L"agv";
    Src = *(void **)(v8 + 40);
    LODWORD(Sizec) = v10 - (_DWORD)Src;
    v21[1] = 3LL;
    JsonBuilder::AddValue(a1, (int)&v25, 0, (int)v22, (__int64)v21, v5, Sizec, Src);
    result = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
               v18,
               v11);
    v8 = v18[0];
  }
  return result;
}
