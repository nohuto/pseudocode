/*
 * XREFs of _lambda_1a0458faa9eb0afafa21d8806d05367a_::operator() @ 0x18005C790
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::Run @ 0x1800BB280 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18005C9E0 (-DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONI.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18005D440 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005D480 (-GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4D4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_1a0458faa9eb0afafa21d8806d05367a_::operator()(__int64 *a1)
{
  CGITCallbackArray *v2; // rdi
  __int64 (__fastcall *v3)(CGITCookieObject *__hidden, const struct _GUID *, void **); // rsi
  const struct _GUID *v4; // rdx
  __int64 result; // rax
  __int64 v6; // r8
  unsigned int v7; // edi
  unsigned int v8; // r15d
  int v9; // esi
  __int64 v10; // r14
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, __int64, _QWORD); // rax
  __int64 v13; // r8
  void *v14; // rcx
  unsigned int v15; // [rsp+30h] [rbp-40h] BYREF
  void *v16; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v17[16]; // [rsp+40h] [rbp-30h] BYREF
  int *v18; // [rsp+50h] [rbp-20h]
  int v19; // [rsp+58h] [rbp-18h]
  int v20; // [rsp+5Ch] [rbp-14h]

  v16 = 0LL;
  v2 = (CGITCallbackArray *)a1[1];
  v3 = *(__int64 (__fastcall **)(CGITCookieObject *__hidden, const struct _GUID *, void **))(*(_QWORD *)v2 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v4 = (const struct _GUID *)*((unsigned int *)a1 + 4);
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
  if ( (int)result >= 0 )
  {
    v7 = *((_DWORD *)a1 + 7);
    v8 = *((_DWORD *)a1 + 6);
    v9 = *((_DWORD *)a1 + 5);
    v10 = *a1;
    v11 = v16;
    if ( (v9 & 1) != 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Immersive_Monitor_Added_External_Start,
          v7);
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
                   2LL,
                   v17);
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
          2LL,
          v17);
      }
      v12 = *(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v11 + 32LL);
      if ( (char *)v12 == (char *)CCompatibilityPolicyManager::DisplaySettingsChange )
        result = CCompatibilityPolicyManager::DisplaySettingsChange(v11, v10, v8);
      else
        result = v12(v11, v10, v8);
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
                   2LL,
                   v17);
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
