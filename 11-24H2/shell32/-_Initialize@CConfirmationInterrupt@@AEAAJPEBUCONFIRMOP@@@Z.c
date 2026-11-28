/*
 * XREFs of ?_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x18033AFA8
 * Callers:
 *     ?s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z @ 0x180225510 (-s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x18033B230 (-_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 *     ?_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x18033B2F4 (-_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConfirmationInterrupt::_Initialize(CConfirmationInterrupt *this, const struct CONFIRMOP *a2)
{
  int v4; // ebx
  char v5; // r8
  unsigned int v6; // edx
  _DWORD *v7; // rcx
  struct IUnknown *v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, const PROPERTYKEY *, char *); // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, char *); // rdi
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+28h] [rbp-30h] BYREF

  v4 = CConfirmationInterrupt::_InitializeFromInterruptInfo(this, a2);
  if ( v4 >= 0 || (v4 = CConfirmationInterrupt::_InitializeSpecialCases(this, a2), v4 >= 0) )
  {
    *(_OWORD *)((char *)this + 20) = *(_OWORD *)((char *)a2 + 12);
    v5 = 0;
    v6 = 0;
    v7 = &unk_180685434;
    do
    {
      if ( v5 )
        break;
      if ( *(v7 - 1) == *((_DWORD *)this + 9) )
      {
        v5 = 1;
        *((_DWORD *)this + 10) = *v7;
      }
      ++v6;
      v7 += 2;
    }
    while ( v6 < 0xA );
    if ( (*(_BYTE *)a2 & 8) != 0 )
      *((_DWORD *)this + 9) |= 0x100u;
    *((_DWORD *)this + 14) = *((_DWORD *)a2 + 9);
    v8 = (struct IUnknown *)*((_QWORD *)a2 + 5);
    if ( *((_QWORD *)a2 + 6) )
    {
      ATL::AtlComPtrAssign((struct IUnknown **)this + 9, v8);
      v8 = (struct IUnknown *)*((_QWORD *)a2 + 6);
    }
    ATL::AtlComPtrAssign((struct IUnknown **)this + 10, v8);
    if ( *((_QWORD *)a2 + 8) )
    {
      CoTaskMemFree(*((LPVOID *)this + 8));
      return (unsigned int)SHStrDupW(*((LPCWSTR *)a2 + 8), (LPWSTR *)this + 8);
    }
    else if ( (*((_BYTE *)this + 48) & 4) != 0 )
    {
      v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 10);
      if ( v9 )
      {
        v16 = 0LL;
        v4 = (**v9)(v9, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v16);
        if ( v4 >= 0 )
        {
          v10 = v16;
          v11 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, char *))(*(_QWORD *)v16 + 136LL);
          CoTaskMemFree(*((LPVOID *)this + 8));
          v4 = v11(v10, &PKEY_ItemFolderPathDisplay, (char *)this + 64);
          if ( v4 < 0 )
          {
            v15 = 0LL;
            v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 10) + 32LL))(
                   *((_QWORD *)this + 10),
                   &v15);
            if ( v4 >= 0 )
            {
              v12 = v15;
              v13 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v15 + 40LL);
              CoTaskMemFree(*((LPVOID *)this + 8));
              v4 = v13(v12, 2147794944LL, (char *)this + 64);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v16);
      }
    }
  }
  return (unsigned int)v4;
}
