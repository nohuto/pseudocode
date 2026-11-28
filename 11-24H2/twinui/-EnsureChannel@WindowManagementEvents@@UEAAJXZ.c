/*
 * XREFs of ?EnsureChannel@WindowManagementEvents@@UEAAJXZ @ 0x1803652B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WindowManagementEvents::EnsureChannel(WindowManagementEvents *this)
{
  __int64 v1; // rdx
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 5);
  if ( !v1 )
  {
    v2 = -2147023728;
    v3 = 451LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 6) + 24LL))(
         *((_QWORD *)this + 6),
         v1,
         1LL);
  if ( v2 < 0 )
  {
    v3 = 452LL;
    goto LABEL_3;
  }
  return 0LL;
}
