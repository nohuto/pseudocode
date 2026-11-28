/*
 * XREFs of ?TranslateAcceleratorW@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUtagMSG@@@Z @ 0x1804E6850
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::TranslateAcceleratorW(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // rax
  int v5; // eax
  int v6; // eax
  bool v7; // zf
  int v8; // ebx
  unsigned int v9; // edi
  SHORT KeyState; // ax
  __int64 v11; // r8
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v3 = a1 - 176;
  v13 = 0LL;
  if ( !a1 )
    v3 = 96LL;
  if ( !*(_QWORD *)v3 )
  {
    v5 = -2147467259;
LABEL_13:
    v7 = v5 == 0;
    goto LABEL_14;
  }
  v6 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v3)(*(_QWORD *)v3, &IID_IOleControlSite, &v13);
  v7 = v6 == 0;
  if ( v6 >= 0 )
  {
    if ( v13 )
    {
      v8 = (unsigned __int16)GetKeyState(16) >> 15;
      v9 = v8 + 2;
      if ( GetKeyState(17) >= 0 )
        v9 = v8;
      KeyState = GetKeyState(18);
      v11 = v9 + 4;
      if ( KeyState >= 0 )
        v11 = v9;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 56LL))(v13, a2, v11);
    }
    else
    {
      v5 = 1;
    }
    goto LABEL_13;
  }
LABEL_14:
  LOBYTE(v2) = !v7;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  return v2;
}
