/*
 * XREFs of ?NewFolder@CFolder@@UEAAJPEAGUtagVARIANT@@@Z @ 0x180552280
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolder::NewFolder(CFolder *this, unsigned __int16 *a2, struct tagVARIANT *a3)
{
  HRESULT v4; // ebx
  const ITEMIDLIST *v5; // rdx
  void *ppv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v5 = (const ITEMIDLIST *)*((_QWORD *)this + 16);
    ppv = 0LL;
    v4 = SHBindToObject(0LL, v5, 0LL, &GUID_0000000b_0000_0000_c000_000000000046, &ppv);
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      v4 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD, _QWORD, _DWORD, __int64 *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             a2,
             0LL,
             0LL,
             0,
             &v8);
      if ( v4 < 0 )
      {
        if ( v4 == -2147286960 )
          v4 = 0;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v4;
}
