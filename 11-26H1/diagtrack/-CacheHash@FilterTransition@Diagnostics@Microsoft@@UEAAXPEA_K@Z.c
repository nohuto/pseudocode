/*
 * XREFs of ?CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180170E70
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180171130 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::FilterTransition::CacheHash(
        Microsoft::Diagnostics::FilterTransition *this,
        unsigned __int64 *a2)
{
  char *v4; // rdx
  __int64 v5; // rsi
  __int64 i; // rdi
  char *v7; // rdx
  __int64 *v8; // rsi
  __int64 *j; // rdi
  __int64 v10; // rcx
  unsigned __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v13[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v14; // [rsp+F0h] [rbp-10h]
  __int64 v15; // [rsp+F8h] [rbp-8h]
  __int64 v16; // [rsp+150h] [rbp+50h]
  char v17; // [rsp+158h] [rbp+58h]

  v11 = 0LL;
  Microsoft::Diagnostics::IFilterNode::CacheHash(this, &v11);
  v14 = v11;
  LODWORD(v11) = *((_DWORD *)this + 10);
  v16 = 0LL;
  v17 = 0;
  v15 = 0LL;
  SpookyHash::Update((SpookyHash *)v13, (char *)&v11, 4uLL);
  LODWORD(v11) = *((_DWORD *)this + 20);
  SpookyHash::Update((SpookyHash *)v13, (char *)&v11, 4uLL);
  v4 = (char *)this + 48;
  if ( *((_QWORD *)this + 9) > 7uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v13, v4, 2LL * *((_QWORD *)this + 8));
  LOWORD(v11) = *((_WORD *)this + 42);
  SpookyHash::Update((SpookyHash *)v13, (char *)&v11, 2uLL);
  v5 = *((_QWORD *)this + 12);
  for ( i = *((_QWORD *)this + 11); i != v5; i += 40LL )
  {
    v7 = (char *)i;
    if ( *(_QWORD *)(i + 24) > 7uLL )
      v7 = *(char **)i;
    SpookyHash::Update((SpookyHash *)v13, v7, 2LL * *(_QWORD *)(i + 16));
    v11 = *(_QWORD *)(i + 32);
    SpookyHash::Update((SpookyHash *)v13, (char *)&v11, 8uLL);
  }
  v8 = (__int64 *)*((_QWORD *)this + 3);
  for ( j = (__int64 *)*((_QWORD *)this + 2); j != v8; j += 2 )
  {
    v10 = *j;
    v11 = 0LL;
    (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v10 + 16LL))(v10, &v11);
    v12 = v11;
    SpookyHash::Update((SpookyHash *)v13, (char *)&v12, 8uLL);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::FilterTransition *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v13);
  if ( a2 )
    *a2 = (**(__int64 (__fastcall ***)(Microsoft::Diagnostics::FilterTransition *))this)(this);
}
