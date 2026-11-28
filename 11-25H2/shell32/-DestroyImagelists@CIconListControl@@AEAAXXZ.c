/*
 * XREFs of ?DestroyImagelists@CIconListControl@@AEAAXXZ @ 0x18006B0E8
 * Callers:
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x180415760 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ImageList_Destroy @ 0x180069FD8 (ImageList_Destroy.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CIconListControl::DestroyImagelists(CIconListControl *this)
{
  struct _IMAGELIST *v2; // rsi
  DWORD LastError; // ebx

  v2 = (struct _IMAGELIST *)*((_QWORD *)this + 43);
  if ( v2 )
  {
    LastError = GetLastError();
    ImageList_Destroy(v2);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 43) = 0LL;
}
