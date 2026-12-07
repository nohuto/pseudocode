/*
 * XREFs of ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_SetText@CInfoPaneInner@@AEAAJXZ
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     IsViewOfSpecialFolder
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::GetFolder(CDefView *this, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rax
  void **v5; // rsi
  const struct _GUID *v6; // rdi
  HRESULT v7; // ecx
  __int64 v8; // rax
  __int64 (__fastcall ***v9)(_QWORD); // r9
  __int64 (__fastcall ***v11)(_QWORD, const struct _GUID *, void **); // r9
  void *v12; // rcx
  IShellItem *v13; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellItemArray.Data1;
  v5 = a3;
  v6 = a2;
  v7 = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellItemArray.Data1 )
  {
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellItemArray.Data4;
  }
  if ( v4 )
  {
    v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IParentAndItem.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IParentAndItem.Data1 )
    {
      v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IParentAndItem.Data4;
    }
    if ( !v8 )
    {
      v11 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 101);
      if ( !v11 )
      {
        return (unsigned int)v7;
      }
      return (unsigned int)(**v11)(v11, a2, a3);
    }
    v9 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 77);
    if ( v9 )
    {
      v7 = (**v9)(*((_QWORD *)this + 77));
      if ( v7 < 0 )
      {
        v11 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 101);
        if ( v11 )
        {
          a3 = v5;
          a2 = v6;
          return (unsigned int)(**v11)(v11, a2, a3);
        }
      }
    }
  }
  else
  {
    *a3 = 0LL;
    v12 = (void *)*((_QWORD *)this + 145);
    if ( !v12 )
    {
      v13 = (IShellItem *)*((_QWORD *)this + 101);
      ppv = 0LL;
      v7 = SHCreateShellItemArrayFromShellItem(v13, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
      if ( v7 < 0 )
      {
        return (unsigned int)v7;
      }
      v12 = ppv;
      *((_QWORD *)this + 145) = ppv;
    }
    *v5 = v12;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
    return 0;
  }
  return (unsigned int)v7;
}
