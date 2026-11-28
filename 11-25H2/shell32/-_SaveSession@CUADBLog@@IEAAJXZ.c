/*
 * XREFs of ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800777B0
 * Callers:
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800774F0 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180077B8C (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1805213EC (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x18052173C (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x180521860 (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x180521968 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x180521AA4 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180521B94 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x180521ECC (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x18052217C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?_CheckRebuildSession@CUADBLog@@IEAAJXZ @ 0x180077844 (-_CheckRebuildSession@CUADBLog@@IEAAJXZ.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1800779D0 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUADBLog::_SaveSession(CUADBLog *this)
{
  __int64 result; // rax
  char *v3; // rcx
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  v4[0] = this;
  v4[1] = L"UEME_CTLSESSION";
  CUADBLog::_CheckRebuildSession(this);
  result = 1LL;
  if ( (*((_BYTE *)this + 2844) & 2) != 0 )
  {
    v3 = (char *)this + 1232;
    if ( off_18075B128[0] == CUADBLog::s_Write )
      result = CUADBLog::s_Write(v3, 0x64Cu, (struct NRWINFO *)v4);
    else
      result = off_18075B128[0](v3, 1612u, (struct NRWINFO *)v4);
    if ( (int)result >= 0 )
      *((_DWORD *)this + 711) &= ~2u;
  }
  return result;
}
