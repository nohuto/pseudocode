/*
 * XREFs of ?QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180019BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180017F00 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CNavigationSite::QueryService(
        CNavigationSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rcx
  HRESULT result; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  CDefView *v14; // rcx
  int (__fastcall *v15)(CDefView *, const struct _GUID *, const struct _GUID *, void **); // rax

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
  if ( v5 )
  {
    *a4 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    result = -2147467263;
    while ( v9 < *((_QWORD *)this - 6) )
    {
      v12 = *((_QWORD *)this - 7);
      v13 = *(_QWORD *)(v10 + v12 + 8) - *(_QWORD *)&a2->Data1;
      if ( !v13 )
        v13 = *(_QWORD *)(v10 + v12 + 16) - *(_QWORD *)a2->Data4;
      if ( !v13 )
      {
        v14 = *(CDefView **)(v10 + v12);
        v15 = *(int (__fastcall **)(CDefView *, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v14 + 24LL);
        if ( v15 == CDefView::QueryService )
          result = CDefView::QueryService(v14, a2, a3, a4);
        else
          result = v15(v14, a2, a3, a4);
        break;
      }
      ++v9;
      v10 += 32LL;
    }
  }
  else
  {
    result = QISearch((char *)this - 64, &`CNavigationSite::QueryInterface'::`2'::qit, a3, a4);
  }
  if ( result < 0 )
    return IUnknown_QueryService(*((IUnknown **)this - 1), a2, a3, a4);
  return result;
}
