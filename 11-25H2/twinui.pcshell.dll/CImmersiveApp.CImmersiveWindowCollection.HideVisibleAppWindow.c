/*
 * XREFs of ?HideVisibleAppWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4PROCESS_HIDE_OPTION_HOW@2@@Z
 * Callers:
 *     ?_HideApplication@CImmersiveApp@@AEAA?AW4HIDE_WINDOW_RESULT@1@W4PROCESS_HIDE_OPTION_HOW@1@@Z
 * Callees:
 *     ?_SetWindowVisibilityOptions@CImmersiveWindowCollection@CImmersiveApp@@AEAAXK@Z
 *     ?HideFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?SetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::HideVisibleAppWindow(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 result; // rax
  HWND v5; // rdx

  v2 = a2;
  if ( (_DWORD)a2 )
  {
    a2 = 2LL;
    if ( v2 == 2 )
    {
      a2 = 10LL;
    }
  }
  CImmersiveApp::CImmersiveWindowCollection::_SetWindowVisibilityOptions(
    (CImmersiveApp::CImmersiveWindowCollection *)a1,
    a2);
  *(_BYTE *)(a1 + 192) = 0;
  result = CImmersiveApp::CImmersiveWindowCollection::HideFrame((CImmersiveApp::CImmersiveWindowCollection *)a1);
  if ( *(_QWORD *)(a1 + 168) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(***(_QWORD ***)(a1 + 160) + 136LL))(
               **(_QWORD **)(a1 + 160),
               0LL,
               0LL);
  }
  v5 = *(HWND *)(a1 + 128);
  if ( v5 )
  {
    return CImmersiveApp::CImmersiveWindowCollection::SetApplicationWindow(
             (CImmersiveApp::CImmersiveWindowCollection *)a1,
             v5);
  }
  return result;
}
