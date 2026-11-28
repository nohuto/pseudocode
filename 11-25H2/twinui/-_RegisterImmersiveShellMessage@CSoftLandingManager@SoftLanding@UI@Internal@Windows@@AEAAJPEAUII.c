/*
 * XREFs of ?_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIImmersiveWindowMessageService@@PEBGPEAUImmersiveMessageInfo@12345@@Z @ 0x1800C6E1C
 * Callers:
 *     ?SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C6C00 (-SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108BAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        struct IImmersiveWindowMessageService *a2,
        const WCHAR *a3,
        struct Windows::Internal::UI::SoftLanding::CSoftLandingManager::ImmersiveMessageInfo *a4)
{
  UINT v7; // eax
  const char *v8; // r9
  UINT v9; // esi
  __int64 result; // rax
  int v11; // eax
  unsigned int v12; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v14; // [rsp+58h] [rbp+20h] BYREF

  *(_DWORD *)a4 = 0;
  *((_DWORD *)a4 + 1) = 0;
  v7 = RegisterWindowMessageW(a3);
  v9 = v7;
  if ( !v7 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x11C,
             (unsigned int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
             v8);
  v14 = 0;
  v11 = (*(__int64 (__fastcall **)(struct IImmersiveWindowMessageService *, _QWORD, unsigned __int64, int *))(*(_QWORD *)a2 + 24LL))(
          a2,
          v7,
          ((unsigned __int64)this + 120) & -(__int64)(this != 0LL),
          &v14);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *((_DWORD *)a4 + 1) = v14;
    result = 0LL;
    *(_DWORD *)a4 = v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11F,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  return result;
}
