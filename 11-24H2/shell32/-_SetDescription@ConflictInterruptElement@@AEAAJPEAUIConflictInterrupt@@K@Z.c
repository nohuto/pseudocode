/*
 * XREFs of ?_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z @ 0x1803BFCC4
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x1803BCC0C (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     SHFormatMessageArgAlloc @ 0x1800D6468 (SHFormatMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ConflictInterruptElement::_SetDescription(
        ConflictInterruptElement *this,
        struct IConflictInterrupt *a2,
        unsigned int a3)
{
  __int64 (__fastcall *v6)(struct IConflictInterrupt *, LPVOID *); // rbx
  int v7; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v11; // [rsp+28h] [rbp-51h]
  _BYTE v12[16]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v13; // [rsp+40h] [rbp-39h]
  HLOCAL hMem; // [rsp+80h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+90h] [rbp+17h] BYREF
  __int64 v17; // [rsp+98h] [rbp+1Fh] BYREF

  pv = 0LL;
  v6 = *(__int64 (__fastcall **)(struct IConflictInterrupt *, LPVOID *))(*(_QWORD *)a2 + 32LL);
  CoTaskMemFree(0LL);
  v7 = v6(a2, &pv);
  if ( v7 >= 0 )
  {
    hMem = 0LL;
    if ( a3 <= 1 )
    {
      v17 = 0LL;
      v16 = 0LL;
      memset_0(v12, 0, 0x50uLL);
      v7 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, _QWORD, _BYTE *, __int64 *, __int64 *))(*(_QWORD *)a2 + 72LL))(
             a2,
             0LL,
             v12,
             &v17,
             &v16);
      if ( v7 >= 0 )
      {
        LocalFree(hMem);
        v7 = SHFormatMessageArgAlloc(1280, pv, 0, 0, (WCHAR *)&hMem, v13);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v16);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
    }
    else
    {
      LocalFree(0LL);
      v11 = a3;
      v7 = SHFormatMessageArgAlloc(1280, pv, 0, 0, (WCHAR *)&hMem, v11);
    }
    if ( v7 >= 0 )
    {
      v8 = StrToID(L"eltConflictInterruptDescription");
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)hMem);
    }
    LocalFree(hMem);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v7;
}
