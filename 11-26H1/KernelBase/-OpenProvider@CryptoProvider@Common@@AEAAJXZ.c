/*
 * XREFs of ?OpenProvider@CryptoProvider@Common@@AEAAJXZ @ 0x1800A0FE0
 * Callers:
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x1800A0EB8 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::CryptoProvider::OpenProvider(
        Common::CryptoProvider *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = ((__int64 (__fastcall *)(Common::CryptoProvider *, const wchar_t *, _QWORD, _QWORD))Common::BcryptLibrary::functions)(
         this,
         L"SHA256",
         0LL,
         0LL);
  if ( v5 >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x4F,
             (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
             (const char *)(unsigned int)v5,
             a5);
}
