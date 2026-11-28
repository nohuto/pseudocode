/*
 * XREFs of ?ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x180507C80
 * Callers:
 *     ??1CBackPropSheetPage@@UEAA@XZ @ 0x180507090 (--1CBackPropSheetPage@@UEAA@XZ.c)
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050801C (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ReleaseActiveDesktop(struct IActiveDesktop **a1)
{
  __int64 v2; // rcx

  v2 = (__int64)*a1;
  if ( v2 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2) )
    *a1 = 0LL;
  return 0LL;
}
