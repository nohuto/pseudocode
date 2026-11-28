/*
 * XREFs of ShouldSuppressInputMethod @ 0x1800FE418
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FDEB8 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall ShouldSuppressInputMethod(LPCWCH lpString2)
{
  __int64 *i; // rbx
  const WCHAR *v3; // rax
  __int64 v4; // rcx

  for ( i = (__int64 *)&unk_1803A7670; ; i += 12 )
  {
    if ( i == &SystemSettings::DataModel::g_PITRSingleton )
      return 0;
    v3 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)i);
    if ( CompareStringOrdinal(v3, *((_DWORD *)i + 4), lpString2, -1, 1) == 2 )
      break;
  }
  v4 = i[11];
  if ( !v4 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  return (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4) == 0;
}
