/*
 * XREFs of ?Update@CVisualGroupProxy@@QEAAJPEAPEAVCVisualProxy@@I@Z
 * Callers:
 *     ?BuildCaptureWindowVisualExclusionList@CCaptureManager@@UEAAJPEAXAEBV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 *     ?OnModifyWindowFilterList@CMagnifier@@QEAAJPEBUMAGN_FILTERLIST@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAI$$QEAI@Z
 *     ??$_Reallocate@$0A@@?$vector@IV?$allocator@I@std@@@std@@AEAAXAEA_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3027389752@@@details@wil@@QEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVisualGroupProxy::Update(CVisualGroupProxy *this, struct CVisualProxy **a2, unsigned int a3)
{
  __int64 v3; // rdi
  char *v6; // rbx
  __int64 v7; // r14
  char *v8; // r9
  int v9; // eax
  void *v10; // rdi
  unsigned int v11; // esi
  _DWORD *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // [rsp+30h] [rbp-69h] BYREF
  __int128 v16; // [rsp+38h] [rbp-61h] BYREF
  char *v17; // [rsp+48h] [rbp-51h]
  _BYTE v18[112]; // [rsp+50h] [rbp-49h] BYREF

  v3 = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3027389752>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3027389752>::GetImpl'::`2'::impl) )
  {
    v16 = 0LL;
    v6 = 0LL;
    v17 = 0LL;
    v7 = (unsigned int)v3;
    v15 = v3;
    if ( (_DWORD)v3 )
    {
      std::vector<unsigned int>::_Reallocate<0>((__int64)&v16, (const struct std::nothrow_t *)&v15);
      v6 = v17;
      v8 = (char *)*((_QWORD *)&v16 + 1);
      do
      {
        v9 = *(_DWORD *)(*((_QWORD *)*a2 + 2) + 24LL);
        LODWORD(v15) = v9;
        if ( v8 == v6 )
        {
          std::vector<unsigned int>::_Emplace_reallocate<unsigned int>((__int64)&v16, (__int64)v8, &v15);
          v6 = v17;
          v8 = (char *)*((_QWORD *)&v16 + 1);
        }
        else
        {
          *(_DWORD *)v8 = v9;
          v8 += 4;
          *((_QWORD *)&v16 + 1) = v8;
        }
        ++a2;
        --v7;
      }
      while ( v7 );
    }
    else
    {
      v8 = (char *)*((_QWORD *)&v16 + 1);
    }
    v10 = (void *)v16;
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 2) + 16LL)
                                                                     + 344LL))(
            *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
            *(unsigned int *)(*((_QWORD *)this + 2) + 24LL),
            v16,
            (__int64)&v8[-v16] >> 2);
    if ( v10 )
    {
      std::_Deallocate<16,0>(v10, (const struct std::nothrow_t *)((v6 - (_BYTE *)v10) & 0xFFFFFFFFFFFFFFFCuLL));
    }
    return v11;
  }
  else
  {
    if ( (_DWORD)v3 )
    {
      v13 = v18;
      v14 = v3;
      do
      {
        *v13++ = *(_DWORD *)(*((_QWORD *)*a2++ + 2) + 24LL);
        --v14;
      }
      while ( v14 );
    }
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 16LL)
                                                                      + 344LL))(
             *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
             *(unsigned int *)(*((_QWORD *)this + 2) + 24LL),
             v18,
             (unsigned int)v3);
  }
}
