/*
 * XREFs of ?InitializeLimiterInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 * Callers:
 *     ?InitializeAPOInterfaces@CPipeInstance@@AEAAJXZ
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPipeInstance::InitializeLimiterInterface(
        CPipeInstance *this,
        struct CProcessNode *a2,
        struct IAudioProcessingObject *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-60h] BYREF
  __int64 v9; // [rsp+28h] [rbp-58h] BYREF
  _DWORD v10[8]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v11; // [rsp+50h] [rbp-30h] BYREF
  __int128 v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+70h] [rbp-10h]

  v9 = 0LL;
  memset(v10, 0, sizeof(v10));
  v8 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  if ( ((__int64 (__fastcall *)(struct IAudioProcessingObject *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_7df8824c_aec7_4119_9425_e6979172a8ae,
         &v9) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct CProcessNode *, __int64 *))(*(_QWORD *)a2 + 8LL))(a2, &v8);
    if ( v6 < 0
      || (v6 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 48LL))(v8, &v11), v6 < 0)
      || (v10[0] = 32,
          *(GUID *)&v10[1] = GUID_d69e0717_dd4b_4b25_997a_da813833b8ac,
          v10[6] = HIDWORD(v12),
          v10[5] = v12,
          v10[7] = *(_QWORD *)this == 0LL,
          v6 = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, __int64, _DWORD *))a3->lpVtbl->Initialize)(
                 a3,
                 32LL,
                 v10),
          v6 < 0) )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x30u,
          (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
          v6);
      }
      AudDGTraceLoggingErrorHelper("CPipeInstance::InitializeLimiterInterface", 3870, v6);
    }
  }
  else
  {
    v6 = 0;
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
