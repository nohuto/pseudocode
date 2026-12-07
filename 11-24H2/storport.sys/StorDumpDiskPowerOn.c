/*
 * XREFs of StorDumpDiskPowerOn
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall StorDumpDiskPowerOn(__int64 a1)
{
  NTSTATUS result; // eax
  _BYTE *v3; // rcx
  POHANDLE v4; // rcx

  result = 0;
  if ( !a1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v3 = *(_BYTE **)(a1 + 16);
  if ( v3 )
  {
    if ( !*v3 )
    {
      if ( *(_BYTE *)a1 )
      {
        v4 = *(POHANDLE *)(a1 + 8);
        if ( v4 )
        {
          result = PoFxPowerOnCrashdumpDevice(v4, 0LL);
          if ( result >= 0 )
          {
            **(_BYTE **)(a1 + 16) = 1;
          }
        }
      }
    }
  }
  return result;
}
