/*
 * XREFs of ?SetSite@CMenuSFToolbar@@UEAAJPEAUIUnknown@@@Z @ 0x18057AE00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CMenuToolbarBase@@UEAAJPEAUIUnknown@@@Z @ 0x1801CF660 (-SetSite@CMenuToolbarBase@@UEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::SetSite(CMenuSFToolbar *this, struct IUnknown *a2)
{
  int v3; // r9d
  int v4; // r8d
  unsigned int v5; // edx
  unsigned int v6; // ecx

  v3 = CMenuToolbarBase::SetSite(this, a2);
  if ( v3 >= 0 )
  {
    v4 = (*(_DWORD *)(*((_QWORD *)this + 4) + 304LL) >> 21) & 0x200;
    v5 = v4 | *((_DWORD *)this + 28) & 0xFFFFFDFF;
    v6 = (v4 << 6) | *((_DWORD *)this - 4) & 0xFFFF7FFF;
    *((_DWORD *)this + 28) = v5;
    *((_DWORD *)this - 4) = v6 ^ ((unsigned __int16)v6 ^ (unsigned __int16)((_WORD)v5 << 13)) & 0x4000;
    if ( (v5 & 2) != 0 )
      *((_DWORD *)this - 32) |= 0x80u;
  }
  return (unsigned int)v3;
}
