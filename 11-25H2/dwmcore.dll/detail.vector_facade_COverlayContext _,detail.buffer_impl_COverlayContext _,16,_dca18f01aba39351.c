/*
 * XREFs of ?pop_back@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 * Callers:
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@stdext@@_J@Z
 *     memmove_0
 */

void __fastcall detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>::pop_back(
        __int64 *a1)
{
  __int64 v1; // r8
  __int64 v3; // rcx
  __int64 v4; // rdx
  unsigned __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r9
  bool v8; // zf
  const void *v9; // rbx
  signed __int64 v10; // rsi
  void *v11; // rax
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1[1];
  v3 = *a1;
  v4 = v1 - v3;
  v5 = (v1 - v3) >> 3;
  v6 = (v4 - 8) >> 3;
  v7 = v6 + 1;
  v8 = v6 + 1 == v5;
  if ( v6 + 1 > v5 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
  }
  if ( !v8 )
  {
    if ( v6 && (!v3 || v6 < 0 || v5 < v6) )
    {
      _invalid_parameter_noinfo_noreturn();
    }
    v9 = (const void *)(v3 + 8 * v7);
    v12[2] = v6;
    v12[0] = v3;
    v10 = 8 * v5 - 8 * v7;
    v12[1] = v5;
    v11 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<std::unique_ptr<CCachedImageProducer::CCachedRealization> *> &,__int64>(
                    v12,
                    v10 >> 3);
    memmove_0(v11, v9, v10);
  }
  a1[1] -= 8LL;
}
