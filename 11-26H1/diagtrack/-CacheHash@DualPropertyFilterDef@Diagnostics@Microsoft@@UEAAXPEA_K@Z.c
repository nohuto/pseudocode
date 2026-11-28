/*
 * XREFs of ?CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E770 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::CacheHash(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        unsigned __int64 *a2)
{
  char *v3; // rdx
  char *v4; // rdx
  char *v5; // rdx
  __int64 v6; // rsi
  __int64 i; // rdi
  char *v8; // rdx
  char *v9; // rdx
  char *v10; // rdx
  char *v11; // rdx
  __int64 v12; // rsi
  __int64 j; // rdi
  char *v14; // rdx
  char v15[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v16; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v17[192]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v18; // [rsp+F0h] [rbp-10h]
  __int64 v19; // [rsp+F8h] [rbp-8h]
  __int64 v20; // [rsp+150h] [rbp+50h]
  char v21; // [rsp+158h] [rbp+58h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18017E376LL);
  }
  v16 = 0LL;
  Microsoft::Diagnostics::IFilterDef::CacheHash(this, &v16);
  v18 = v16;
  v15[0] = *((_BYTE *)this + 57);
  v20 = 0LL;
  v21 = 0;
  v19 = 0LL;
  SpookyHash::Update((SpookyHash *)v17, v15, 1uLL);
  if ( *((_BYTE *)this + 60) )
  {
    LODWORD(v16) = *((_DWORD *)this + 16);
    SpookyHash::Update((SpookyHash *)v17, (char *)&v16, 4uLL);
  }
  v3 = (char *)this + 72;
  if ( *((_QWORD *)this + 12) > 7uLL )
    v3 = *(char **)v3;
  SpookyHash::Update((SpookyHash *)v17, v3, 2LL * *((_QWORD *)this + 11));
  v4 = (char *)this + 104;
  if ( *((_QWORD *)this + 16) > 7uLL )
    v4 = *(char **)v4;
  SpookyHash::Update((SpookyHash *)v17, v4, 2LL * *((_QWORD *)this + 15));
  v5 = (char *)this + 136;
  if ( *((_QWORD *)this + 20) > 7uLL )
    v5 = *(char **)v5;
  SpookyHash::Update((SpookyHash *)v17, v5, 2LL * *((_QWORD *)this + 19));
  v6 = *((_QWORD *)this + 22);
  for ( i = *((_QWORD *)this + 21); i != v6; i += 40LL )
  {
    v8 = (char *)i;
    if ( *(_QWORD *)(i + 24) > 7uLL )
      v8 = *(char **)i;
    SpookyHash::Update((SpookyHash *)v17, v8, 2LL * *(_QWORD *)(i + 16));
    v16 = *(_QWORD *)(i + 32);
    SpookyHash::Update((SpookyHash *)v17, (char *)&v16, 8uLL);
  }
  if ( *((_BYTE *)this + 192) )
  {
    LODWORD(v16) = *((_DWORD *)this + 49);
    SpookyHash::Update((SpookyHash *)v17, (char *)&v16, 4uLL);
  }
  v15[0] = *((_BYTE *)this + 201);
  SpookyHash::Update((SpookyHash *)v17, v15, 1uLL);
  if ( *((_BYTE *)this + 204) )
  {
    LODWORD(v16) = *((_DWORD *)this + 52);
    SpookyHash::Update((SpookyHash *)v17, (char *)&v16, 4uLL);
  }
  v9 = (char *)this + 216;
  if ( *((_QWORD *)this + 30) > 7uLL )
    v9 = *(char **)v9;
  SpookyHash::Update((SpookyHash *)v17, v9, 2LL * *((_QWORD *)this + 29));
  v10 = (char *)this + 248;
  if ( *((_QWORD *)this + 34) > 7uLL )
    v10 = *(char **)v10;
  SpookyHash::Update((SpookyHash *)v17, v10, 2LL * *((_QWORD *)this + 33));
  v11 = (char *)this + 280;
  if ( *((_QWORD *)this + 38) > 7uLL )
    v11 = *(char **)v11;
  SpookyHash::Update((SpookyHash *)v17, v11, 2LL * *((_QWORD *)this + 37));
  v12 = *((_QWORD *)this + 40);
  for ( j = *((_QWORD *)this + 39); j != v12; j += 40LL )
  {
    v14 = (char *)j;
    if ( *(_QWORD *)(j + 24) > 7uLL )
      v14 = *(char **)j;
    SpookyHash::Update((SpookyHash *)v17, v14, 2LL * *(_QWORD *)(j + 16));
    v16 = *(_QWORD *)(j + 32);
    SpookyHash::Update((SpookyHash *)v17, (char *)&v16, 8uLL);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::DualPropertyFilterDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v17);
}
