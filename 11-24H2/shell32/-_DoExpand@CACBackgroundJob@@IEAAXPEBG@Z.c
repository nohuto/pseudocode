/*
 * XREFs of ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1801F29CC
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z @ 0x1801F2480 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801C61D8 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z @ 0x180440818 (-IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z.c)
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804B98E0 (-CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180532340 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CACBackgroundJob::_DoExpand(CACBackgroundJob *this, const struct _GUID *a2)
{
  const WCHAR *i; // rdx
  const unsigned __int16 *v5; // rax
  struct ICancelMethodCalls *v6; // [rsp+20h] [rbp-C8h] BYREF
  _WORD v7[68]; // [rsp+30h] [rbp-B8h] BYREF
  _WORD *v8; // [rsp+B8h] [rbp-30h]
  int v9; // [rsp+C0h] [rbp-28h]

  if ( *((_QWORD *)this + 3) )
  {
    v6 = 0LL;
    if ( (int)CCancelWithEvent_CreateInstance(*((HANDLE *)this + 4), a2, (void **)&v6) >= 0 )
    {
      IUnknown_SetCancelObject(*((struct IUnknown **)this + 3), v6);
      ((void (__fastcall *)(struct ICancelMethodCalls *))v6->lpVtbl->Release)(v6);
    }
    if ( LOWORD(a2->Data1) )
    {
      for ( i = (const WCHAR *)a2 + lstrlenW((LPCWSTR)a2); ; i = v5 )
      {
        v5 = CharPrevW((LPCWSTR)a2, i);
        if ( v5 == (const unsigned __int16 *)a2 )
          break;
        if ( *v5 == 47 )
          goto LABEL_13;
        if ( *v5 == 92 )
          break;
      }
      if ( *v5 != 47 && *v5 != 92 )
        goto LABEL_16;
LABEL_13:
      v7[0] = 0;
      v8 = v7;
      v9 = 65;
      if ( (int)ShStrW::SetStr((ShStrW *)v7, (const unsigned __int16 *)a2, ((char *)(v5 + 1) - (char *)a2) >> 1) >= 0 )
        (*(void (__fastcall **)(_QWORD, _WORD *))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), v8);
      ShStrW::Reset((ShStrW *)v7);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), &pszStart);
    }
LABEL_16:
    IUnknown_SetCancelObject(*((struct IUnknown **)this + 3), 0LL);
  }
}
