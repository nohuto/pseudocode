/*
 * XREFs of ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ @ 0x1800105D0
 * Callers:
 *     ?GetUserSid@@YAJPEAXQEAG_K@Z @ 0x18000FBC0 (-GetUserSid@@YAJPEAXQEAG_K@Z.c)
 * Callees:
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x180014C48 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180014C74 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x1800152BC (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
ATL::CSid *ATL::CSid::CSid(ATL::CSid *this, struct _SID_IDENTIFIER_AUTHORITY *a2, BYTE a3, ...)
{
  DWORD v5; // esi
  DWORD *v6; // r14
  DWORD v7; // ebx
  DWORD LengthSid; // eax
  int Error; // eax
  _BYTE Sid[80]; // [rsp+30h] [rbp-88h] BYREF
  BYTE v12; // [rsp+D0h] [rbp+18h] BYREF

  v12 = a3;
  *(_QWORD *)this = &ATL::CSid::`vftable';
  *((_BYTE *)this + 76) = 0;
  *((_DWORD *)this + 20) = 7;
  *((_QWORD *)this + 11) = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  *((_QWORD *)this + 12) = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  *((_QWORD *)this + 13) = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  *((_QWORD *)this + 14) = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  if ( !v12 || GetSidLengthRequired(v12) > 0x44 )
    goto LABEL_13;
  if ( !InitializeSid(Sid, a2, v12) )
    ATL::AtlThrowLastWin32();
  v5 = 0;
  if ( v12 )
  {
    v6 = (DWORD *)&v12;
    do
    {
      v6 += 2;
      v7 = *v6;
      *GetSidSubAuthority(Sid, v5++) = v7;
    }
    while ( v5 < v12 );
  }
  if ( !IsValidSid(Sid) || (LengthSid = GetLengthSid(Sid), LengthSid > 0x44) )
LABEL_13:
    ATL::AtlThrowImpl(-2147024809);
  *((_BYTE *)this + 76) = 1;
  if ( !CopySid(LengthSid, (char *)this + 8, Sid) )
  {
    Error = ATL::AtlHresultFromLastError();
    *((_BYTE *)this + 76) = 0;
    ATL::AtlThrowImpl(Error);
  }
  *((_DWORD *)this + 20) = 8;
  return this;
}
