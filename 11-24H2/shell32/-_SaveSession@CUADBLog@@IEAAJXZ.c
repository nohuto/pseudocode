/*
 * XREFs of ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x180048C60
 * Callers:
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800489A0 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18004903C (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180510E2C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x18051117C (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1805112A0 (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1805113A8 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x1805114E4 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1805115D4 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18051190C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x180511BBC (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?_CheckRebuildSession@CUADBLog@@IEAAJXZ @ 0x180048CF4 (-_CheckRebuildSession@CUADBLog@@IEAAJXZ.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180048E80 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    if ( off_180740128[0] == CUADBLog::s_Write )
      result = CUADBLog::s_Write(v3, 0x64Cu, (struct NRWINFO *)v4);
    else
      result = off_180740128[0](v3, 1612u, (struct NRWINFO *)v4);
    if ( (int)result >= 0 )
      *((_DWORD *)this + 711) &= ~2u;
  }
  return result;
}
