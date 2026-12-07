/*
 * XREFs of ?DestroyImagelists@CIconListControl@@AEAAXXZ
 * Callers:
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ
 * Callees:
 *     ImageList_Destroy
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
