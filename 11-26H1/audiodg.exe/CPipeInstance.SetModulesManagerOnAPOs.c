/*
 * XREFs of ?SetModulesManagerOnAPOs@CPipeInstance@@AEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 * Callers:
 *     ?AddConnectionsAndActivateAPOs@CPipeInstance@@QEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CPipeInstance::SetModulesManagerOnAPOs(
        CPipeInstance *this,
        struct Windows::Media::Devices::IAudioDeviceModulesManager *a2)
{
  int v3; // edi
  __int64 i; // rax
  __int64 v5; // rbp
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h]
  __int64 v13; // [rsp+78h] [rbp+20h]

  v3 = 0;
  v12 = 0LL;
  v13 = 0LL;
  for ( i = *((_QWORD *)this + 3); i; i = v5 )
  {
    v5 = *(_QWORD *)(i + 8);
    v6 = *(_QWORD *)(i + 16);
    if ( *(_DWORD *)(v6 + 40) == 2 )
    {
      v7 = 0LL;
      v11 = 0LL;
      v8 = *(_QWORD *)(*(_QWORD *)(v6 + 32) + 40LL);
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        v7 = v11;
      }
      v3 = 0;
      if ( v7 != v8 )
      {
        v9 = v7;
        v7 = 0LL;
        v11 = 0LL;
        if ( v8 )
        {
          (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
            v8,
            &GUID_98f37dac_d0b6_49f5_896a_aa4d169a4c48,
            &v11);
          v7 = v11;
        }
        if ( v9 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          v7 = v11;
        }
      }
      if ( v7 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, struct Windows::Media::Devices::IAudioDeviceModulesManager *))(*(_QWORD *)v7 + 24LL))(
               v7,
               a2);
        if ( v3 < 0 )
        {
          if ( v11 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          if ( v8 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x25u,
              (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
              v3);
          }
          AudDGTraceLoggingErrorHelper("CPipeInstance::SetModulesManagerOnAPOs", 3176, v3);
          return (unsigned int)v3;
        }
        v7 = v11;
      }
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return (unsigned int)v3;
}
