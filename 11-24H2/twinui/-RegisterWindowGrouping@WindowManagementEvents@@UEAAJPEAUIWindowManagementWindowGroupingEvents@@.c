/*
 * XREFs of ?RegisterWindowGrouping@WindowManagementEvents@@UEAAJPEAUIWindowManagementWindowGroupingEvents@@@Z @ 0x1800BE0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowManagementEvents::RegisterWindowGrouping(
        WindowManagementEvents *this,
        struct IWindowManagementWindowGroupingEvents *a2)
{
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 16) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CB,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IWindowManagementWindowGroupingEvents *))(*(_QWORD *)a2 + 8LL))(a2);
      v5 = *((_QWORD *)this + 16);
      *((_QWORD *)this + 16) = a2;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return 0LL;
  }
}
