/*
 * XREFs of Ipv4pRegSyncNlMtuChangeHandler @ 0x14012A7B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_SD @ 0x140183134 (WPP_SF_SD_ea_140183134.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall Ipv4pRegSyncNlMtuChangeHandler(unsigned int *a1, __int64 a2, __int64 a3)
{
  if ( a3 )
    memmove((void *)(a2 + *a1), (const void *)(a3 + 12), a1[1]);
  else
    *(_DWORD *)(a2 + 120) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10,
      (unsigned int)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids,
      *((_QWORD *)a1 + 2),
      0);
  }
  return 0LL;
}
