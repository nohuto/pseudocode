/*
 * XREFs of ACPIBuildProcessPowerResourcePhaseSta
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteGeneric
 *     FreeDataBuffs
 */

__int64 __fastcall ACPIBuildProcessPowerResourcePhaseSta(__int64 a1)
{
  __int64 v1; // rbx
  __int64 *i; // rcx
  __int64 **v4; // rax

  v1 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 32) = 0;
  if ( (*(_DWORD *)(v1 + 16) & 0x1000LL) == 0 )
  {
    if ( *(_WORD *)(a1 + 82) != 1 )
    {
      KeBugCheckEx(0xA5u, 8uLL, *(_QWORD *)(v1 + 32), *(_QWORD *)(a1 + 56), *(unsigned __int16 *)(a1 + 82));
    }
    _InterlockedOr64((volatile signed __int64 *)(v1 + 16), 1uLL);
    dword_14008BD48 = 0;
    pszDest = 0;
    FreeDataBuffs(a1 + 80, 1uLL);
  }
  _InterlockedOr64((volatile signed __int64 *)(v1 + 16), 2uLL);
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  for ( i = *(__int64 **)AcpiPowerNodeList;
        i != (__int64 *)AcpiPowerNodeList && *((_BYTE *)i + 40) < *(_BYTE *)(v1 + 40);
        i = (__int64 *)*i )
  {
    ;
  }
  v4 = (__int64 **)i[1];
  if ( *v4 != i )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v1 = i;
  *(_QWORD *)(v1 + 8) = v4;
  *v4 = (__int64 *)v1;
  i[1] = v1;
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  ACPIBuildCompleteGeneric(0LL, 0, 0LL, a1);
  return 0LL;
}
