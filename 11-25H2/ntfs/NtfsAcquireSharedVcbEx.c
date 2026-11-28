/*
 * XREFs of NtfsAcquireSharedVcbEx @ 0x1401A0F00
 * Callers:
 *     NtfsCommonSetInformation @ 0x1401A2290 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 */

char __fastcall NtfsAcquireSharedVcbEx(__int64 a1, __int64 a2, char a3)
{
  int v5; // edi
  BOOLEAN v6; // bp
  int i; // eax
  unsigned int v8; // eax
  void *v9; // rcx

  v5 = a3 & 2;
  if ( (a3 & 2) != 0 )
  {
    v6 = 0;
  }
  else if ( (a3 & 4) != 0 )
  {
    v6 = 1;
  }
  else
  {
    v6 = *(_BYTE *)(a1 + 12) & 1;
  }
  for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
  {
    v8 = i - 1;
    *(_DWORD *)(a1 + 288) = v8;
    v9 = *(void **)(a1 + 16 * (v8 + 19LL));
    if ( v9 )
    {
      CcUnpinData(v9);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
    }
  }
  if ( ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2160), v6) )
    return 1;
  if ( !v5 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
  return 0;
}
