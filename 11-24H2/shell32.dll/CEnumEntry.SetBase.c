/*
 * XREFs of ?SetBase@CEnumEntry@@QEAAXXZ
 * Callers:
 *     ?Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z
 *     ?Reset@CEnumEntry@@UEAAJXZ
 * Callees:
 *     ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
