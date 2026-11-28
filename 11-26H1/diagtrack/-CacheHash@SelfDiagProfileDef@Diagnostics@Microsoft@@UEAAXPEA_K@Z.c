/*
 * XREFs of ?CacheHash@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802AE3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18019E430 (-CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::SelfDiagProfileDef::CacheHash(__int64 ***this, unsigned __int64 *a2)
{
  __int64 **v3; // rdi
  __int64 *i; // rbx
  char v5[16]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v6[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v7[192]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v8; // [rsp+100h] [rbp+0h]
  __int64 v9; // [rsp+108h] [rbp+8h]
  __int64 v10; // [rsp+160h] [rbp+60h]
  char v11; // [rsp+168h] [rbp+68h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x1802AE54FLL);
  }
  v6[0] = 0LL;
  Microsoft::Diagnostics::ITraceProfileDef::CacheHash((Microsoft::Diagnostics::ITraceProfileDef *)this, v6);
  v8 = v6[0];
  LODWORD(v6[0]) = *((_DWORD *)this + 16);
  v10 = 0LL;
  v11 = 0;
  v9 = 0LL;
  SpookyHash::Update((SpookyHash *)v7, (char *)v6, 4uLL);
  v3 = this[10];
  for ( i = *v3; i != (__int64 *)v3; i = (__int64 *)*i )
  {
    *(_OWORD *)v6 = *((_OWORD *)i + 1);
    SpookyHash::Update((SpookyHash *)v7, (char *)v6, 0x10uLL);
    v6[0] = i[5];
    SpookyHash::Update((SpookyHash *)v7, (char *)v6, 8uLL);
    v5[0] = *((_BYTE *)i + 34);
    SpookyHash::Update((SpookyHash *)v7, v5, 1uLL);
    v5[0] = *((_BYTE *)i + 33);
    SpookyHash::Update((SpookyHash *)v7, v5, 1uLL);
    v5[0] = *((_BYTE *)i + 32);
    SpookyHash::Update((SpookyHash *)v7, v5, 1uLL);
  }
  ((void (__fastcall *)(__int64 ***, _BYTE *))(*this)[3])(this, v7);
}
