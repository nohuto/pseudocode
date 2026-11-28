/*
 * XREFs of ?_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x180352D80
 * Callers:
 *     ?_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x180352F20 (-_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 * Callees:
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x180015E2C (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPreviewMetadataInner::_Remember(CPreviewMetadataInner *this, struct CMetadataElement *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  HRESULT v9; // eax
  void **ppv; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  struct IUnknown *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF

  v4 = *((_QWORD *)a2 + 31);
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 376);
    v6 = 0;
    LODWORD(v14) = 0;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v5 + 152LL))(v5, &v14);
      v6 = (int)v14;
    }
    if ( v6 )
    {
      v15 = 0LL;
      v7 = *((_QWORD *)a2 + 31);
      v8 = *(_QWORD *)(v7 + 376);
      v9 = v8
         ? (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v8 + 128LL))(
             v8,
             &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
             &v15)
         : (***(unsigned __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v7 + 360))(
             *(_QWORD *)(v7 + 360),
             &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
             &v15);
      if ( v9 >= 0 )
      {
        ppv = (void **)((char *)this + 240);
        if ( !*ppv )
          v9 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, ppv);
        if ( *ppv )
          v9 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)*ppv + 56LL))(*ppv, v15);
        if ( v9 >= 0 )
        {
          v14 = 0LL;
          v11 = *((_QWORD *)a2 + 31);
          v12 = *(_QWORD *)(v11 + 376);
          if ( v12 )
            v13 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IUnknown **))(*(_QWORD *)v12 + 128LL))(
                    v12,
                    &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                    &v14);
          else
            v13 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))(v11 + 360))(
                    *(_QWORD *)(v11 + 360),
                    &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                    &v14);
          if ( v13 >= 0 )
          {
            CMetadataElement::SetCurrentValue((IUnknown **)a2, v14);
            ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
  }
}
