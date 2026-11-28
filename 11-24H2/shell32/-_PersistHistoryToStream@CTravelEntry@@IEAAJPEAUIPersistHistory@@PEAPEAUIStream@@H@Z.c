/*
 * XREFs of ?_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z @ 0x180028B00
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800282A4 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     BindCtx_CreateWithObjectParam_7 @ 0x180431700 (BindCtx_CreateWithObjectParam_7.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTravelEntry::_PersistHistoryToStream(
        CTravelEntry *this,
        struct IPersistHistory *a2,
        struct IStream **a3,
        int a4)
{
  HRESULT v7; // edi
  struct IPersistHistoryVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IPersistHistory *, const IID *const, void **); // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  LPSTREAM ppstm; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  ppstm = 0LL;
  v7 = CreateStreamOnHGlobal(0LL, 0, &ppstm);
  if ( v7 >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    if ( a4 )
    {
      QueryInterface = lpVtbl->QueryInterface;
      v16 = 0LL;
      v7 = ((__int64 (__fastcall *)(struct IPersistHistory *, GUID *, __int64 *))QueryInterface)(
             a2,
             &GUID_4f77badd_a032_41c7_b32f_0b44570df139,
             &v16);
      if ( v7 < 0 )
        goto LABEL_7;
      v14 = 0LL;
      v7 = BindCtx_CreateWithObjectParam_7(v12, v11, &v14);
      if ( v7 >= 0 )
      {
        v13 = v14;
        v7 = (*(__int64 (__fastcall **)(__int64, LPSTREAM, __int64))(*(_QWORD *)v16 + 64LL))(v16, ppstm, v14);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(struct IPersistHistory *, LPSTREAM))lpVtbl->SaveHistory)(a2, ppstm);
    }
    if ( v7 >= 0 )
    {
      *a3 = ppstm;
      return (unsigned int)v7;
    }
LABEL_7:
    ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)v7;
}
