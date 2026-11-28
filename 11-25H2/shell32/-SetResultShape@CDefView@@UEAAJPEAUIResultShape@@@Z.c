/*
 * XREFs of ?SetResultShape@CDefView@@UEAAJPEAUIResultShape@@@Z @ 0x1802EF9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z @ 0x1802E8324 (-IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::SetResultShape(CDefView *this, struct IResultShape *a2)
{
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _tagpropertykey v6; // [rsp+28h] [rbp-30h] BYREF

  if ( *((struct IResultShape **)this + 137) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)a2 + 8LL))(a2);
    *(_QWORD *)v5 = *((_QWORD *)this + 137);
    *((_QWORD *)this + 137) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v5);
  }
  memset(&v6, 0, sizeof(v6));
  v5[0] = 0;
  IResultShape_GetGroupBy(a2, &v6, v5);
  if ( !(unsigned int)operator==((__int64)&v6, (__int64)&PKEY_Null) )
    (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, _QWORD))(**((_QWORD **)this + 119) + 32LL))(
      *((_QWORD *)this + 119),
      &v6,
      (unsigned int)v5[0]);
  return 0LL;
}
