/*
 * XREFs of ?Next@CEnumEntry@@UEAAJKPEAPEAUITravelLogEntry@@PEAK@Z @ 0x18043AB50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z @ 0x180114700 (-GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumEntry::Next(CEnumEntry *this, unsigned int a2, struct ITravelLogEntry **a3, unsigned int *a4)
{
  int v4; // r15d
  int TravelEntry; // ebp
  int v6; // r12d
  int v7; // r15d
  __int64 i; // rbx
  int v13; // edx
  int v14; // r8d
  struct ITravelEntry *v15; // rcx
  struct ITravelEntry *v17; // [rsp+20h] [rbp-48h] BYREF

  v4 = *((_DWORD *)this + 3);
  TravelEntry = 0;
  v17 = 0LL;
  v6 = v4 & 0x20;
  v7 = v4 & 1;
  if ( a4 )
    *a4 = 0;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v13 = *((_DWORD *)this + 4);
    v14 = v13 + *((_DWORD *)this + 5);
    if ( !v6 )
      v14 = *((_DWORD *)this + 5) - v13;
    if ( v14 || v7 )
    {
      TravelEntry = CTravelLog::GetTravelEntry(*((CTravelLog **)this + 3), *((struct IUnknown **)this + 4), v14, &v17);
      if ( TravelEntry < 0 )
        break;
      v15 = v17;
      ++*((_DWORD *)this + 4);
      ((void (__fastcall *)(struct ITravelEntry *, GUID *, struct ITravelLogEntry **))v15->lpVtbl->QueryInterface)(
        v15,
        &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
        &a3[i]);
      ((void (__fastcall *)(struct ITravelEntry *))v17->lpVtbl->Release)(v17);
    }
    else
    {
      LODWORD(i) = i - 1;
      *((_DWORD *)this + 4) = v13 + 1;
    }
  }
  if ( a4 )
    *a4 = i;
  if ( (_DWORD)i != a2 )
  {
    TravelEntry = 1;
    if ( (unsigned int)i < a2 )
      memset_0(&a3[i], 0, 8LL * (a2 - (unsigned int)i));
  }
  return (unsigned int)TravelEntry;
}
