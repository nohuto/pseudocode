/*
 * XREFs of ?_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x180052910
 * Callers:
 *     ?SaveHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@@Z @ 0x180052830 (-SaveHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180052B40 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall CDefViewPersistHistory::_SaveToPropertyBag(CDefViewPersistHistory *this, struct IPropertyBag *a2)
{
  int (__fastcall ***v3)(_QWORD, GUID *, CDefView **); // r9
  CDefView *v4; // rcx
  int (*v5)(CDefView *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v6; // eax
  int v7; // eax
  void *v8; // rcx
  IStream *v9; // rbx
  const ITEMIDLIST *v10; // rax
  int v11; // [rsp+30h] [rbp-40h] BYREF
  void *v12; // [rsp+38h] [rbp-38h] BYREF
  CDefView *v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  void *v15; // [rsp+50h] [rbp-20h] BYREF
  ULARGE_INTEGER pui; // [rsp+58h] [rbp-18h] BYREF

  v3 = (int (__fastcall ***)(_QWORD, GUID *, CDefView **))*((_QWORD *)this + 2);
  v4 = 0LL;
  v13 = 0LL;
  if ( v3 )
  {
    if ( (**v3)(v3, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v13) >= 0 )
    {
      v12 = 0LL;
      v5 = *(int (**)(CDefView *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v13 + 64LL);
      if ( v5 == CDefView::Items )
        v6 = CDefView::Items(v13, 1u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v12);
      else
        v6 = ((__int64 (__fastcall *)(CDefView *, __int64, GUID *, void **))v5)(
               v13,
               1LL,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &v12);
      if ( v6 >= 0 )
      {
        v11 = 0;
        v15 = 0LL;
        v7 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))v12)(
               v12,
               &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
               &v15);
        v8 = v15;
        if ( v7 < 0 )
          v8 = v12;
        if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v8 + 24LL))(v8, &v11) >= 0 && v11 == 1 )
        {
          v9 = SHCreateMemStream(0LL, 0);
          if ( v9 )
          {
            v14 = 0LL;
            if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 32LL))(
                   v12,
                   0LL,
                   &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                   &v14) >= 0 )
            {
              v10 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
              if ( ILSaveToStream(v9, v10) >= 0 )
              {
                IStream_Reset(v9);
                pui.QuadPart = 0LL;
                if ( IStream_Size(v9, &pui) >= 0 )
                {
                  if ( pui.QuadPart )
                    PSPropertyBag_WriteStream(a2, L"Selection", v9);
                }
              }
            }
            ((void (__fastcall *)(IStream *))v9->lpVtbl->Release)(v9);
            if ( v14 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
        if ( v15 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( v12 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v4 = v13;
  }
  if ( v4 )
    (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v4 + 16LL))(v4);
}
