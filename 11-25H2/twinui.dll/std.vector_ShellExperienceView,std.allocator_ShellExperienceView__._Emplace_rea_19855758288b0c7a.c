/*
 * XREFs of ??$_Emplace_reallocate@UShellExperienceView@@@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAPEAUShellExperienceView@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     _lambda_fabe85982521899487ccb75551c4e5e4_::operator()
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@YAPEAUShellExperienceView@@QEAU1@0PEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z
 */

__int64 __fastcall std::vector<ShellExperienceView>::_Emplace_reallocate<ShellExperienceView>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 size_of; // rax
  HSTRING *v12; // rax
  HSTRING *v13; // rsi
  __int64 v14; // r14
  __int64 v15; // rdx
  HSTRING *v16; // r8
  __int64 v17; // rcx
  __int64 result; // rax
  HSTRING *v19; // [rsp+20h] [rbp-48h]
  HSTRING *v20; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 24;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v7 = 0xAAAAAAAAAAAAAAALL;
  if ( v6 == 0xAAAAAAAAAAAAAAALL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v6 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
    {
      v7 = v8;
    }
  }
  size_of = std::_Get_size_of_n<24>(v7);
  v12 = (HSTRING *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v19 = v12;
  v14 = (__int64)&v12[3 * v5];
  try
  {
    *(_QWORD *)v14 = 0LL;
    *(_QWORD *)(v14 + 8) = 0LL;
    *(_BYTE *)(v14 + 16) = 0;
    ShellExperienceView::operator=(v14, a3);
    v20 = (HSTRING *)v14;
    v15 = a1[1];
    v16 = v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<ShellExperienceView *>(v17, a2, v13);
      v20 = v13;
      v16 = (HSTRING *)(v14 + 24);
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<ShellExperienceView *>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<ShellExperienceView>>((HSTRING *)*a1, (ShellExperienceView *)a1[1]);
      std::_Deallocate<16,0>((void *)*a1, (struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3)));
    }
    *a1 = (__int64)v13;
    a1[1] = (__int64)&v13[3 * v8];
    a1[2] = (__int64)&v13[3 * v7];
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<ShellExperienceView>>(v20, (ShellExperienceView *)(v14 + 24));
    std::_Deallocate<16,0>(v19, (struct std::nothrow_t *)(24 * v7));
    throw;
  }
  return result;
}
