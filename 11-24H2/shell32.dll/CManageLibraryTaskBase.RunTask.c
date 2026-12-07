/*
 * XREFs of ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 * Callees:
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ
 *     ?Wait@CEventResult@@QEAAJHKPEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateProgressDialog
 *     ResultFromKnownLastError
 */

__int64 __fastcall CManageLibraryTaskBase::RunTask(CManageLibraryTaskBase *this, __int64 a2, __int64 a3)
{
  UINT v3; // edx
  signed int ProgressDialog; // ebx
  __int64 v6; // rcx
  __int64 v7; // rdx
  void **v8; // rcx
  int v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  v3 = *((_DWORD *)this + 5);
  v11 = 0LL;
  ProgressDialog = CreateProgressDialog(*((_DWORD *)this + 4), v3, a3, (__int64)&v11);
  if ( ProgressDialog >= 0 )
  {
    ProgressDialog = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v11 + 24LL))(
                       v11,
                       *((_QWORD *)this + 1),
                       0LL,
                       32LL,
                       0LL);
    if ( ProgressDialog < 0 )
    {
LABEL_12:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      return (unsigned int)ProgressDialog;
    }
    ProgressDialog = CEventResult::CreateInstance(v6, (struct CEventResult **)this + 3);
    if ( ProgressDialog >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 10);
      if ( SHCreateThread(CManageLibraryTaskBase::s_RunTask, this, 8u, 0LL) )
      {
        ProgressDialog = 0;
LABEL_7:
        while ( ProgressDialog >= 0 )
        {
          v8 = (void **)*((_QWORD *)this + 3);
          v10 = 0;
          ProgressDialog = CEventResult::Wait(v8, v7, 0x1388u, &v10);
          if ( !v10 )
          {
            break;
          }
          ProgressDialog = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11) != 0 ? 0x800704C7 : 0;
        }
        goto LABEL_11;
      }
      ProgressDialog = ResultFromKnownLastError();
      if ( ProgressDialog >= 0 )
      {
        goto LABEL_7;
      }
      CManageLibraryTaskBase::Release(this);
    }
LABEL_11:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
    goto LABEL_12;
  }
  return (unsigned int)ProgressDialog;
}
