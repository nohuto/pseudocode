/*
 * XREFs of ?GetAppDisplayName@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAU6@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetAppDisplayName@PEBGPEBG@AppUsageTelemetry@@SAX$$QEAPEBG0@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToLowerCase@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::FamilyAppUsageManager::GetAppDisplayName(
        RTL_SRWLOCK *this,
        HSTRING a2,
        HSTRING *a3)
{
  WCHAR *StringRawBuffer; // rdx
  __int64 v6; // r8
  PVOID Ptr; // rcx
  __int128 *v8; // r8
  __int64 v9; // rax
  const WCHAR *v10; // rcx
  HRESULT String; // eax
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  const WCHAR *v15; // [rsp+20h] [rbp-98h] BYREF
  const WCHAR *v16; // [rsp+28h] [rbp-90h] BYREF
  RTL_SRWLOCK *v17; // [rsp+30h] [rbp-88h] BYREF
  PCNZWCH sourceString[2]; // [rsp+38h] [rbp-80h] BYREF
  UINT32 length[4]; // [rsp+48h] [rbp-70h]
  __int128 v20; // [rsp+58h] [rbp-60h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-48h]
  void *v22[4]; // [rsp+78h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *a3 = 0LL;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  Windows::Internal::FamilySafety::AppLimits::ToLowerCase(&v20, StringRawBuffer);
  *(_OWORD *)sourceString = 0LL;
  *(__m128i *)length = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(sourceString[0]) = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v17, this + 18);
  Ptr = this[17].Ptr;
  if ( Ptr )
  {
    v8 = &v20;
    if ( v21 > 7 )
    {
      v8 = (__int128 *)v20;
    }
    v9 = (*(__int64 (__fastcall **)(PVOID, void **, __int128 *))(*(_QWORD *)Ptr + 88LL))(Ptr, v22, v8);
    std::wstring::operator=((__int64)sourceString, v9);
    std::wstring::_Tidy_deallocate(v22);
  }
  else
  {
    std::wstring::operator=((char *)sourceString, (char *)&v20, v6);
  }
  v10 = (const WCHAR *)sourceString;
  if ( *(_QWORD *)&length[2] > 7uLL )
  {
    v10 = sourceString[0];
  }
  String = WindowsCreateString(v10, length[0], a3);
  if ( String < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      313LL,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\familyappusagemanager.cpp",
      (const char *)(unsigned int)String,
      (int)v15);
  }
  v12 = (const WCHAR *)sourceString;
  if ( *(_QWORD *)&length[2] > 7uLL )
  {
    v12 = sourceString[0];
  }
  v15 = v12;
  v13 = (const WCHAR *)&v20;
  if ( v21 > 7 )
  {
    v13 = (const WCHAR *)v20;
  }
  v16 = v13;
  AppUsageTelemetry::GetAppDisplayName<unsigned short const *,unsigned short const *>(&v16, &v15);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v17);
  std::wstring::_Tidy_deallocate((void **)sourceString);
  std::wstring::_Tidy_deallocate((void **)&v20);
  return 0LL;
}
