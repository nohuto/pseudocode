/*
 * XREFs of ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z
 * Callers:
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z
 *     ?Release@CEraseEventHandler@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurn::_EraseDisc(CCDBurn *this, struct IDiscRecorder2 *a2, __int64 a3)
{
  HRESULT Instance; // edi
  OLECHAR *v6; // rbx
  _QWORD *v7; // rax
  CEraseEventHandler *v8; // rbx
  IUnknown *punkTarget; // [rsp+30h] [rbp-20h] BYREF
  DWORD pdwCookie[2]; // [rsp+38h] [rbp-18h] BYREF

  CCDBurn::_SetStatus(this, 0x3121u, a3);
  CCDBurn::_SetTimeRemaining((HWND *)this, 0);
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
        v6 = SysAllocString(L"Windows");
        Instance = ((__int64 (__fastcall *)(IUnknown *, OLECHAR *))punkTarget->lpVtbl[5].Release)(punkTarget, v6);
        SysFreeString(v6);
        if ( Instance >= 0 )
        {
          v7 = operator new(0x40uLL);
          *(_QWORD *)pdwCookie = v7;
          if ( v7 )
          {
            v7[1] = &IID_DDiscFormat2EraseEvents;
            v7[2] = &LIBID_IMAPI2;
            *((_DWORD *)v7 + 6) = 1;
            v7[4] = 0LL;
            *v7 = &CEraseEventHandler::`vftable'{for `CImpIDispatch'};
            v7[5] = &CEraseEventHandler::`vftable'{for `DDiscFormat2EraseEvents'};
            *((_DWORD *)v7 + 12) = 1;
            v7[7] = this;
            _InterlockedAdd((volatile signed __int32 *)this + 32, 1u);
            pdwCookie[0] = 0;
            v8 = (CEraseEventHandler *)(v7 + 5);
            Instance = ConnectToConnectionPoint(
                         (IUnknown *)((unsigned __int64)(v7 + 5) & -(__int64)(v7 != 0LL)),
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
            CEraseEventHandler::Release(v8);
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
