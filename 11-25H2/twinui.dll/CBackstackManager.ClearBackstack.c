/*
 * XREFs of ?ClearBackstack@CBackstackManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CBackstackManager::ClearBackstack(CBackstackManager *this, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  int ImmersiveAppArray; // r14d
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int i; // esi
  struct IImmersiveApplicationArray *v9; // rbx
  int (__fastcall *v10)(struct IImmersiveApplicationArray *, _QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *); // rdi
  struct _FILETIME *v11; // r8
  unsigned int v13; // [rsp+30h] [rbp-30h] BYREF
  struct IImmersiveApplicationArray *v14; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_ClearBackstack_Start,
      a3,
      1u,
      &v15);
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray((CBackstackManager *)((char *)this - 96), &v14);
  if ( ImmersiveAppArray >= 0 )
  {
    v13 = 0;
    v6 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationArray *, unsigned int *))(*(_QWORD *)v14 + 24LL))(
           v14,
           &v13);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        341LL,
        (__int64)"shell\\twinui\\backstackmanager\\lib\\backstackmanager.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_14;
    }
    for ( i = 0; i < v13; ++i )
    {
      v9 = v14;
      v15.Ptr = 0LL;
      v10 = *(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)v14 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      if ( v10(v9, i, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v15) >= 0
        && !BackstackHelpers::IsBackstackTimestampForApp(
              (BackstackHelpers *)v15.Ptr,
              &BackstackHelpers::s_FILETIME_MIN,
              v11) )
      {
        CBackstackManager::_RemoveApp((__int64)this - 96, (__int64 *)v15.Ptr, 1, 1u);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_ClearBackstack_Stop,
      v4,
      1u,
      &v15);
  }
  v7 = ImmersiveAppArray;
LABEL_14:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return v7;
}
