/*
 * XREFs of ?_ProcessRename@CDefFolderMenu@@AEAAJXZ
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefFolderMenu::_ProcessRename(CDefFolderMenu *this)
{
  IUnknown *v1; // rcx
  HRESULT v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 1);
  ppvOut = 0LL;
  v2 = IUnknown_QueryService(v1, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 328LL))(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v2;
}
