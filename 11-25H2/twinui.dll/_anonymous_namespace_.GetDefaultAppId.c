/*
 * XREFs of _anonymous_namespace_::GetDefaultAppId
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetAppIdFromProgId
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
    AppIdFromProgId = GetAppIdFromProgId(v13, &string);
    if ( AppIdFromProgId >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      AppIdFromProgId = _AllocString<CTCoAllocPolicy>(v11, v10, StringRawBuffer, (HSTRING_HEADER *)a3);
    }
    WindowsDeleteString(string);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)AppIdFromProgId;
}
