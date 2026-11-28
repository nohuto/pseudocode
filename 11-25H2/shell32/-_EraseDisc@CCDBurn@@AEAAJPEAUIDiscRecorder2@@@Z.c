/*
 * XREFs of ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z @ 0x180253CB8
 * Callers:
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x180253ED0 (-_EraseThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Release@CEraseEventHandler@@UEAAKXZ @ 0x18024EEA0 (-Release@CEraseEventHandler@@UEAAKXZ.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x18025959C (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x1802595E8 (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x18025966C (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurn::_EraseDisc(CCDBurn *this, struct IDiscRecorder2 *a2)
{
  HRESULT Instance; // edi
  OLECHAR *v5; // rbx
  _QWORD *v6; // rax
  CEraseEventHandler *v7; // rbx
  IUnknown *punkTarget; // [rsp+30h] [rbp-20h] BYREF
  DWORD pdwCookie[2]; // [rsp+38h] [rbp-18h] BYREF

  CCDBurn::_SetStatus(this, 0x3121u);
  CCDBurn::_SetTimeRemaining(this, 0);
  CCDBurn::_SetProgress(this, 0);
  punkTarget = 0LL;
  Instance = CoCreateInstance(
               &CLSID_MsftDiscFormat2Erase,
               0LL,
               0x17u,
               &GUID_27354156_8f64_5b0f_8f00_5d77afbe261e,
               (LPVOID *)&punkTarget);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IUnknown *, struct IDiscRecorder2 *))punkTarget->lpVtbl[4].QueryInterface)(
                 punkTarget,
                 a2);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD))punkTarget->lpVtbl[4].Release)(punkTarget, 0LL);
      if ( Instance >= 0 )
      {
        v5 = SysAllocString(L"Windows");
        Instance = ((__int64 (__fastcall *)(IUnknown *, OLECHAR *))punkTarget->lpVtbl[5].Release)(punkTarget, v5);
        SysFreeString(v5);
        if ( Instance >= 0 )
        {
          v6 = operator new(0x40uLL);
          *(_QWORD *)pdwCookie = v6;
          if ( v6 )
          {
            v6[1] = &IID_DDiscFormat2EraseEvents;
            v6[2] = &LIBID_IMAPI2;
            *((_DWORD *)v6 + 6) = 1;
            v6[4] = 0LL;
            *v6 = &CEraseEventHandler::`vftable'{for `CImpIDispatch'};
            v6[5] = &CEraseEventHandler::`vftable'{for `DDiscFormat2EraseEvents'};
            *((_DWORD *)v6 + 12) = 1;
            v6[7] = this;
            _InterlockedAdd((volatile signed __int32 *)this + 32, 1u);
            pdwCookie[0] = 0;
            v7 = (CEraseEventHandler *)(v6 + 5);
            Instance = ConnectToConnectionPoint(
                         (IUnknown *)((unsigned __int64)(v6 + 5) & -(__int64)(v6 != 0LL)),
                         &IID_DDiscFormat2EraseEvents,
                         1,
                         punkTarget,
                         pdwCookie,
                         0LL);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IUnknown *))punkTarget->lpVtbl[6].AddRef)(punkTarget);
              ConnectToConnectionPoint(0LL, &IID_DDiscFormat2EraseEvents, 0, punkTarget, pdwCookie, 0LL);
            }
            CEraseEventHandler::Release(v7);
          }
          else
          {
            Instance = -2147024882;
          }
        }
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punkTarget);
  return (unsigned int)Instance;
}
