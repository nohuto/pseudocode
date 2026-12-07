/*
 * XREFs of ACPIIsPowerNodeInTransition
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qqqss
 */

__int64 __fastcall ACPIIsPowerNodeInTransition(__int64 a1, int a2, __int64 a3)
{
  const char *v3; // rdx
  _QWORD *v4; // rax
  __int64 v5; // r11
  const char *v6; // r10
  __int64 v7; // r9

  if ( (*(_DWORD *)(a3 + 104) == a2 || *(_DWORD *)(*(_QWORD *)(a3 + 40) + 384LL) == a2)
    && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 64), 1, 1) == 4 )
  {
    *(_DWORD *)(a3 + 56) |= 0x8000000u;
    v3 = byte_140073290;
    v4 = *(_QWORD **)(a3 + 40);
    LOBYTE(v5) = 0;
    v6 = byte_140073290;
    if ( v4 )
    {
      v7 = v4[1];
      v5 = *(_QWORD *)(a3 + 40);
      if ( (v7 & 0x200000000000LL) != 0 )
      {
        v3 = (const char *)v4[76];
        if ( (v7 & 0x400000000000LL) != 0 )
        {
          v6 = (const char *)v4[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xAu,
        0x32u,
        (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
        a3,
        a1,
        v5,
        v3,
        v6);
    }
  }
  return 0LL;
}
