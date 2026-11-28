/*
 * XREFs of ?SelectItemRelative@CShellFolderView@@UEAAJH@Z @ 0x18055DA20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderView::SelectItemRelative(CShellFolderView *this, int a2)
{
  unsigned int v2; // ebx
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v6; // edi
  int v7; // ecx
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  int v9; // [rsp+28h] [rbp-18h] BYREF
  int v10; // [rsp+2Ch] [rbp-14h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 8) )
    return 2147942405LL;
  v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 15);
  v6 = 1;
  v8 = 0LL;
  if ( v5 && (**v5)(v5, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v8) >= 0 )
  {
    v10 = 0;
    v9 = 0;
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v8 + 56LL))(v8, 2LL, &v9) >= 0
      && v9 > 1
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 72LL))(v8, &v10) >= 0 )
    {
      v7 = a2 + v10;
      if ( a2 + v10 >= 0 )
      {
        if ( v7 > v9 - 1 )
          v7 = v9 - 1;
        v2 = v7;
      }
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 120LL))(v8, v2, 77LL);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
