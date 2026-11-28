/*
 * XREFs of _lambda_547110194625afb30e1346eed892b91c_::operator() @ 0x1803AC018
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke @ 0x1803AC320 (CSafeElementProxy--InvokeHelper__lambda_547110194625afb30e1346eed892b91c___--DoInvoke.c)
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18025142C (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z @ 0x1803ABC2C (--$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z.c)
 *     ?_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z @ 0x1803AC798 (-_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_547110194625afb30e1346eed892b91c_::operator()(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  struct DirectUI::Element *v4; // rbx
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  struct PermissionsUI *v8; // [rsp+70h] [rbp+18h] BYREF

  v7 = 0LL;
  result = ElementCast<DirectUI::Element>(*(_QWORD *)(a2 + 16), &v7);
  if ( (int)result >= 0 )
  {
    v8 = 0LL;
    result = ElementCast<PermissionsUI>(v7, &v8);
    if ( (int)result >= 0 )
    {
      v4 = v8;
      PermissionsController::_LoadCapabilities(*(PermissionsController **)(a1 + 8), v8, *(_DWORD *)a1);
      v6 = 0LL;
      v5 = 0LL;
      DirectUI::NavReference::Init((DirectUI::NavReference *)&v5, v4, 0LL);
      result = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, __int64, __int128 *, int))(*(_QWORD *)v4 + 152LL))(
                 v4,
                 0LL,
                 11LL,
                 &v5,
                 1);
      if ( result )
        return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)result + 168LL))(result);
    }
  }
  return result;
}
