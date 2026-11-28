/*
 * XREFs of ?get_CurrentViewMode@CShellFolderView@@UEAAJPEAI@Z @ 0x18055DD90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderView::get_CurrentViewMode(CShellFolderView *this, unsigned int *a2)
{
  unsigned int v4; // ebx
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 8) )
    return 2147942405LL;
  if ( !a2 )
    return 2147942487LL;
  v6 = 0LL;
  v4 = 1;
  v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 15);
  if ( v5 )
  {
    if ( (**v5)(v5, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v6) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return v4;
}
