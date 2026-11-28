/*
 * XREFs of ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x180488554
 * Callers:
 *     ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x1804887FC (-_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x180489060 (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18019A710 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804883EC (-_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharePointView::_GetListViewCollection(CSharePointView *this, struct IHTMLElementCollection **a2)
{
  int Document; // ebx
  __int64 v4; // rax
  int (__fastcall *v5)(__int64 *, VARIANTARG *, __int128 *, __int64 *); // rax
  _BYTE v7[18]; // [rsp+30h] [rbp-59h]
  __int128 v8; // [rsp+50h] [rbp-39h] BYREF
  __int64 v9; // [rsp+60h] [rbp-29h]
  VARIANTARG v10; // [rsp+70h] [rbp-19h] BYREF
  __int64 *v11; // [rsp+90h] [rbp+7h] BYREF
  __int64 v12; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+A0h] [rbp+17h] BYREF
  void *v14; // [rsp+A8h] [rbp+1Fh] BYREF
  VARIANTARG pvarg; // [rsp+B0h] [rbp+27h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  Document = CSharePointView::_GetDocument(this, (const struct _GUID *)a2, &v14);
  if ( Document >= 0 )
  {
    v11 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 **))(*(_QWORD *)v14 + 64LL))(v14, &v11) >= 0 && v11 )
    {
      memset(&pvarg, 0, sizeof(pvarg));
      Document = InitVariantFromString(L"FileDialogViewTable", &pvarg);
      if ( Document >= 0 )
      {
        *(_WORD *)v7 = 3;
        v13 = 0LL;
        *(_OWORD *)&v7[2] = 0LL;
        v4 = *v11;
        v9 = 0LL;
        *(_WORD *)&v7[8] = 0;
        v5 = *(int (__fastcall **)(__int64 *, VARIANTARG *, __int128 *, __int64 *))(v4 + 88);
        v10 = pvarg;
        v8 = *(_OWORD *)v7;
        if ( v5(v11, &v10, &v8, &v13) >= 0 && v13 )
        {
          v12 = 0LL;
          Document = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v13)(
                       v13,
                       &GUID_3050f21e_98b5_11cf_bb82_00aa00bdce0b,
                       &v12);
          if ( Document >= 0 )
          {
            Document = (*(__int64 (__fastcall **)(__int64, struct IHTMLElementCollection **))(*(_QWORD *)v12 + 256LL))(
                         v12,
                         a2);
            if ( Document >= 0 && !*a2 )
              Document = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        else
        {
          Document = -2147418113;
        }
        VariantClear(&pvarg);
      }
      (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
    }
    else
    {
      Document = -2147418113;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)Document;
}
