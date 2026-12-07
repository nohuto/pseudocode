/*
 * XREFs of ?clear_region@?$vector_facade@URectInt32@Graphics@Windows@@V?$buffer_impl@URectInt32@Graphics@Windows@@$07$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ??1?$vector_facade@URectInt32@Graphics@Windows@@V?$buffer_impl@URectInt32@Graphics@Windows@@$07$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?SetPerPresentDisplayScanoutOptions@CDDisplaySwapChain@@IEAAJPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IPEAUIDisplayScanout@Core@Display@Devices@Windows@@_NW4DXGI_HDR_METADATA_TYPE@@PEBX@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@_J@Z
 *     memmove_0
 */

unsigned __int64 __fastcall detail::vector_facade<Windows::Graphics::RectInt32,detail::buffer_impl<Windows::Graphics::RectInt32,8,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // r14
  const void *v7; // rbx
  signed __int64 v8; // rdi
  void *v9; // rax
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = *a1;
  result = (a1[1] - v4) >> 4;
  if ( a3 > result )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    JUMPOUT(0x180211028LL);
  }
  v6 = 16 * a3;
  if ( a3 != result )
  {
    v10[2] = 0LL;
    v7 = (const void *)(v6 + v4);
    v10[0] = v4;
    v8 = 16 * result - v6;
    v10[1] = result;
    v9 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *> &,__int64>(
                   v10,
                   v8 >> 4);
    result = (unsigned __int64)memmove_0(v9, v7, v8);
  }
  a1[1] -= v6;
  return result;
}
