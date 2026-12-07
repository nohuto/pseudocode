/*
 * XREFs of ??$_Emplace_reallocate@UShellExperienceListener@@@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAPEAUShellExperienceListener@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UShellExperienceListener@@@std@@@std@@YAXPEAUShellExperienceListener@@QEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@YAPEAUShellExperienceListener@@QEAU1@0PEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z
 */

__int64 __fastcall std::vector<ShellExperienceListener>::_Emplace_reallocate<ShellExperienceListener>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r15
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 size_of; // rax
  ShellExperienceListener *v12; // rax
  ShellExperienceListener *v13; // rsi
  __int64 v14; // r15
  __int64 v15; // rdx
  ShellExperienceListener *v16; // r8
  __int64 v17; // rcx
  __int64 result; // rax
  ShellExperienceListener *v19; // [rsp+20h] [rbp-48h]
  ShellExperienceListener *v20; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 40;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v7 = 0x666666666666666LL;
  if ( v6 == 0x666666666666666LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v6 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
    {
      v7 = v8;
    }
  }
  size_of = std::_Get_size_of_n<40>(v7);
  v12 = (ShellExperienceListener *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v19 = v12;
  v14 = (__int64)v12 + 40 * v5;
  try
  {
    ShellExperienceListener::ShellExperienceListener(v14, a3);
    v20 = (ShellExperienceListener *)v14;
    v15 = a1[1];
    v16 = v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<ShellExperienceListener *>(v17, a2, v13);
      v20 = v13;
      v16 = (ShellExperienceListener *)(v14 + 40);
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<ShellExperienceListener *>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<ShellExperienceListener>>(
        (ShellExperienceListener *)*a1,
        (ShellExperienceListener *)a1[1]);
      std::_Deallocate<16,0>((void *)*a1, (struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3)));
    }
    *a1 = (__int64)v13;
    a1[1] = (__int64)v13 + 40 * v8;
    a1[2] = (__int64)v13 + 40 * v7;
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<ShellExperienceListener>>(v20, (ShellExperienceListener *)(v14 + 40));
    std::_Deallocate<16,0>(v19, (struct std::nothrow_t *)(40 * v7));
    throw;
  }
  return result;
}
