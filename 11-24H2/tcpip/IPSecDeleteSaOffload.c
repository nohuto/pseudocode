/*
 * XREFs of IPSecDeleteSaOffload @ 0x14026485C
 * Callers:
 *     IPSecClearSaOffload @ 0x14026D8BC (IPSecClearSaOffload.c)
 *     IPSecOffloadDestroySaIndication @ 0x1402727A4 (IPSecOffloadDestroySaIndication.c)
 * Callees:
 *     WPP_SF_Dd @ 0x14005ED38 (WPP_SF_Dd.c)
 *     IPSecDeRefOffloadParams @ 0x140264A20 (IPSecDeRefOffloadParams.c)
 *     IPSecTraceSa @ 0x140279288 (IPSecTraceSa.c)
 *     IPSecIsValidOffloadStateChange @ 0x14027FC24 (IPSecIsValidOffloadStateChange.c)
 */

__int64 __fastcall IPSecDeleteSaOffload(__int64 a1, int a2)
{
  int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-18h]

  if ( (unsigned __int8)IPSecIsValidOffloadStateChange(*(unsigned int *)(a1 + 868)) )
  {
    if ( (unsigned int)(v4 - 1) <= 1 )
    {
      v5 = *(_QWORD *)(a1 + 896);
      if ( v5 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
        {
          v9 = *(_DWORD *)(*(_QWORD *)(v5 + 16) + 56LL);
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
            *(_DWORD *)(a1 + 216),
            v9);
        }
        IPSecTraceSa(a1);
        IPSecDeRefOffloadParams(v6, a1 + 896);
        v7 = gIPSecIfdbEpoch;
        *(_QWORD *)(a1 + 896) = 0LL;
        *(_DWORD *)(a1 + 864) = v7;
        *(_DWORD *)(a1 + 868) = a2;
      }
    }
  }
  return 0LL;
}
