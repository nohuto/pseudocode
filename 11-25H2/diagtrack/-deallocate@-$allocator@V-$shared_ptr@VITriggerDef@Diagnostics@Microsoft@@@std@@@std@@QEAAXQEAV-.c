/*
 * XREFs of ?deallocate@?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAAXQEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@2@_K@Z @ 0x180103330
 * Callers:
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef_____::_Reallocate_1__::_1_::catch$0 @ 0x18036F342 (_std--vector_std--shared_ptr_Microsoft--Diagnostics--ITriggerDef__std--allocator_std--shared_ptr.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  const struct std::nothrow_t *v3; // r8
  void *v4; // rax
  __int64 v5; // rcx

  v3 = (const struct std::nothrow_t *)(16 * a3);
  v4 = a2;
  if ( (unsigned __int64)v3 >= 0x1000 )
  {
    v5 = *((_QWORD *)a2 - 1);
    v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
    if ( (unsigned __int64)a2 - v5 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v5, a2);
      __debugbreak();
      JUMPOUT(0x18010337ALL);
    }
    v4 = (void *)*((_QWORD *)a2 - 1);
  }
  operator delete(v4, v3);
}
