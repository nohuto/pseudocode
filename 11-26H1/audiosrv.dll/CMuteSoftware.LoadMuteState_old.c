/*
 * XREFs of ?LoadMuteState_old@CMuteSoftware@@AEAAJXZ
 * Callers:
 *     ?LoadMuteState@CMuteSoftware@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_S
 *     WPP_SF_Sd
 *     WPP_SF_Sl
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMuteSoftware::LoadMuteState_old(CMuteSoftware *this)
{
  int v2; // ebx
  __int64 v3; // r8
  BOOL v4; // eax
  __int64 v6; // [rsp+20h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+70h] [rbp+20h] BYREF
  __int64 v9; // [rsp+78h] [rbp+28h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  v2 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, _QWORD, __int64 *))g_DeviceEnumerator->lpVtbl->GetDevice)(
         g_DeviceEnumerator,
         *((_QWORD *)this + 4),
         &v9);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, 0LL, &v8);
    if ( v2 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x15u,
          (__int64)&WPP_7f672c8107043d7bc81576871ecf25df_Traceguids,
          *((const wchar_t **)this + 4));
      }
      v2 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v8 + 40LL))(
             v8,
             &PKEY_APO_MasterMute,
             &pvar);
      if ( v2 >= 0 && pvar.vt == 11 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x16u,
            (__int64)&WPP_7f672c8107043d7bc81576871ecf25df_Traceguids,
            *((const wchar_t **)this + 4),
            pvar.iVal);
        }
        v4 = pvar.iVal == -1;
        *((_DWORD *)this + 6) = v4;
        *((_BYTE *)this + 96) = 1;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          LODWORD(v6) = v4;
          WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, v3, *((const wchar_t **)this + 4), v6);
        }
      }
      PropVariantClear(&pvar);
      if ( v2 < 0 )
      {
        AudSrvTraceLoggingErrorHelper("CMuteSoftware::LoadMuteState_old", 916, v2);
      }
    }
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v8);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v9);
  return (unsigned int)v2;
}
