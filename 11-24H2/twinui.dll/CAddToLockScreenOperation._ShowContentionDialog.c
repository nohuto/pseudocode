/*
 * XREFs of ?_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z
 * Callers:
 *     ?_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CAddToLockScreenOperation::_ShowContentionDialog(
        CAddToLockScreenOperation *this,
        const unsigned __int16 *a2,
        int *a3)
{
  HRESULT v6; // ebx
  HWND v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // r8
  LPVOID ppv; // [rsp+30h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+48h] [rbp-30h] BYREF

  ppv = 0LL;
  *a3 = 1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(
         &GUID_ba441419_0b3f_4fb6_a903_d16cc14cca44,
         0LL,
         4u,
         &GUID_991cc8d2_5bdb_4ad5_bbb8_5eecb53a9c49,
         &ppv);
  if ( v6 >= 0 )
  {
    v7 = (HWND)*((_QWORD *)this + 2);
    v8 = 0LL;
    v13.Ptr = 0LL;
    Rect = 0LL;
    if ( GetWindowRect(v7, &Rect) )
    {
      v13.Ptr = *(_QWORD *)&Rect.right;
      v8 = *(_QWORD *)&Rect.right;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &LockScreen_AddContentionFlyoutDisplayed_Start,
        v9,
        1u,
        &v13);
    }
    v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, const unsigned __int16 *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           *((_QWORD *)this + 2),
           v8,
           a2);
    if ( v6 == -2147023673 )
    {
      *a3 = 0;
      v6 = 0;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &LockScreen_AddContentionFlyoutDisplayed_Stop,
        (unsigned int)v6);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
