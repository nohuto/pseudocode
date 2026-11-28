/*
 * XREFs of ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180175D80
 * Callers:
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801C1134 (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x1801C1310 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180175E58 (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::Destroy(Microsoft::Diagnostics::HttpRequest *this)
{
  __int16 *v2; // rax
  __int64 v3; // r8
  const char *v4; // r9
  unsigned int v5; // edx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  _DWORD v9[4]; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD Src[6]; // [rsp+40h] [rbp-40h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v2 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)this);
  Microsoft::Diagnostics::WideStringStream::operator<<(v2, L" Destroy", v3, v4);
  v6 = Src;
  if ( Src[3] > 7uLL )
    v6 = (_QWORD *)Src[0];
  v7 = *((_QWORD *)this + 14);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 56);
    if ( v8 )
    {
      v10[0] = v6;
      v10[1] = Src[2];
      v9[0] = 0;
      (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *))(*(_QWORD *)v8 + 16LL))(v8, v9, v10);
    }
  }
  if ( !*((_BYTE *)this + 344) )
  {
    *((_BYTE *)this + 344) = 1;
    Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(this, v5);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
}
