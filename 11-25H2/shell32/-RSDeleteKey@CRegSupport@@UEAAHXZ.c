/*
 * XREFs of ?RSDeleteKey@CRegSupport@@UEAAHXZ @ 0x1805C9560
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegSupport::RSDeleteKey(HKEY *this)
{
  unsigned int v1; // ebx
  const WCHAR *v3; // rax
  _BYTE v5[528]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( this[4] )
  {
    v3 = (const WCHAR *)(*((__int64 (__fastcall **)(HKEY *, _BYTE *, __int64))*this + 13))(this, v5, 260LL);
    return SHDeleteKeyW(this[4], v3) == 0;
  }
  return v1;
}
