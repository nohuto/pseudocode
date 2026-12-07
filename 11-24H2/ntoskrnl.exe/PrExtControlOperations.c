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
  __int64 v9; // rcx
  int v10; // eax
  PVOID v11; // rax
  PVOID ExportedRoutineByName; // rax

  v3 = a1 - 1;
  if ( !v3 )
  {
    LODWORD(v9) = 0;
    if ( a2 && a3 == 12 )
    {
      PatchConfig = (__int64)a2;
      PatchConfigFound = 0;
      return (unsigned int)v9;
    }
    goto LABEL_26;
  }
  v4 = v3 - 2;
  if ( !v4 )
  {
    LODWORD(v9) = 0;
    if ( a2 && a3 == 1 )
    {
      SelfhostEnabled = *(_BYTE *)a2;
      return (unsigned int)v9;
    }
    goto LABEL_26;
  }
  v5 = v4 - 2;
  if ( !v5 )
  {
    if ( a3 == 44 )
    {
      LODWORD(v9) = 0;
      if ( a2 )
      {
        MCUpdateRegistryData = *a2;
        xmmword_140EF7ED0 = a2[1];
        qword_140EF7EE0 = *((_QWORD *)a2 + 4);
        dword_140EF7EE8 = *((_DWORD *)a2 + 10);
        return (unsigned int)v9;
      }
    }
    goto LABEL_26;
  }
  v6 = v5 - 3;
  if ( !v6 )
  {
    ExportedRoutineByName = RtlFindExportedRoutineByName(a2, "UcpUpdateControls");
    v9 = 0LL;
    if ( !ExportedRoutineByName )
    {
      return (unsigned int)v9;
    }
LABEL_15:
    v10 = guard_dispatch_icall_no_overrides(v9);
    goto LABEL_16;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v11 = RtlFindExportedRoutineByName(a2, "UcpUpdateControls");
    LODWORD(v9) = 0;
    if ( !v11 )
    {
      return (unsigned int)v9;
    }
    v9 = 1LL;
    goto LABEL_15;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( a3 == 4 )
    {
      v10 = MicrocodeValidate(*(_DWORD *)a2);
LABEL_16:
      LODWORD(v9) = v10;
      return (unsigned int)v9;
    }
LABEL_26:
    LODWORD(v9) = -1073741811;
    return (unsigned int)v9;
  }
  if ( v8 != 1 || a3 != 1 )
  {
    goto LABEL_26;
  }
  LODWORD(v9) = 0;
  AllowRollback = *(_BYTE *)a2;
  return (unsigned int)v9;
}
