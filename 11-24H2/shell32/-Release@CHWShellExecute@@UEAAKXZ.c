/*
 * XREFs of ?Release@CHWShellExecute@@UEAAKXZ @ 0x1803F6780
 * Callers:
 *     CHWShellExecute_CreateInstance @ 0x1803F67E0 (CHWShellExecute_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CHWShellExecute::Release(CHWShellExecute *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CHWShellExecute::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
