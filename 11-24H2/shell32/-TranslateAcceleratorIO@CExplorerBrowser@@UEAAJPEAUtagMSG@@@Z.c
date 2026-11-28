/*
 * XREFs of ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x1801803D0
 * Callers:
 *     <none>
 * Callees:
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800457D0 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::TranslateAcceleratorIO(CExplorerBrowser *this, struct tagMSG *a2)
{
  __int64 v4; // rcx
  int v5; // edi
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // r9
  int v7; // eax
  __int64 v9; // rcx
  int v10; // ebp
  __int64 i; // r14
  __int64 v12; // rbx
  char v13; // bl
  unsigned int v14; // r8d
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0LL;
  v5 = -2147467259;
  v15 = 0LL;
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 17);
  if ( v6 )
  {
    v7 = (**v6)(*((_QWORD *)this + 17), &GUID_000214e3_0000_0000_c000_000000000046, &v15);
    v4 = v15;
    v5 = v7;
  }
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v4 + 40LL))(v4, a2);
    if ( v5 != 1 )
      goto LABEL_8;
    v9 = *((_QWORD *)this + 31);
    if ( v9 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v9 + 72LL))(v9, a2);
      if ( v5 != 1 )
        goto LABEL_8;
    }
    if ( a2->message != 256 || (unsigned int)IUnknown_HasFocusIO(v15) )
      goto LABEL_8;
    v10 = 0;
    for ( i = 0LL; ; i += 6LL )
    {
      if ( v10 >= *((_DWORD *)this + 86) )
        goto LABEL_8;
      v12 = *((_QWORD *)this + 42);
      if ( a2->wParam == *(unsigned __int16 *)(i + v12 + 2) )
      {
        v13 = *(_BYTE *)(i + v12);
        if ( ((v13 & 8) != 0) == GetKeyState(17) < 0 )
          break;
      }
      ++v10;
    }
    v5 = 0;
    if ( *(_WORD *)(*((_QWORD *)this + 42) + 6LL * v10 + 4) != 1 )
    {
      if ( *(_WORD *)(*((_QWORD *)this + 42) + 6LL * v10 + 4) == 2 )
      {
        v14 = 0x2000;
      }
      else
      {
        if ( *(_WORD *)(*((_QWORD *)this + 42) + 6LL * v10 + 4) != 3 )
        {
          if ( (unsigned int)*(unsigned __int16 *)(*((_QWORD *)this + 42) + 6LL * v10 + 4) - 40998 < 2 )
            v5 = 1;
          else
            v5 = -2147467259;
          goto LABEL_8;
        }
        v14 = 0x4000;
      }
      CExplorerBrowser::BrowseObject((CExplorerBrowser *)((char *)this - 144), 0LL, v14);
      goto LABEL_8;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 64LL))(v15);
LABEL_8:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v5;
}
