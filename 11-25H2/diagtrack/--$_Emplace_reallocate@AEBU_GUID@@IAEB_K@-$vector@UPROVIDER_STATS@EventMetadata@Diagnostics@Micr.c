/*
 * XREFs of ??$_Emplace_reallocate@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@QEAU2345@AEBU_GUID@@$$QEAIAEB_K@Z @ 0x1802EFA5C
 * Callers:
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800DA530 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 * Callees:
 *     ??$construct@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEBU_GUID@@IAEB_K@?$_Default_allocator_traits@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@1@QEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEBU_GUID@@$$QEAIAEB_K@Z @ 0x1800DA974 (--$construct@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEBU_GUID@@IAEB_K@-$_Default_a.c)
 *     ?_Change_array@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@_K1@Z @ 0x180146BD0 (-_Change_array@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPROVI.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEAV?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1801C67DC (--$_Allocate_at_least_helper@V-$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Emplace_reallocate<_GUID const &,unsigned int,unsigned __int64 const &>(
        const void **a1,
        _BYTE *a2,
        _OWORD *a3,
        unsigned int *a4,
        __int64 *a5)
{
  signed __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  char *v14; // rax
  char *v15; // rdi
  __int64 v16; // r14
  _BYTE *v17; // r8
  _BYTE *v18; // rdx
  char *v19; // rcx
  size_t v20; // r8
  __int64 result; // rax
  char *v22; // [rsp+78h] [rbp+10h] BYREF
  _OWORD *v23; // [rsp+80h] [rbp+18h]

  v23 = a3;
  v8 = a2 - (_BYTE *)*a1;
  v9 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 5;
  v10 = 0x7FFFFFFFFFFFFFFLL;
  if ( v9 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v11 = v9 + 1;
  v12 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 5;
  v13 = v12 >> 1;
  if ( v12 <= 0x7FFFFFFFFFFFFFFLL - (v12 >> 1) )
  {
    v10 = v13 + v12;
    if ( v13 + v12 < v11 )
      v10 = v9 + 1;
  }
  v22 = (char *)v10;
  v14 = (char *)std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>>(
                  v12,
                  (unsigned __int64 *)&v22);
  v15 = v14;
  v22 = v14;
  try
  {
    v16 = (__int64)&v14[v8 & 0xFFFFFFFFFFFFFFE0uLL];
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>>::construct<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS,_GUID const &,unsigned int,unsigned __int64 const &>(
      (__int64)a5,
      v16,
      v23,
      a4,
      a5);
    v17 = a1[1];
    v18 = *a1;
    v19 = v15;
    if ( a2 == v17 )
    {
      v20 = v17 - v18;
    }
    else
    {
      memmove_0(v15, v18, a2 - (_BYTE *)*a1);
      v19 = (char *)(v16 + 32);
      v20 = (_BYTE *)a1[1] - a2;
      v18 = a2;
    }
    memmove_0(v19, v18, v20);
    std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Change_array(
      (__int64)a1,
      (__int64)v15,
      v11,
      v10);
    result = v16;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(32 * v10));
    throw;
  }
  return result;
}
