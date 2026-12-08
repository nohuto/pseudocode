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
  unsigned __int16 Count; // r9
  unsigned __int16 v4; // dx
  __int64 v5; // rcx
  __int64 v6; // rax

  Size = a1->Size;
  Count = Size;
  if ( KeActiveProcessors.Count <= Size )
  {
    Count = KeActiveProcessors.Count;
  }
  a1->Size = Size;
  v4 = 0;
  a1->Count = Count;
  for ( a1->Reserved = 0; v4 < Count; a1->Bitmap[v5] = KeActiveProcessors.Bitmap[v5] )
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
