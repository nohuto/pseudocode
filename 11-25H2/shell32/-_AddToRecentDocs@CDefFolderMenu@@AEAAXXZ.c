/*
 * XREFs of ?_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ @ 0x1801AD9F8
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800D4B10 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDefFolderMenu::_AddToRecentDocs(CDefFolderMenu *this)
{
  __int64 v2; // rsi
  unsigned int v3; // ecx
  __int64 v4; // rcx
  int v5; // esi
  unsigned int v6; // ebx
  unsigned int v7; // eax
  unsigned int v8; // [rsp+30h] [rbp-30h] BYREF
  int v9; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 28) && *((_QWORD *)this + 19) && *((_DWORD *)this + 60) )
  {
    v2 = 0LL;
    while ( 1 )
    {
      v3 = 16;
      if ( *((_DWORD *)this + 60) < 0x10u )
        v3 = *((_DWORD *)this + 60);
      if ( (unsigned int)v2 >= v3 )
        break;
      v8 = 536936448;
      if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**((_QWORD **)this + 19) + 72LL))(
             *((_QWORD *)this + 19),
             1LL,
             *((_QWORD *)this + 29) + 8 * v2,
             &v8) < 0 )
      {
        v2 = (unsigned int)(v2 + 1);
      }
      else
      {
        if ( (v8 & 0x20010000) == 0 )
        {
          STORAGE_SHAddToRecentDocs(1LL, *((_QWORD *)this + 28));
          return;
        }
        v2 = (unsigned int)(v2 + 1);
      }
    }
  }
  else
  {
    v4 = *((_QWORD *)this + 16);
    if ( v4 )
    {
      v11 = 0LL;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(v4, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v11) >= 0 )
      {
        v8 = 0;
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 56LL))(v11, &v8) >= 0 )
        {
          v5 = 0;
          v6 = 0;
          do
          {
            v7 = 16;
            if ( v8 < 0x10 )
              v7 = v8;
            if ( v6 >= v7 )
              break;
            v10 = 0LL;
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, v6, &v10) >= 0 )
            {
              v9 = 0;
              if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v10 + 48LL))(v10, 536936448LL, &v9) >= 0
                && (v9 & 0x20010000) == 0 )
              {
                v12 = 0LL;
                if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v12) >= 0 )
                {
                  STORAGE_SHAddToRecentDocs(8LL, v12);
                  v5 = 1;
                }
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
              }
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
            ++v6;
          }
          while ( !v5 );
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
    }
  }
}
