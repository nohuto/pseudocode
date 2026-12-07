/*
 * XREFs of ?AddDestroyedMenuAllocation@tagDESKTOPMENULOCKSTATE@@QEAAHPEAX@Z
 * Callers:
 *     Menus::FreeOrDeferUMenuAllocation
 * Callees:
 *     <none>
 */

__int64 __fastcall tagDESKTOPMENULOCKSTATE::AddDestroyedMenuAllocation(tagDESKTOPMENULOCKSTATE *this, void *a2)
{
  __int64 result; // rax
  __int64 v5; // r8

  result = Win32AllocPoolWithQuotaZInit(16LL, 1852140885LL);
  v5 = result;
  if ( result )
  {
    *(_QWORD *)(result + 8) = a2;
    *(_QWORD *)result = *((_QWORD *)this + 2);
    result = 1LL;
    *((_QWORD *)this + 2) = v5;
  }
  return result;
}
