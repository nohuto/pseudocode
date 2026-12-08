/*
 * XREFs of ?RemoveRenderTarget@CRenderTargetManager@@AEAAXPEAVIRenderTarget@@@Z
 * Callers:
 *     ?RemoveFromRenderTargetManager@CRenderTarget@@QEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAVIRenderTarget@@@?$vector@V?$com_ptr_t@VIRenderTarget@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIRenderTarget@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VIRenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAVIRenderTarget@@@Z
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?clear_region@?$vector_facade@PEAVIMonitorTarget@@V?$buffer_impl@PEAVIMonitorTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@PEAVIRenderTarget@@V?$buffer_impl@PEAVIRenderTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     __std_find_trivial_8
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

void __fastcall CRenderTargetManager::RemoveRenderTarget(CRenderTargetManager *this, struct IRenderTarget *a2)
{
  const __m128i *v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  struct IRenderTarget **j; // rbx
  _QWORD *i; // rdx
  __m128i *trivial_8; // rax
  __m128i *v10; // r8
  struct IRenderTarget *v11; // rcx
  struct CComposition *v12; // rcx
  int v13; // r8d
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  struct IRenderTarget *v15; // [rsp+48h] [rbp+10h] BYREF
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF

  v15 = a2;
  v4 = (const __m128i *)*((_QWORD *)this + 17);
  if ( v4 == *((const __m128i **)this + 18)
    || (trivial_8 = (__m128i *)_std_find_trivial_8(v4, *((const __m128i **)this + 18), (unsigned __int64)a2),
        v10 = (__m128i *)*((_QWORD *)this + 18),
        trivial_8 == v10) )
  {
    if ( *((_BYTE *)this + 744) )
    {
      if ( *((_QWORD *)this + 21) == *((_QWORD *)this + 22) )
      {
        std::vector<wil::com_ptr_t<IRenderTarget,wil::err_returncode_policy>>::_Emplace_reallocate<IRenderTarget * &>(
          (__int64 **)this + 20,
          *((__int64 **)this + 21),
          (__int64 *)&v15);
      }
      else
      {
        wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
          *((_QWORD **)this + 21),
          (struct ID3D11Texture2D *)a2);
        *((_QWORD *)this + 21) += 8LL;
      }
    }
    else
    {
      v14 = 0LL;
      v5 = (**(__int64 (__fastcall ***)(struct IRenderTarget *, GUID *, __int64 *))a2)(
             a2,
             &GUID_246c9be3_da00_417e_8eb0_aefc3aebe2a9,
             &v14);
      v6 = v14;
      if ( v5 >= 0 )
      {
        for ( i = (_QWORD *)*((_QWORD *)this + 3); i != *((_QWORD **)this + 4); ++i )
        {
          if ( *i == v14 )
          {
            v12 = g_pComposition;
            v13 = CCommonRegistryData::m_compositorClockPolicy;
            if ( *i == *(_QWORD *)this )
            {
              *(_QWORD *)this = 0LL;
              if ( !v13 )
              {
                *((_BYTE *)v12 + 6508) = 1;
              }
            }
            if ( *i == *((_QWORD *)this + 1) )
            {
              *((_QWORD *)this + 1) = 0LL;
              if ( v13 == 1 )
              {
                *((_BYTE *)v12 + 6508) = 1;
              }
            }
            *((_BYTE *)this + 745) = 1;
            *((_BYTE *)this + 750) = 1;
            detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,4,1,detail::liberal_expansion_policy>>::clear_region(
              (__int64 *)this + 3,
              ((__int64)i - *((_QWORD *)this + 3)) >> 3,
              1LL);
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v14);
            return;
          }
        }
      }
      else
      {
        for ( j = (struct IRenderTarget **)*((_QWORD *)this + 10); j != *((struct IRenderTarget ***)this + 11); ++j )
        {
          if ( *j == a2 )
          {
            v11 = *j;
            v16 = 0LL;
            if ( (**(int (__fastcall ***)(struct IRenderTarget *, GUID *, __int64 *))v11)(
                   v11,
                   &GUID_3426b083_3cb1_4ffc_9ad5_931f482bb72e,
                   &v16) >= 0 )
            {
              *((_BYTE *)this + 750) = 1;
            }
            detail::vector_facade<IRenderTarget *,detail::buffer_impl<IRenderTarget *,4,1,detail::liberal_expansion_policy>>::clear_region(
              (__int64 *)this + 10,
              ((__int64)j - *((_QWORD *)this + 10)) >> 3,
              1LL);
            if ( v16 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
            v6 = v14;
            break;
          }
        }
      }
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  else
  {
    memmove_0(trivial_8, &trivial_8->m128i_u64[1], (char *)v10 - (char *)&trivial_8->m128i_u64[1]);
    *((_QWORD *)this + 18) -= 8LL;
  }
}
