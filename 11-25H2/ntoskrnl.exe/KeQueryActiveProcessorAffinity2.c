/*
 * XREFs of KeQueryActiveProcessorAffinity2
 * Callers:
 *     EtwpGetMicroarchitecturalPmcAffinity
 *     PpmCheckInitProcessors
 *     PpmInstallPlatformIdleStates
 *     PpmRegisterPerfStates
 * Callees:
 *     <none>
 */

__int64 __fastcall KeQueryActiveProcessorAffinity2(__int64 a1)
{
  unsigned __int16 v1; // dx
  unsigned __int16 v3; // r9
  unsigned __int16 v4; // dx
  __int64 v5; // rcx
  __int64 v6; // rax

  v1 = *(_WORD *)(a1 + 2);
  v3 = v1;
  if ( (unsigned __int16)KeActiveProcessors <= v1 )
  {
    v3 = KeActiveProcessors;
  }
  *(_WORD *)(a1 + 2) = v1;
  v4 = 0;
  *(_WORD *)a1 = v3;
  for ( *(_DWORD *)(a1 + 4) = 0; v4 < v3; *(_QWORD *)(a1 + 8 * v5 + 8) = *((_QWORD *)&KeActiveProcessors + v5 + 1) )
  {
    v5 = v4++;
  }
  while ( v4 < *(_WORD *)(a1 + 2) )
  {
    v6 = v4++;
    *(_QWORD *)(a1 + 8 * v6 + 8) = 0LL;
  }
  return (unsigned int)KeNumberProcessors_0;
}
