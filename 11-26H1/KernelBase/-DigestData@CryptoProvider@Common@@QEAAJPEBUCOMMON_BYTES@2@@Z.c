/*
 * XREFs of ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x1800A1224
 * Callers:
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x18014CD00 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::CryptoProvider::DigestData(
        Common::CryptoProvider *this,
        const struct Common::COMMON_BYTES *a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))xmmword_1803AF6E0)(
         *((_QWORD *)this + 1),
         *((_QWORD *)a2 + 1),
         *(unsigned int *)a2,
         0LL);
  if ( v5 >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x91,
             (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
             (const char *)(unsigned int)v5,
             a5);
}
