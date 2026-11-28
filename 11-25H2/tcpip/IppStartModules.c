/*
 * XREFs of IppStartModules @ 0x14028AEF0
 * Callers:
 *     IppStartProtocolManager @ 0x140175FA0 (IppStartProtocolManager.c)
 *     NlStartup @ 0x14028AA54 (NlStartup.c)
 * Callees:
 *     WPP_SF_sd @ 0x14005B00C (WPP_SF_sd.c)
 *     WPP_SF_s @ 0x140174BC4 (WPP_SF_s_ea_140174BC4.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppStartModules(__int64 a1, unsigned int a2, _DWORD *a3, __int64 a4)
{
  int v4; // edi
  __int64 i; // rbx
  int v10; // [rsp+20h] [rbp-28h]

  v4 = 0;
  *a3 = 0;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(a1 + 48 * i + 16))(a4);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v10 = v4;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
          *(const char **)(a1 + 48 * i + 8),
          v10);
      }
      return (unsigned int)v4;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
        *(const char **)(a1 + 48 * i + 8));
    }
  }
  return (unsigned int)v4;
}
