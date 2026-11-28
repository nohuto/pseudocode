/*
 * XREFs of ?CacheHash@FilterFunction@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180170A30
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180171130 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::FilterFunction::CacheHash(
        Microsoft::Diagnostics::FilterFunction *this,
        unsigned __int64 *a2)
{
  char *v4; // rdx
  char *v5; // rdx
  __int64 *v6; // rsi
  __int64 *i; // rdi
  __int64 v8; // rcx
  unsigned __int64 v9; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v12; // [rsp+F0h] [rbp-10h]
  __int64 v13; // [rsp+F8h] [rbp-8h]
  __int64 v14; // [rsp+150h] [rbp+50h]
  char v15; // [rsp+158h] [rbp+58h]

  v9 = 0LL;
  Microsoft::Diagnostics::IFilterNode::CacheHash(this, &v9);
  v12 = v9;
  LODWORD(v9) = *((_DWORD *)this + 10);
  v14 = 0LL;
  v15 = 0;
  v13 = 0LL;
  SpookyHash::Update((SpookyHash *)v11, (char *)&v9, 4uLL);
  LODWORD(v9) = *((_DWORD *)this + 72);
  SpookyHash::Update((SpookyHash *)v11, (char *)&v9, 4uLL);
  v4 = (char *)this + 224;
  if ( *((_QWORD *)this + 31) > 7uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v11, v4, 2LL * *((_QWORD *)this + 30));
  v5 = (char *)this + 256;
  if ( *((_QWORD *)this + 35) > 7uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v11, v5, 2LL * *((_QWORD *)this + 34));
  v6 = (__int64 *)*((_QWORD *)this + 3);
  for ( i = (__int64 *)*((_QWORD *)this + 2); i != v6; i += 2 )
  {
    v8 = *i;
    v9 = 0LL;
    (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v8 + 16LL))(v8, &v9);
    v10 = v9;
    SpookyHash::Update((SpookyHash *)v11, (char *)&v10, 8uLL);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::FilterFunction *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v11);
  if ( a2 )
    *a2 = (**(__int64 (__fastcall ***)(Microsoft::Diagnostics::FilterFunction *))this)(this);
}
