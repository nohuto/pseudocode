/*
 * XREFs of ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ
 * Callers:
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_GetCommonDialogViewFlags(CDefView *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  v3 = 0LL;
  v1 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 80);
  if ( v1 && (**v1)(v1, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 64LL))(v3, &v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v4;
}
