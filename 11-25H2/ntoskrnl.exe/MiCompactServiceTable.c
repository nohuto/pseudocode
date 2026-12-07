/*
 * XREFs of MiCompactServiceTable
 * Callers:
 *     MmCompactServiceTable
 *     MmLoadSystemImageEx
 * Callees:
 *     KeCompactServiceTable
 *     MiSectionControlArea
 *     MiSetImageProtection
 *     RtlFindExportedRoutineByName
 */

__int64 __fastcall MiCompactServiceTable(__int64 a1)
{
  PVOID ExportedRoutineByName; // rbp
  unsigned int *v3; // r14
  PVOID v4; // r15
  PVOID v5; // rsi
  unsigned int *v6; // rdi
  PVOID v7; // r12
  int v8; // r13d
  unsigned int v9; // edi
  __int64 v10; // rcx
  int v12; // [rsp+60h] [rbp+8h]

  ExportedRoutineByName = RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "W32pServiceTable");
  if ( !ExportedRoutineByName )
  {
    return 3221225594LL;
  }
  v3 = (unsigned int *)RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "W32pServiceLimit");
  if ( !v3 )
  {
    return 3221225594LL;
  }
  v4 = RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "W32pArgumentTable");
  if ( !v4 )
  {
    return 3221225594LL;
  }
  v5 = RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "W32pServiceTableFilter");
  if ( !v5 )
  {
    return 3221225594LL;
  }
  v6 = (unsigned int *)RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "W32pServiceLimitFilter");
  if ( !v6 )
  {
    return 3221225594LL;
  }
  v7 = RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "W32pArgumentTableFilter");
  if ( !v7 )
  {
    return 3221225594LL;
  }
  v8 = 4 * *v3;
  MiSetImageProtection(a1, (unsigned __int64)ExportedRoutineByName, v8, 4u);
  v12 = 4 * *v6;
  MiSetImageProtection(a1, (unsigned __int64)v5, v12, 4u);
  KeCompactServiceTable((__int64)v5, (__int64)v7, *v6, 3, *(_QWORD *)(a1 + 48));
  v9 = 1;
  KeCompactServiceTable((__int64)ExportedRoutineByName, (__int64)v4, *v3, 1, *(_QWORD *)(a1 + 48));
  v10 = *(_QWORD *)(a1 + 112);
  if ( v10 )
  {
    if ( *(_QWORD *)(MiSectionControlArea(v10) + 144) )
    {
      v9 = 256;
    }
  }
  MiSetImageProtection(a1, (unsigned __int64)ExportedRoutineByName, v8, v9);
  MiSetImageProtection(a1, (unsigned __int64)v5, v12, v9);
  return 0LL;
}
