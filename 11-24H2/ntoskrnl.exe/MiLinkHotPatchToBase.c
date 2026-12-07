/*
 * XREFs of MiLinkHotPatchToBase
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiCreateBootDriverHotPatchLinkage
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiUpdatePatchInProgress
 */

__int64 *__fastcall MiLinkHotPatchToBase(__int64 a1, __int64 a2, int a3)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v7; // rdx
  __int64 *result; // rax
  __int64 **v9; // r8

  if ( (MiFlags & 0x30) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    MiUpdatePatchInProgress(a1, a2, 3);
  }
  else
  {
    CurrentIrql = 17;
  }
  *(_DWORD *)(a2 + 184) |= 0x80u;
  v7 = a1 + 256;
  *(_QWORD *)(a2 + 248) = a1;
  result = (__int64 *)(a2 + 256);
  *(_DWORD *)(a2 + 272) = a3;
  v9 = *(__int64 ***)(a1 + 264);
  if ( *v9 != (__int64 *)(a1 + 256) )
  {
    __fastfail(3u);
  }
  *result = v7;
  *(_QWORD *)(a2 + 264) = v9;
  *v9 = result;
  *(_QWORD *)(a1 + 264) = result;
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v7) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
    }
    result = (__int64 *)CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
