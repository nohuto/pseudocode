/*
 * XREFs of ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x18004F99C
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18004EE10 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?IsLayoutSupported@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1801A7500 (-IsLayoutSupported@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x18001D860 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIViewFrame::_AdjustLayout(
        CDUIViewFrame *this,
        struct IUnknown *a2,
        struct IUnknown **a3,
        bool *a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  bool v9; // al
  IUnknown *v10; // rcx
  unsigned int v11; // edi
  HRESULT v12; // ebx
  void (*v14)(void); // rax
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF
  CStreamWithLayoutType *v17; // [rsp+40h] [rbp-28h] BYREF
  int v18; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v17 = 0LL;
  v18 = 1;
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, CStreamWithLayoutType **))lpVtbl->QueryInterface)(
         a2,
         &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
         &v17) >= 0 )
  {
    (*(void (__fastcall **)(CStreamWithLayoutType *, int *))(*(_QWORD *)v17 + 24LL))(v17, &v18);
    v14 = *(void (**)(void))(*(_QWORD *)v17 + 16LL);
    if ( (char *)v14 == (char *)CStreamWithLayoutType::Release )
      CStreamWithLayoutType::Release(v17);
    else
      v14();
  }
  v9 = v18 == 3 || v18 == 15 || v18 == 16 || (unsigned int)(v18 - 17) <= 1;
  if ( a4 )
    *a4 = v9;
  v10 = (IUnknown *)*((_QWORD *)this + 13);
  ppv = 0LL;
  ppvOut = 0LL;
  v11 = !v9;
  if ( IUnknown_QueryService(v10, &IID_ILayoutModifier, &GUID_90b4135a_95ba_46ea_8caa_e05b45cd801e, &ppvOut) >= 0 )
  {
    if ( (**(int (__fastcall ***)(void *, GUID *, LPVOID *))ppvOut)(
           ppvOut,
           &GUID_d783f427_3c66_4cff_87b6_b0db2305736c,
           &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v11);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
LABEL_13:
    v12 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, struct IUnknown **))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            a2,
            a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    return (unsigned int)v12;
  }
  v12 = CoCreateInstance(&CLSID_CommonLayoutModifier, 0LL, 1u, &GUID_d783f427_3c66_4cff_87b6_b0db2305736c, &ppv);
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v11);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))ppv)(
              ppv,
              &GUID_90b4135a_95ba_46ea_8caa_e05b45cd801e,
              &ppvOut);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v12 >= 0 )
      goto LABEL_13;
  }
  return (unsigned int)v12;
}
