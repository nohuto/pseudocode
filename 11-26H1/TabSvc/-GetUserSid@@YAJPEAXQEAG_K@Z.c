/*
 * XREFs of ?GetUserSid@@YAJPEAXQEAG_K@Z @ 0x18000FBC0
 * Callers:
 *     ?CreateTabtipRegKey@@YAXPEAX@Z @ 0x18000F9A0 (-CreateTabtipRegKey@@YAXPEAX@Z.c)
 * Callees:
 *     ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ @ 0x1800105D0 (--0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001451C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetUserSid(HANDLE TokenHandle, unsigned __int16 *const a2)
{
  unsigned int v4; // esi
  PSID *v5; // rdi
  bool v6; // bp
  _QWORD *v7; // rdx
  _QWORD *v8; // rdx
  _QWORD *v9; // rdx
  _QWORD *v10; // rdx
  DWORD TokenInformationLength; // [rsp+30h] [rbp-B8h] BYREF
  LPWSTR StringSid; // [rsp+38h] [rbp-B0h] BYREF
  void **v14; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE pSid2[80]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+98h] [rbp-50h]
  __int64 v17; // [rsp+A0h] [rbp-48h]
  __int64 v18; // [rsp+A8h] [rbp-40h]
  __int64 v19; // [rsp+B0h] [rbp-38h]

  TokenInformationLength = 0;
  StringSid = 0LL;
  v4 = -2147467259;
  GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( GetLastError() != 122 )
    return 2147500037LL;
  v5 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
  if ( v5 )
  {
    if ( GetTokenInformation(TokenHandle, TokenUser, v5, TokenInformationLength, &TokenInformationLength) )
    {
      ATL::CSid::CSid(
        (ATL::CSid *)&v14,
        (const struct _SID_IDENTIFIER_AUTHORITY *)&ATL::Sids::SecurityNTAuthority,
        1u,
        18LL);
      v6 = !EqualSid(*v5, pSid2) && ConvertSidToStringSidW(*v5, &StringSid);
      v14 = &ATL::CSid::`vftable';
      v7 = (_QWORD *)(v19 - 24);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 - 24 + 16), 0xFFFFFFFF) <= 1 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
      v8 = (_QWORD *)(v18 - 24);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 - 24 + 16), 0xFFFFFFFF) <= 1 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
      v9 = (_QWORD *)(v17 - 24);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 - 24 + 16), 0xFFFFFFFF) <= 1 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
      v10 = (_QWORD *)(v16 - 24);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 - 24 + 16), 0xFFFFFFFF) <= 1 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 8LL))(*v10);
      if ( v6 )
      {
        v4 = StringCchCopyW(a2, 0x104uLL, (const unsigned __int16 *)StringSid);
        LocalFree(StringSid);
      }
    }
    LocalFree(v5);
  }
  return v4;
}
