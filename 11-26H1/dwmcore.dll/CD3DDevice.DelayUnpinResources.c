/*
 * XREFs of ?DelayUnpinResources@CD3DDevice@@QEAAXV?$span@PEAVISwapChainRealization@@$0?0@gsl@@U_LUID@@II@Z
 * Callers:
 *     ?UnpinResources@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_N@Z
 * Callees:
 *     ??0?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedTexture@@@Z
 *     ?AddUnpinTarget@CDelayUnpin@CD3DDevice@@QEAAXU_LUID@@II@Z
 *     ?reserve_region@?$vector_facade@VCDelayUnpin@CD3DDevice@@V?$buffer_impl@VCDelayUnpin@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCDelayUnpin@CD3DDevice@@_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD3DDevice::DelayUnpinResources(__int64 a1, _QWORD *a2, struct _LUID a3, int a4, unsigned int a5)
{
  __int64 *v5; // rsi
  __int64 *v9; // r15
  __int64 v10; // rbp
  __int64 v11; // r14
  const struct CD3DDevice::CDelayUnpin *v12; // r8
  CD3DDevice::CDelayUnpin *v13; // rdx
  CD3DDevice::CDelayUnpin *i; // rcx
  CD3DDevice::CDelayUnpin *v15; // rdi

  v5 = (__int64 *)a2[1];
  v9 = &v5[*a2];
  while ( v5 != v9 )
  {
    v10 = *v5;
    v11 = *v5 + 16;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11) )
    {
      v13 = *(CD3DDevice::CDelayUnpin **)(a1 + 1240);
      for ( i = *(CD3DDevice::CDelayUnpin **)(a1 + 1232); ; i = (CD3DDevice::CDelayUnpin *)((char *)i + 64) )
      {
        if ( i == v13 )
        {
          v15 = (CD3DDevice::CDelayUnpin *)detail::vector_facade<CD3DDevice::CDelayUnpin,detail::buffer_impl<CD3DDevice::CDelayUnpin,7,1,detail::liberal_expansion_policy>>::reserve_region(
                                             (__int64 *)(a1 + 1232),
                                             ((__int64)v13 - *(_QWORD *)(a1 + 1232)) >> 6,
                                             v12);
          wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
            v15,
            v11 & -(__int64)(v10 != 0));
          *((_QWORD *)v15 + 1) = (char *)v15 + 32;
          *((_QWORD *)v15 + 2) = (char *)v15 + 32;
          *((_QWORD *)v15 + 3) = (char *)v15 + 64;
          CD3DDevice::CDelayUnpin::AddUnpinTarget(v15, a3, a4, a5);
          goto LABEL_8;
        }
        v12 = (const struct CD3DDevice::CDelayUnpin *)(v11 & -(__int64)(v10 != 0));
        if ( *(const struct CD3DDevice::CDelayUnpin **)i == v12 )
        {
          break;
        }
      }
      CD3DDevice::CDelayUnpin::AddUnpinTarget(i, a3, a4, a5);
      return;
    }
LABEL_8:
    ++v5;
  }
}
