/*
 * XREFs of PrExtControlOperations
 * Callers:
 *     HalpLoadMicrocode
 *     HalpMcEnumerateAndSetPatchConfig
 *     HalpMcGetRollbackRequest
 *     HalpMcUpdateInitializeBSP
 *     HalpProcInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MicrocodeValidate
 *     RtlFindExportedRoutineByName
 */

__int64 __fastcall PrExtControlOperations(int a1, _OWORD *a2, int a3)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  unsigned int v9; // ecx
  PVOID v11; // rax
  PVOID ExportedRoutineByName; // rax

  v3 = a1 - 1;
  if ( !v3 )
  {
    v9 = 0;
    if ( a2 && a3 == 12 )
    {
      PatchConfig = (__int64)a2;
      PatchConfigFound = 0;
      return v9;
    }
    return (unsigned int)-1073741811;
  }
  v4 = v3 - 2;
  if ( !v4 )
  {
    v9 = 0;
    if ( a2 && a3 == 1 )
    {
      SelfhostEnabled = *(_BYTE *)a2;
      return v9;
    }
    return (unsigned int)-1073741811;
  }
  v5 = v4 - 2;
  if ( !v5 )
  {
    if ( a3 == 44 )
    {
      v9 = 0;
      if ( a2 )
      {
        MCUpdateRegistryData = *a2;
        xmmword_140EF7F10 = a2[1];
        qword_140EF7F20 = *((_QWORD *)a2 + 4);
        dword_140EF7F28 = *((_DWORD *)a2 + 10);
        return v9;
      }
    }
    return (unsigned int)-1073741811;
  }
  v6 = v5 - 3;
  if ( !v6 )
  {
    ExportedRoutineByName = RtlFindExportedRoutineByName(a2, "UcpUpdateControls");
    v9 = 0;
    if ( !ExportedRoutineByName )
    {
      return v9;
    }
    return (unsigned int)guard_dispatch_icall_no_overrides(0LL);
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v11 = RtlFindExportedRoutineByName(a2, "UcpUpdateControls");
    v9 = 0;
    if ( !v11 )
    {
      return v9;
    }
    return (unsigned int)guard_dispatch_icall_no_overrides(1LL);
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( a3 == 4 )
    {
      return (unsigned int)MicrocodeValidate(*(_DWORD *)a2);
    }
    return (unsigned int)-1073741811;
  }
  if ( v8 != 1 || a3 != 1 )
  {
    return (unsigned int)-1073741811;
  }
  v9 = 0;
  AllowRollback = *(_BYTE *)a2;
  return v9;
}
