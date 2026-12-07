/*
 * XREFs of ?OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z
 * Callers:
 *     ?Update@CBurnEventHandler@@UEAAJPEAUIDispatch@@0@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCDBurn::OnBurnUpdate(CCDBurn *this, struct IDispatch *a2, struct IDispatch *a3)
{
  struct IDispatch *v3; // r9
  int v5; // esi
  int v6; // r15d
  bool v7; // zf
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // eax
  signed int v11; // r14d
  int v12; // ebx
  int v13; // r8d
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+28h] [rbp-18h] BYREF
  int v17; // [rsp+2Ch] [rbp-14h] BYREF

  v3 = a2;
  v5 = 0;
  v6 = 0;
  v7 = *((_DWORD *)this + 178) == 0;
  v8 = 0LL;
  v15 = 0LL;
  if ( v7 )
  {
    if ( a3 )
    {
      ((void (__fastcall *)(struct IDispatch *, GUID *, __int64 *, struct IDispatch *))a3->lpVtbl->QueryInterface)(
        a3,
        &GUID_2735413d_7f64_5b0f_8f00_5d77afbe261e,
        &v15,
        a2);
      v8 = v15;
    }
    if ( v8 )
    {
      v16 = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *, struct IDispatch *, struct IDispatch *))(*(_QWORD *)v8 + 136LL))(
             v8,
             &v16,
             a3,
             v3);
      if ( v6 >= 0 )
      {
        if ( v16 < 4 )
        {
          *((_DWORD *)this + 194) = v16;
        }
        else if ( v16 == 4 )
        {
          CCDBurn::_SetStatus(this, 0x311Bu, v9);
          if ( *((_DWORD *)this + 194) != 4 )
          {
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 128LL))(v15, (char *)this + 780);
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 64LL))(v15, (char *)this + 784);
            *((_DWORD *)this + 196) -= *((_DWORD *)this + 197);
            *((_DWORD *)this + 194) = 4;
          }
          v17 = 0;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 80LL))(v15, &v17);
          v10 = *((_DWORD *)this + 197);
          if ( v17 >= v10 )
          {
            v11 = 1;
            v12 = v17 - v10;
            v13 = *((_DWORD *)this + 196);
            if ( v13 > 0 && v12 <= v13 )
            {
              v5 = MulDiv(v12, 900, v13);
              v11 = MulDiv(*((_DWORD *)this + 196) - v12, *((_DWORD *)this + 195), *((_DWORD *)this + 196)) + 1;
            }
            CCDBurn::_SetProgress(this, v5 + 50);
            CCDBurn::_SetTimeRemaining((HWND *)this, v11);
          }
        }
        else if ( v16 == 5 )
        {
          if ( *((_DWORD *)this + 194) != 5 )
          {
            CCDBurn::_SetStatus(this, 0x311Du, v9);
            CCDBurn::_SetProgress(this, 0x3B6u);
            *((_DWORD *)this + 194) = 5;
          }
        }
        else if ( v16 == 6 && *((_DWORD *)this + 194) != 6 )
        {
          CCDBurn::_SetStatus(this, 0x311Eu, v9);
          CCDBurn::_SetProgress(this, 0x3E8u);
          CCDBurn::_SetTimeRemaining((HWND *)this, 0);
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
        &v15);
      v8 = v15;
    }
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64, struct IDispatch *, struct IDispatch *, struct IDispatch *))(*(_QWORD *)v8 + 336LL))(
        v8,
        a2,
        a3,
        v3);
      CCDBurn::_SetTimeRemaining((HWND *)this, 0);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
  return (unsigned int)v6;
}
