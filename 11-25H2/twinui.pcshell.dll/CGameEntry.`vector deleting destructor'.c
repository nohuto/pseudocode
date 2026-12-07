/*
 * XREFs of ??_ECGameEntry@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@KnownGameList@@@Details@WRL@Microsoft@@UEAAKXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CGameEntry *__fastcall CGameEntry::`vector deleting destructor'(CGameEntry *this, const struct std::nothrow_t *a2)
{
  char v3; // di
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  *(_QWORD *)this = &CGameEntry::`vftable';
  v3 = (char)a2;
  v4 = (void *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    operator delete(v4, a2);
  }
  v5 = (void *)*((_QWORD *)this + 8);
  if ( v5 )
  {
    operator delete(v5, a2);
  }
  v6 = (void *)*((_QWORD *)this + 7);
  if ( v6 )
  {
    operator delete(v6, a2);
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (v3 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}
