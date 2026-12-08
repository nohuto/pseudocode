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

__int64 __fastcall KeQueryActiveProcessorAffinity2(struct _KAFFINITY_EX *a1)
{
  unsigned __int16 Size; // dx
  unsigned __int16 v3; // r9
  unsigned __int16 v4; // dx
  __int64 v5; // rcx
  __int64 v6; // rax

  Size = a1->Size;
  v3 = Size;
  if ( (unsigned __int16)KeActiveProcessors <= Size )
  {
    v3 = KeActiveProcessors;
  }
  a1->Size = Size;
  v4 = 0;
  a1->Count = v3;
  for ( a1->Reserved = 0; v4 < v3; a1->Bitmap[v5] = *((_QWORD *)&KeActiveProcessors + v5 + 1) )
  {
    v5 = v4++;
  }
  while ( v4 < a1->Size )
  {
    v6 = v4++;
    a1->Bitmap[v6] = 0LL;
  }
  return (unsigned int)KeNumberProcessors_0;
}
