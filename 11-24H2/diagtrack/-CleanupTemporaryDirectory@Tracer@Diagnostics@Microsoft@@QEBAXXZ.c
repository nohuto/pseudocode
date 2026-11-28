/*
 * XREFs of ?CleanupTemporaryDirectory@Tracer@Diagnostics@Microsoft@@QEBAXXZ @ 0x180154510
 * Callers:
 *     ?TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ @ 0x1802ABA44 (-TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ.c)
 * Callees:
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180072E0C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::Tracer::CleanupTemporaryDirectory(Microsoft::Diagnostics::Tracer *this)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  _QWORD *v3; // rdx
  __int128 v4; // [rsp+20h] [rbp-69h] BYREF
  __int128 v5; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v6[80]; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v7[7]; // [rsp+90h] [rbp+7h] BYREF
  _QWORD *v8; // [rsp+C8h] [rbp+3Fh]

  v6[64] = 0;
  v7[0] = off_180387A70;
  v8 = v7;
  *(_QWORD *)&v4 = L"*.*";
  *((_QWORD *)&v4 + 1) = 3LL;
  v1 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 80);
  *(_QWORD *)&v5 = v1;
  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(v1 + 2 * v2) );
  *((_QWORD *)&v5 + 1) = v2;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v5, &v4, (__int64)v7, (__int64)v6);
  if ( v8 )
  {
    v3 = v7;
    LOBYTE(v3) = v8 != v7;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v8 + 32LL))(v8, v3);
  }
}
