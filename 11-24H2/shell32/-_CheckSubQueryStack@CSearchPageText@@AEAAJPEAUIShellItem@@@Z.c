/*
 * XREFs of ?_CheckSubQueryStack@CSearchPageText@@AEAAJPEAUIShellItem@@@Z @ 0x18037CD34
 * Callers:
 *     ?_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z @ 0x18037CBE4 (-_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800410CC (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012D2B4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchPageText::_CheckSubQueryStack(CSearchPageText *this, struct IShellItem *a2)
{
  HDPA *v2; // rsi
  int v4; // edi
  int appended; // ebx
  struct _DPA *v6; // rcx
  int v7; // eax
  PVOID Ptr; // rax
  int v9; // eax
  int v11; // [rsp+30h] [rbp-28h] BYREF

  v2 = (HDPA *)((char *)this + 232);
  if ( *((_QWORD *)this + 29)
    || CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 29, 1) )
  {
    v4 = 0;
    appended = 0;
    do
    {
      v6 = *v2;
      if ( *v2 )
      {
        v7 = *(_DWORD *)v6;
      }
      else
      {
        v7 = 0;
        v6 = 0LL;
      }
      if ( v4 >= v7 )
        break;
      Ptr = DPA_GetPtr(v6, v4);
      v11 = 0;
      v9 = (*(__int64 (__fastcall **)(PVOID, struct IShellItem *, __int64, int *))(*(_QWORD *)Ptr + 56LL))(
             Ptr,
             a2,
             0x10000000LL,
             &v11);
      appended = v9;
      if ( v9 >= 0 && !v11 )
        return (unsigned int)-2147467259;
      ++v4;
    }
    while ( v9 >= 0 );
    if ( appended >= 0 )
    {
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v2, a2);
      if ( appended >= 0 )
        ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)appended;
}
