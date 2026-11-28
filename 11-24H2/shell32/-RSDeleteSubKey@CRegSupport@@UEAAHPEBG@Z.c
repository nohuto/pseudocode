/*
 * XREFs of ?RSDeleteSubKey@CRegSupport@@UEAAHPEBG@Z @ 0x1805B2E30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegSupport::RSDeleteSubKey(CRegSupport *this, const unsigned __int16 *a2)
{
  unsigned int v4; // edi
  HKEY v5; // rax
  HKEY v6; // rbp
  LSTATUS v7; // ebx

  v4 = 0;
  v5 = (HKEY)(*(__int64 (__fastcall **)(CRegSupport *, _QWORD))(*(_QWORD *)this + 72LL))(this, 0LL);
  v6 = v5;
  if ( v5 )
  {
    v7 = SHDeleteKeyW(v5, a2);
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, v6);
    LOBYTE(v4) = v7 == 0;
  }
  return v4;
}
