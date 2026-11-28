/*
 * XREFs of ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180171130
 * Callers:
 *     ?CacheHash@FilterFunction@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180170A30 (-CacheHash@FilterFunction@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180170BC0 (-CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180170E70 (-CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FilterVar@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180171040 (-CacheHash@FilterVar@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::IFilterNode::CacheHash(
        Microsoft::Diagnostics::IFilterNode *this,
        unsigned __int64 *a2)
{
  __int64 v2; // rax
  int v5; // eax
  __int64 *v6; // r14
  __int64 *i; // rsi
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[192]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+F0h] [rbp-10h]
  __int64 v13; // [rsp+F8h] [rbp-8h]
  __int64 v14; // [rsp+150h] [rbp+50h]
  char v15; // [rsp+158h] [rbp+58h]

  v2 = 0LL;
  if ( a2 )
    v2 = *a2;
  v12 = v2;
  v5 = *((_DWORD *)this + 10);
  v14 = 0LL;
  v15 = 0;
  v13 = 0LL;
  LODWORD(v9) = v5;
  SpookyHash::Update((SpookyHash *)v11, (char *)&v9, 4uLL);
  v6 = (__int64 *)*((_QWORD *)this + 3);
  for ( i = (__int64 *)*((_QWORD *)this + 2); i != v6; i += 2 )
  {
    v8 = *i;
    v9 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 16LL))(v8, &v9);
    v10 = v9;
    SpookyHash::Update((SpookyHash *)v11, (char *)&v10, 8uLL);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::IFilterNode *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v11);
  if ( a2 )
    *a2 = (**(__int64 (__fastcall ***)(Microsoft::Diagnostics::IFilterNode *))this)(this);
}
