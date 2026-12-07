/*
 * XREFs of ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z
 *     ?DestroyCallback@?$CDPA@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAXP6AHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z1@Z
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLegacyViewState::_SyncOrder(CLegacyViewState *this, struct IViewSettings **a2)
{
  unsigned int v4; // ebx
  int *v5; // rax
  int *v6; // rax
  INT_PTR v7; // rbp
  __int64 v8; // r14
  PVOID Ptr; // r10
  int v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  if ( (unsigned int)IViewSettings_IsCustomOrder(a2[131]) )
  {
    v12 = 0LL;
    if ( (**(int (__fastcall ***)(struct IViewSettings *, GUID *, __int64 *))a2[117])(
           a2[117],
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v12) >= 0 )
    {
      v5 = (int *)*((_QWORD *)this + 1);
      if ( v5 )
      {
        if ( *v5 > 0 )
        {
          v4 = 1;
          CListViewHost::_SetRedraw((CListViewHost *)a2, 0);
          v6 = (int *)*((_QWORD *)this + 1);
          if ( v6 && *v6 > 0 )
          {
            v7 = 0LL;
            v8 = (unsigned int)*v6;
            do
            {
              Ptr = DPA_GetPtr(*((HDPA *)this + 1), v7);
              if ( Ptr )
              {
                v11 = 0;
                (*(void (__fastcall **)(__int64, PVOID, _QWORD, int *))(*(_QWORD *)v12 + 56LL))(v12, Ptr, 0LL, &v11);
              }
              ++v7;
              --v8;
            }
            while ( v8 );
          }
          CListViewHost::_SetRedraw((CListViewHost *)a2, 1);
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
  }
  CDPA<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::DestroyCallback((struct _DPA **)this + 1);
  return v4;
}
