/*
 * XREFs of ?clear_region@?$vector_facade@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ?EnsureRealizationInternal@CCachedImageProducer@@IEAAJPEAVCDrawingContext@@PEAPEBVCCachedRealization@1@@Z
 *     ?RecordUse@CCachedImageProducer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RemoveStaleRealization@CWindowBackgroundBitmapProducer@@QEAAXAEBVRenderTargetInfo@@@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@std@@V?$checked_array_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@stdext@@V?$move_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@0@0V12@@Z
 *     ??1?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@QEAA@XZ
 */

void __fastcall detail::vector_facade<std::unique_ptr<CCachedImageProducer::CCachedRealization>,detail::buffer_impl<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r11
  __int64 v6; // r10
  __int64 v7; // rcx
  unsigned __int64 v8; // r10
  __int64 v9; // r9
  bool v10; // zf
  __int64 **v11; // rdi
  __int64 v12; // rsi
  __int64 **i; // rbx
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v15[32]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a1;
  v6 = a1[1] - *a1;
  v7 = a2 + a3;
  v8 = v6 >> 3;
  v9 = a2;
  v10 = a2 + a3 == v8;
  if ( a2 + a3 > v8 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
  }
  v11 = (__int64 **)(v3 + 8 * v8);
  if ( !v10 )
  {
    if ( v9 && (!v3 || v9 < 0 || v8 < v9) )
    {
      _invalid_parameter_noinfo_noreturn();
    }
    std::move<std::move_iterator<std::unique_ptr<CCachedImageProducer::CCachedRealization> *>,stdext::checked_array_iterator<std::unique_ptr<CCachedImageProducer::CCachedRealization> *>>(
      (__int64)v15,
      (__int64 **)(v3 + 8 * v7),
      (__int64 **)(v3 + 8 * v8),
      &v14,
      v3,
      v8,
      v9);
  }
  v12 = 8 * a3;
  for ( i = &v11[v12 / 0xFFFFFFFFFFFFFFF8uLL]; i != v11; ++i )
  {
    std::unique_ptr<CCachedImageProducer::CCachedRealization>::~unique_ptr<CCachedImageProducer::CCachedRealization>(i);
  }
  a1[1] -= v12;
}
