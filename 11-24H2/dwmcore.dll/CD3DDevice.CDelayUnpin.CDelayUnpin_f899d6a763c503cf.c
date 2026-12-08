/*
 * XREFs of ??0CDelayUnpin@CD3DDevice@@QEAA@AEBV01@@Z
 * Callers:
 *     ??$move_backward_uninitialized@V?$basic_iterator@VCDelayUnpin@CD3DDevice@@@detail@@V?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@@detail@@YAXV?$basic_iterator@VCDelayUnpin@CD3DDevice@@@0@0V?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAVCDelayUnpin@CD3DDevice@@@std@@V?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@V?$move_iterator@PEAVCDelayUnpin@CD3DDevice@@@0@0V12@@Z
 * Callees:
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ?reserve_region@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVUnpinTarget@CDelayUnpin@CD3DDevice@@_K0@Z
 */

CD3DDevice::CDelayUnpin *__fastcall CD3DDevice::CDelayUnpin::CDelayUnpin(
        CD3DDevice::CDelayUnpin *this,
        const struct CD3DDevice::CDelayUnpin *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  _DWORD *v6; // rcx
  int v7; // eax

  wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
    this,
    *(struct ID3D11Texture2D **)a2);
  *((_QWORD *)this + 1) = (char *)this + 32;
  *((_QWORD *)this + 2) = (char *)this + 32;
  *((_QWORD *)this + 3) = (char *)this + 64;
  v4 = *((_QWORD *)a2 + 2);
  v5 = *((_QWORD *)a2 + 1);
  v6 = (_DWORD *)(detail::vector_facade<CD3DDevice::CDelayUnpin::UnpinTarget,detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>>::reserve_region(
                    (__int64 *)this + 1,
                    0LL,
                    (v4 - v5) >> 4)
                + 12);
  while ( v5 != v4 )
  {
    *(_QWORD *)(v6 - 3) = *(_QWORD *)v5;
    *(v6 - 1) = *(_DWORD *)(v5 + 8);
    v7 = *(_DWORD *)(v5 + 12);
    v5 += 16LL;
    *v6 = v7;
    v6 += 4;
  }
  return this;
}
