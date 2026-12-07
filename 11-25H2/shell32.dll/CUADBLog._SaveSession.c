/*
 * XREFs of ?_SaveSession@CUADBLog@@IEAAJXZ
 * Callers:
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 * Callees:
 *     ?_CheckRebuildSession@CUADBLog@@IEAAJXZ
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUADBLog::_SaveSession(WCHAR *this)
{
  __int64 result; // rax
  BYTE *v3; // rcx
  LPCWCH v4[2]; // [rsp+20h] [rbp-28h] BYREF

  v4[0] = this;
  v4[1] = L"UEME_CTLSESSION";
  CUADBLog::_CheckRebuildSession((CUADBLog *)this);
  result = 1LL;
  if ( (this[1422] & 2) != 0 )
  {
    v3 = (BYTE *)(this + 616);
    if ( (__int64 (__fastcall *)(const BYTE *, DWORD, LPCWCH *))off_18075B128[0] == CUADBLog::s_Write )
    {
      result = CUADBLog::s_Write(v3, 0x64Cu, v4);
    }
    else
    {
      result = off_18075B128[0](v3, 1612u, (struct NRWINFO *)v4);
    }
    if ( (int)result >= 0 )
    {
      *((_DWORD *)this + 711) &= ~2u;
    }
  }
  return result;
}
