/*
 * XREFs of ?ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z
 * Callers:
 *     ??1CBackPropSheetPage@@UEAA@XZ
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ReleaseActiveDesktop(struct IActiveDesktop **a1)
{
  __int64 v2; // rcx

  v2 = (__int64)*a1;
  if ( v2 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2) )
  {
    *a1 = 0LL;
  }
  return 0LL;
}
