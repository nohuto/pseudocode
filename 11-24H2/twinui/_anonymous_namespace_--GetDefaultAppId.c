/*
 * XREFs of _anonymous_namespace_::GetDefaultAppId @ 0x180129D0C
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x18012B1FC (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     GetAppIdFromProgId @ 0x18037AE14 (GetAppIdFromProgId.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall anonymous_namespace_::GetDefaultAppId(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  __int64 (__fastcall *v7)(__int64 *, __int64, __int64); // rbx
  int AppIdFromProgId; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int16 *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  HSTRING string; // [rsp+70h] [rbp+20h] BYREF

  *a3 = 0LL;
  v4 = *a1;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v4 + 64);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  AppIdFromProgId = v7(a1, a2, 1LL);
  if ( AppIdFromProgId >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    AppIdFromProgId = GetAppIdFromProgId(v13, (HSTRING)&string);
    if ( AppIdFromProgId >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      AppIdFromProgId = _AllocString<CTCoAllocPolicy>(v11, v10, StringRawBuffer, a3);
    }
    WindowsDeleteString(string);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)AppIdFromProgId;
}
