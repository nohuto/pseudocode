/*
 * XREFs of ?OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z @ 0x180251BAC
 * Callers:
 *     ?Update@CBurnEventHandler@@UEAAJPEAUIDispatch@@0@Z @ 0x180253100 (-Update@CBurnEventHandler@@UEAAJPEAUIDispatch@@0@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x18025CC7C (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x18025CCC8 (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x18025CD4C (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCDBurn::OnBurnUpdate(CCDBurn *this, struct IDispatch *a2, struct IDispatch *a3)
{
  struct IDispatch *v3; // r9
  int v5; // esi
  int v6; // r15d
  bool v7; // zf
  __int64 v8; // rcx
  int v9; // eax
  int v10; // r14d
  int v11; // ebx
  int v12; // r8d
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+28h] [rbp-18h] BYREF
  int v16; // [rsp+2Ch] [rbp-14h] BYREF

  v3 = a2;
  v5 = 0;
  v6 = 0;
  v7 = *((_DWORD *)this + 178) == 0;
  v8 = 0LL;
  v14 = 0LL;
  if ( v7 )
  {
    if ( a3 )
    {
      ((void (__fastcall *)(struct IDispatch *, GUID *, __int64 *, struct IDispatch *))a3->lpVtbl->QueryInterface)(
        a3,
        &GUID_2735413d_7f64_5b0f_8f00_5d77afbe261e,
        &v14,
        a2);
      v8 = v14;
    }
    if ( v8 )
    {
      v15 = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *, struct IDispatch *, struct IDispatch *))(*(_QWORD *)v8 + 136LL))(
             v8,
             &v15,
             a3,
             v3);
      if ( v6 >= 0 )
      {
        if ( v15 < 4 )
        {
          *((_DWORD *)this + 194) = v15;
        }
        else if ( v15 == 4 )
        {
          CCDBurn::_SetStatus(this, 0x311Bu);
          if ( *((_DWORD *)this + 194) != 4 )
          {
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 128LL))(v14, (char *)this + 780);
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 64LL))(v14, (char *)this + 784);
            *((_DWORD *)this + 196) -= *((_DWORD *)this + 197);
            *((_DWORD *)this + 194) = 4;
          }
          v16 = 0;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 80LL))(v14, &v16);
          v9 = *((_DWORD *)this + 197);
          if ( v16 >= v9 )
          {
            v10 = 1;
            v11 = v16 - v9;
            v12 = *((_DWORD *)this + 196);
            if ( v12 > 0 && v11 <= v12 )
            {
              v5 = MulDiv(v11, 900, v12);
              v10 = MulDiv(*((_DWORD *)this + 196) - v11, *((_DWORD *)this + 195), *((_DWORD *)this + 196)) + 1;
            }
            CCDBurn::_SetProgress(this, v5 + 50);
            CCDBurn::_SetTimeRemaining(this, v10);
          }
        }
        else if ( v15 == 5 )
        {
          if ( *((_DWORD *)this + 194) != 5 )
          {
            CCDBurn::_SetStatus(this, 0x311Du);
            CCDBurn::_SetProgress(this, 0x3B6u);
            *((_DWORD *)this + 194) = 5;
          }
        }
        else if ( v15 == 6 && *((_DWORD *)this + 194) != 6 )
        {
          CCDBurn::_SetStatus(this, 0x311Eu);
          CCDBurn::_SetProgress(this, 0x3E8u);
          CCDBurn::_SetTimeRemaining(this, 0);
          *((_DWORD *)this + 194) = 6;
        }
      }
    }
  }
  else
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct IDispatch *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
        a2,
        &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
        &v14);
      v8 = v14;
    }
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64, struct IDispatch *, struct IDispatch *, struct IDispatch *))(*(_QWORD *)v8 + 336LL))(
        v8,
        a2,
        a3,
        v3);
      CCDBurn::_SetTimeRemaining(this, 0);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
  return (unsigned int)v6;
}
