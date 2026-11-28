/*
 * XREFs of ?CleanupTemporaryDirectory@Tracer@Diagnostics@Microsoft@@QEBAXXZ @ 0x1800505EC
 * Callers:
 *     ?TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ @ 0x1802DCAB8 (-TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ.c)
 * Callees:
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18005137C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::Tracer::CleanupTemporaryDirectory(Microsoft::Diagnostics::Tracer *this)
{
  __int64 v1; // rax
  __int64 v2; // r8
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  _QWORD *v5; // rdx
  _QWORD v6[2]; // [rsp+20h] [rbp-69h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v8[80]; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v9[7]; // [rsp+90h] [rbp+7h] BYREF
  _QWORD *v10; // [rsp+C8h] [rbp+3Fh]

  v8[64] = 0;
  v9[0] = off_180391558;
  v10 = v9;
  v1 = std::_WChar_traits<wchar_t>::length(L"*.*", this);
  v4 = (_QWORD *)(v3 + 128);
  if ( *(_QWORD *)(v3 + 152) > 7uLL )
    v4 = (_QWORD *)*v4;
  v6[0] = v2;
  v6[1] = v1;
  v7[0] = v4;
  v7[1] = std::_WChar_traits<wchar_t>::length(v4);
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(v7, v6, v9, v8);
  if ( v10 )
  {
    v5 = v9;
    LOBYTE(v5) = v10 != v9;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v10 + 32LL))(v10, v5);
  }
}
