/*
 * XREFs of ?SetBase@CEnumEntry@@QEAAXXZ @ 0x1804329B8
 * Callers:
 *     ?Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z @ 0x18043247C (-Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z.c)
 *     ?Reset@CEnumEntry@@UEAAJXZ @ 0x180432960 (-Reset@CEnumEntry@@UEAAJXZ.c)
 * Callees:
 *     ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z @ 0x180119FC0 (-GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEnumEntry::SetBase(CEnumEntry *this)
{
  int v2; // ecx
  int i; // r8d
  struct ITravelEntry *v4; // rcx
  struct ITravelEntry *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v2 = *((_DWORD *)this + 3);
  if ( (v2 & 0x30) == 0x30 )
  {
    *((_DWORD *)this + 5) = -1;
    for ( i = -1;
          (int)CTravelLog::GetTravelEntry(*((CTravelLog **)this + 3), *((struct IUnknown **)this + 4), i, &v5) >= 0;
          i = *((_DWORD *)this + 5) )
    {
      v4 = v5;
      --*((_DWORD *)this + 5);
      ((void (__fastcall *)(struct ITravelEntry *))v4->lpVtbl->Release)(v4);
    }
    ++*((_DWORD *)this + 5);
  }
  else if ( (v2 & 1) == 0 )
  {
    *((_DWORD *)this + 5) = (v2 & 0x10) != 0 ? -1 : 1;
  }
}
