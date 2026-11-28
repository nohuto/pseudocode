/*
 * XREFs of ??1?$_Temporary_owner_del@PEBDVBufferDeleter@cloud_store@wil@@@std@@QEAA@XZ @ 0x18023F7F4
 * Callers:
 *     ??$_Setpd@PEBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXQEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x18023DEA8 (--$_Setpd@PEBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@AEAAXQEBDVBufferDeleter@c.c)
 *     _std::shared_ptr_char_const__::_Setpd_char_const___wil::cloud_store::BufferDeleter__::_1_::dtor$1 @ 0x1803BD899 (_std--shared_ptr_char_const__--_Setpd_char_const___wil--cloud_store--BufferDeleter__ea_1803BD899.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall std::_Temporary_owner_del<char const *,wil::cloud_store::BufferDeleter>::~_Temporary_owner_del<char const *,wil::cloud_store::BufferDeleter>(
        __int64 a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx

  if ( *(_BYTE *)(a1 + 16) )
  {
    result = *(__int64 **)(a1 + 8);
    v2 = *result;
    *result = 0LL;
    if ( v2 )
      return (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
