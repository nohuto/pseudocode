/*
 * XREFs of ?DelayUnpinResources@CD3DDevice@@QEAAXV?$span@PEAVISwapChainRealization@@$0?0@gsl@@U_LUID@@II@Z
 * Callers:
 *     ?UnpinResources@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_N@Z
 * Callees:
 *     ??0CDelayUnpin@CD3DDevice@@QEAA@PEAVIOverlayPlaneResource@@U_LUID@@II@Z
 *     ?AddUnpinTarget@CDelayUnpin@CD3DDevice@@QEAAXU_LUID@@II@Z
 *     ?reserve_region@?$vector_facade@VCDelayUnpin@CD3DDevice@@V?$buffer_impl@VCDelayUnpin@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCDelayUnpin@CD3DDevice@@_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD3DDevice::DelayUnpinResources(__int64 a1, _QWORD *a2, struct _LUID a3, int a4, unsigned int a5)
{
  unsigned __int64 *v5; // rdi
  unsigned __int64 *v9; // r12
  unsigned __int64 v10; // rbp
  __int64 v11; // rsi
  CD3DDevice::CDelayUnpin *v12; // rcx
  CD3DDevice::CDelayUnpin *v13; // r8
  CD3DDevice::CDelayUnpin *v14; // rax

  v5 = (unsigned __int64 *)a2[1];
  v9 = &v5[*a2];
  while ( v5 != v9 )
  {
    v10 = *v5;
    v11 = *v5 + 16;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11) )
    {
      v12 = *(CD3DDevice::CDelayUnpin **)(a1 + 1216);
      v13 = *(CD3DDevice::CDelayUnpin **)(a1 + 1224);
      while ( 1 )
      {
        if ( v12 == v13 )
        {
          v14 = (CD3DDevice::CDelayUnpin *)detail::vector_facade<CD3DDevice::CDelayUnpin,detail::buffer_impl<CD3DDevice::CDelayUnpin,7,1,detail::liberal_expansion_policy>>::reserve_region(
                                             a1 + 1216,
                                             ((__int64)v13 - *(_QWORD *)(a1 + 1216)) >> 6,
                                             (void *)(((__int64)v13 - *(_QWORD *)(a1 + 1216)) >> 6));
          CD3DDevice::CDelayUnpin::CDelayUnpin(
            v14,
            (struct IOverlayPlaneResource *)(v11 & -(__int64)(v10 != 0)),
            a3,
            a4,
            a5);
          goto LABEL_7;
        }
        if ( *(_QWORD *)v12 == (v11 & ((unsigned __int128)-(__int128)v10 >> 64)) )
        {
          break;
        }
        v12 = (CD3DDevice::CDelayUnpin *)((char *)v12 + 64);
      }
      CD3DDevice::CDelayUnpin::AddUnpinTarget(v12, a3, a4, a5);
      return;
    }
LABEL_7:
    ++v5;
  }
}
