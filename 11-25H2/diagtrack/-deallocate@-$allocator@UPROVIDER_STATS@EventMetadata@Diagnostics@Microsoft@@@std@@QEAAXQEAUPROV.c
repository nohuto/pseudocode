/*
 * XREFs of ?deallocate@?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@QEAAXQEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@_K@Z @ 0x180116B8C
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS_std::allocator_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS___::_Reallocate_0__::_1_::catch$0 @ 0x1803779BD (_std--vector_Microsoft--Diagnostics--EventMetadata--PROVIDER_STATS_std--allocator_M_ea_1803779BD.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  const struct std::nothrow_t *v3; // r8
  void *v4; // rax
  __int64 v5; // rcx

  v3 = (const struct std::nothrow_t *)(32 * a3);
  v4 = a2;
  if ( (unsigned __int64)v3 >= 0x1000 )
  {
    v5 = *((_QWORD *)a2 - 1);
    v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
    if ( (unsigned __int64)a2 - v5 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v5, a2);
      __debugbreak();
      JUMPOUT(0x180116BD6LL);
    }
    v4 = (void *)*((_QWORD *)a2 - 1);
  }
  operator delete(v4, v3);
}
