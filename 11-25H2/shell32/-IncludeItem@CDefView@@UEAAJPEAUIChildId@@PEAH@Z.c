/*
 * XREFs of ?IncludeItem@CDefView@@UEAAJPEAUIChildId@@PEAH@Z @ 0x1801182E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::IncludeItem(CDefView *this, struct IChildId *a2, int *a3)
{
  int v3; // edi
  __int64 v4; // rbx
  BOOL v8; // ecx
  __int64 v9; // r14
  unsigned int (__fastcall *v10)(__int64, _QWORD, _QWORD, __int64); // rbx
  __int64 v11; // rax
  __int64 (__fastcall *v13)(__int64, char *, __int64); // r14
  __int64 v14; // rax
  char *v15; // rdx

  *a3 = 1;
  v3 = 0;
  v4 = *((_QWORD *)this + 37);
  v8 = 1;
  if ( v4 )
  {
    v13 = *(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v4 + 40LL);
    v14 = (*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)a2 + 24LL))(a2);
    v15 = (char *)*((_QWORD *)this + 32);
    if ( !v15 )
      v15 = (char *)this - 352;
    v8 = v13(v4, v15, v14) != 1;
    *a3 = v8;
  }
  v9 = *((_QWORD *)this + 73);
  if ( v9 && v8 )
  {
    v10 = *(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v9 + 24LL);
    v11 = (*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)a2 + 24LL))(a2);
    LOBYTE(v3) = v10(v9, *((_QWORD *)this + 34), 0LL, v11) != 1;
    *a3 = v3;
  }
  return 0LL;
}
