/*
 * XREFs of ?Skip@CEnumEntry@@UEAAJK@Z @ 0x180432A80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z @ 0x180119FC0 (-GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumEntry::Skip(CEnumEntry *this, unsigned int a2)
{
  int v2; // r14d
  int TravelEntry; // edi
  int v4; // r15d
  unsigned int v5; // ebx
  int i; // r14d
  int v9; // edx
  int v10; // r8d
  struct ITravelEntry *v11; // rcx
  struct ITravelEntry *v13; // [rsp+20h] [rbp-38h] BYREF

  v2 = *((_DWORD *)this + 3);
  TravelEntry = 0;
  v13 = 0LL;
  v4 = v2 & 0x20;
  v5 = 0;
  for ( i = v2 & 1; v5 < a2; ++v5 )
  {
    v9 = *((_DWORD *)this + 4);
    v10 = v9 + *((_DWORD *)this + 5);
    if ( !v4 )
      v10 = *((_DWORD *)this + 5) - v9;
    if ( v10 || i )
    {
      TravelEntry = CTravelLog::GetTravelEntry(*((CTravelLog **)this + 3), *((struct IUnknown **)this + 4), v10, &v13);
      if ( TravelEntry < 0 )
        break;
      v11 = v13;
      ++*((_DWORD *)this + 4);
      ((void (__fastcall *)(struct ITravelEntry *))v11->lpVtbl->Release)(v11);
    }
    else
    {
      --v5;
      *((_DWORD *)this + 4) = v9 + 1;
    }
  }
  if ( v5 != a2 )
    return 1;
  return (unsigned int)TravelEntry;
}
