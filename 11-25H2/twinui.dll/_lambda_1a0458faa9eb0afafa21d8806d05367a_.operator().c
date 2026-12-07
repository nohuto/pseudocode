/*
 * XREFs of _lambda_1a0458faa9eb0afafa21d8806d05367a_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::Run
 * Callees:
 *     ?DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
int __fastcall lambda_1a0458faa9eb0afafa21d8806d05367a_::operator()(__int64 a1)
{
  CGITCallbackArray *v2; // rdi
  __int64 (__fastcall *v3)(CGITCookieObject *, const struct _GUID *, void **); // rsi
  const struct _GUID *v4; // rdx
  int result; // eax
  __int64 v6; // r8
  unsigned int v7; // edi
  int v8; // r15d
  int v9; // esi
  __int64 v10; // r14
  void *v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, char); // rax
  __int64 v13; // r8
  void *v14; // rcx
  unsigned int v15; // [rsp+30h] [rbp-40h] BYREF
  void *v16; // [rsp+38h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+40h] [rbp-30h] BYREF
  int *v18; // [rsp+50h] [rbp-20h]
  int v19; // [rsp+58h] [rbp-18h]
  int v20; // [rsp+5Ch] [rbp-14h]

  v16 = 0LL;
  v2 = *(CGITCallbackArray **)(a1 + 8);
  v3 = *(__int64 (__fastcall **)(CGITCookieObject *, const struct _GUID *, void **))(*(_QWORD *)v2 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v4 = (const struct _GUID *)*(unsigned int *)(a1 + 16);
  if ( (char *)v3 == (char *)CGITCallbackArray::GetAt )
  {
    result = CGITCallbackArray::GetAt(v2, (unsigned int)v4, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270, &v16);
  }
  else if ( v3 == CGITCookieObject::GetInterface )
  {
    result = CGITCookieObject::GetInterface(v2, v4, (void **)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270);
  }
  else
  {
    result = ((__int64 (__fastcall *)(CGITCallbackArray *, const struct _GUID *, GUID *, void **))v3)(
               v2,
               v4,
               &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270,
               &v16);
  }
  if ( result >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 28);
    v8 = *(_DWORD *)(a1 + 24);
    v9 = *(_DWORD *)(a1 + 20);
    v10 = *(_QWORD *)a1;
    v11 = v16;
    if ( (v9 & 1) != 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0q_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Immersive_Monitor_Added_External_Start,
          v7);
      }
      result = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v11 + 24LL))(v11, v10);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        v15 = v7;
        v18 = (int *)&v15;
        v19 = 4;
        v20 = 0;
        result = McGenEventWrite_EventWriteTransfer(
                   &MICROSOFT_TWINUI_PUBLISHER_Context,
                   &Immersive_Monitor_Added_External_Start,
                   v6,
                   2u,
                   &v17);
      }
    }
    if ( (v9 & 2) != 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        v15 = v7;
        v18 = (int *)&v15;
        v19 = 4;
        v20 = 0;
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Immersive_Monitor_HandleDisplayChange_Start,
          v6,
          2u,
          &v17);
      }
      v12 = *(__int64 (__fastcall **)(__int64, __int64, char))(*(_QWORD *)v11 + 32LL);
      if ( v12 == CCompatibilityPolicyManager::DisplaySettingsChange )
      {
        result = CCompatibilityPolicyManager::DisplaySettingsChange((__int64)v11, v10, v8);
      }
      else
      {
        result = v12((__int64)v11, v10, v8);
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        v15 = v7;
        v18 = (int *)&v15;
        v19 = 4;
        v20 = 0;
        result = McGenEventWrite_EventWriteTransfer(
                   &MICROSOFT_TWINUI_PUBLISHER_Context,
                   &Immersive_Monitor_HandleDisplayChange_Stop,
                   v13,
                   2u,
                   &v17);
      }
    }
  }
  v14 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return result;
}
