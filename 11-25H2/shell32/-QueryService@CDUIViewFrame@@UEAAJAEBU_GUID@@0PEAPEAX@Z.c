/*
 * XREFs of ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006C830
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800506C0 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180135A40 (-Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801E72D0 (-_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18006D800 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ?QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006D860 (-QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z @ 0x1801415E0 (--0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  HRESULT v13; // ebx
  IUnknown **v15; // rsi
  __int64 v16; // rax
  IUnknown *v17; // rcx
  CCallbackPropertyBag *v18; // rax
  CCallbackPropertyBag *v19; // rdi
  void *v20; // rcx
  HRESULT Interface; // eax
  unsigned int (__fastcall *v22)(CCallbackPropertyBag *__hidden); // rax
  CCallbackPropertyBag *v23; // rcx
  CCallbackPropertyBag *v24; // rax
  void (*v25)(__int64, const unsigned __int16 *); // rdx
  CCallbackPropertyBag *v26; // rsi
  void *ppvOut; // [rsp+28h] [rbp-40h] BYREF

  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFrameManager.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFrameManager.Data4;
  if ( !v7 )
    return (unsigned int)QISearch(this - 7, &stru_180620520, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFrameManager.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFrameManager.Data4;
  if ( !v8 )
    return (unsigned int)QISearch(this - 7, &stru_180620520, a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerLayoutPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerLayoutPropertyBag.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerLayoutPropertyBag.SubAuthority;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
      v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
    if ( v10 )
    {
      v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
        v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
      if ( v11 )
        return (unsigned int)IUnknown_QueryService(*(this - 6), a2, a3, a4);
    }
    v15 = this - 7;
    ppvOut = 0LL;
    v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
      v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
    if ( v16 )
      v17 = v15[13];
    else
      v17 = v15[17];
    v13 = IUnknown_QueryService(v17, a2, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
    if ( v13 >= 0 )
    {
      v18 = (CCallbackPropertyBag *)operator new(0x28uLL);
      v19 = v18;
      if ( v18 )
      {
        v20 = ppvOut;
        *(_QWORD *)v18 = &CCallbackPropertyBag::`vftable';
        *((_DWORD *)v18 + 2) = 1;
        *((_QWORD *)v18 + 2) = v15;
        *((_QWORD *)v18 + 3) = CDUIViewFrame::s_PropertyWriteCallback;
        *((_QWORD *)v18 + 4) = v20;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 8LL))(v20);
      }
      else
      {
        v19 = 0LL;
      }
      if ( v19 )
      {
        if ( **(__int64 (__fastcall ***)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **))v19 == CCallbackPropertyBag::QueryInterface )
          Interface = CCallbackPropertyBag::QueryInterface(v19, a3, a4);
        else
          Interface = (**(__int64 (__fastcall ***)(CCallbackPropertyBag *, const struct _GUID *, void **))v19)(
                        v19,
                        a3,
                        a4);
        v13 = Interface;
        v22 = *(unsigned int (__fastcall **)(CCallbackPropertyBag *__hidden))(*(_QWORD *)v19 + 16LL);
        if ( v22 == CCallbackPropertyBag::Release )
          CCallbackPropertyBag::Release(v19);
        else
          v22(v19);
      }
      else
      {
        v13 = -2147024882;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else if ( this[28]
         || (ppvOut = 0LL,
             v13 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut),
             v13 >= 0)
         && ((v24 = (CCallbackPropertyBag *)operator new(0x28uLL)) == 0LL
           ? (v26 = 0LL)
           : (v26 = CCallbackPropertyBag::CCallbackPropertyBag(
                      v24,
                      v25,
                      (__int64)(this - 7),
                      (struct IPropertyBag *)ppvOut)),
             this[28] = (IUnknown *)v26,
             (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
             v13 = v26 == 0LL ? 0x8007000E : 0,
             v26) )
  {
    v23 = (CCallbackPropertyBag *)this[28];
    if ( **(__int64 (__fastcall ***)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **))v23 == CCallbackPropertyBag::QueryInterface )
      return (unsigned int)CCallbackPropertyBag::QueryInterface(v23, a3, a4);
    else
      return (unsigned int)(**(__int64 (__fastcall ***)(CCallbackPropertyBag *, const struct _GUID *, void **))v23)(
                             v23,
                             a3,
                             a4);
  }
  return (unsigned int)v13;
}
