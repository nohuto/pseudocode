/*
 * XREFs of ?UpdateClientInfo@CDesktopTree@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$vector_facade@PEAVCResponseItemBase@@V?$buffer_impl@PEAVCResponseItemBase@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?push_back@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBQEAVCOverlayContext@@@Z
 *     ?UpdateClientBounds@CVisualTree@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDesktopTree::UpdateClientInfo(CDesktopTree *this, __int64 a2, double a3)
{
  char *v3; // rbp
  __int64 v5; // rdx
  __int64 (__fastcall ****v6)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall ****v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v3 = (char *)this + 4040;
  detail::vector_facade<CResponseItemBase *,detail::buffer_impl<CResponseItemBase *,2,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 505);
  *((_QWORD *)this + 512) = 0LL;
  v6 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 306);
  v7 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 307);
  while ( v6 != v7 )
  {
    v8 = *v6;
    v12 = 0LL;
    if ( (int)(**v8)(v8, &GUID_246c9be3_da00_417e_8eb0_aefc3aebe2a9, &v12) >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 72LL))(v12);
      if ( v13 )
      {
        detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,4,1,detail::liberal_expansion_policy>>::push_back(
          (__int64)v3,
          &v13);
      }
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v9 = *v6;
    v12 = 0LL;
    v10 = (**v9)(v9, &GUID_7c976d93_9dfd_4286_b10c_4603653cf4d3, &v12);
    v11 = v12;
    if ( v10 >= 0 )
    {
      *((_QWORD *)this + 512) = v12;
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    ++v6;
  }
  CVisualTree::UpdateClientBounds(this, v5, a3);
}
