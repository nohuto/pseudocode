/*
 * XREFs of ?GetCplRoot@CNavigateButton@@CAJPEAUIShellBrowser@@PEAPEFAU_ITEMIDLIST@@@Z @ 0x180590B50
 * Callers:
 *     ?Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z @ 0x180590C60 (-Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNavigateButton::GetCplRoot(struct IShellBrowser *a1, struct _ITEMIDLIST **a2)
{
  struct IShellBrowserVtbl *lpVtbl; // rax
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+20h] BYREF
  __int64 v7; // [rsp+50h] [rbp+30h] BYREF
  __int64 v8; // [rsp+58h] [rbp+38h] BYREF

  lpVtbl = a1->lpVtbl;
  v8 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellBrowser *, __int64 *))lpVtbl->QueryActiveShellView)(a1, &v8);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
           v8,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v7);
    if ( v4 >= 0 )
    {
      v6 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 40LL))(
             v7,
             &GUID_52b14a6a_58f1_45bd_b00a_dce7403d951e,
             &v6);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST **))(*(_QWORD *)v6 + 24LL))(v6, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
