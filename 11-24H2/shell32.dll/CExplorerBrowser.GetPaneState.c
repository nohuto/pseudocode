/*
 * XREFs of ?GetPaneState@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExplorerBrowser::GetPaneState(CExplorerBrowser *this, const struct _GUID *a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  *a3 = 0;
  v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 12);
  v8 = 0LL;
  if ( (**v6)(v6, &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, &v8) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v3;
}
