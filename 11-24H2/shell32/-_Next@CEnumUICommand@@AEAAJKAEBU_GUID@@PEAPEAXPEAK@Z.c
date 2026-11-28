/*
 * XREFs of ?_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x180145448
 * Callers:
 *     ?Next@CEnumUICommand@@UEAAJKPEAPEAUIUICommand@@PEAK@Z @ 0x180145330 (-Next@CEnumUICommand@@UEAAJKPEAPEAUIUICommand@@PEAK@Z.c)
 *     ?Next@CEnumUICommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180145420 (-Next@CEnumUICommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ??0CUICommand@@IEAA@PEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@@Z @ 0x180145644 (--0CUICommand@@IEAA@PEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@@Z.c)
 *     ?Release@CUIElement@@UEAAKXZ @ 0x180145700 (-Release@CUIElement@@UEAAKXZ.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1801904EC (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumUICommand::_Next(
        CEnumUICommand *this,
        __int64 a2,
        const struct _GUID *a3,
        void **a4,
        unsigned int *a5)
{
  unsigned int v8; // ebx
  struct _DPA *v9; // rcx
  unsigned int v10; // r14d
  unsigned int v11; // r8d
  const struct tagWVTASKITEM *Ptr; // rdi
  struct IUnknown *v13; // rsi
  struct IUICommand *v14; // rax
  CUICommand *v15; // rsi
  HRESULT v16; // edi
  __int64 (__fastcall ***v18)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 (__fastcall ***v19)(_QWORD, GUID *, struct IUICommand **); // rcx
  struct IUICommand *v20; // [rsp+20h] [rbp-58h] BYREF
  struct IExplorerCommand *v21; // [rsp+28h] [rbp-50h] BYREF

  v8 = 0;
  *a4 = 0LL;
  v9 = (struct _DPA *)*((_QWORD *)this + 4);
  if ( v9 )
    v10 = *(_DWORD *)v9;
  else
    v10 = 0;
  v11 = *((_DWORD *)this + 13);
  if ( v11 >= v10 )
  {
    if ( v11 >= v10 + *((_DWORD *)this + 12) )
    {
      v16 = 1;
    }
    else
    {
      _mm_lfence();
      v18 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 5)
                                                                              + 8LL * (*((_DWORD *)this + 13) - v10));
      v16 = (**v18)(v18, a3, a4);
      if ( v16 < 0 )
      {
        _mm_lfence();
        v20 = 0LL;
        v19 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUICommand **))(*((_QWORD *)this + 5)
                                                                               + 8LL * (*((_DWORD *)this + 13) - v10));
        v16 = (**v19)(v19, &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c, &v20);
        if ( v16 >= 0 )
        {
          v21 = 0LL;
          v16 = CreateExplorerCommandFromUICommand(v20, &v21);
          if ( v16 >= 0 )
          {
            v16 = ((__int64 (__fastcall *)(struct IExplorerCommand *, const struct _GUID *, void **))v21->lpVtbl->QueryInterface)(
                    v21,
                    a3,
                    a4);
            ((void (__fastcall *)(struct IExplorerCommand *))v21->lpVtbl->Release)(v21);
          }
          (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v20 + 16LL))(v20);
        }
      }
      ++*((_DWORD *)this + 13);
    }
  }
  else
  {
    *((_DWORD *)this + 13) = v11 + 1;
    Ptr = (const struct tagWVTASKITEM *)DPA_GetPtr(v9, v11);
    v13 = (struct IUnknown *)*((_QWORD *)this + 3);
    *a4 = 0LL;
    if ( Ptr )
    {
      v14 = (struct IUICommand *)operator new(0x58uLL);
      v20 = v14;
      if ( v14 )
        v15 = CUICommand::CUICommand(v14, v13, Ptr, 0LL);
      else
        v15 = 0LL;
      if ( v15 )
      {
        v16 = QISearch(v15, &stru_18060EAD0, a3, a4);
        CUIElement::Release((CUICommand *)((char *)v15 + 8));
      }
      else
      {
        v16 = -2147024882;
      }
    }
    else
    {
      v16 = -2147024809;
    }
  }
  if ( a5 )
  {
    LOBYTE(v8) = v16 == 0;
    *a5 = v8;
  }
  return (unsigned int)v16;
}
