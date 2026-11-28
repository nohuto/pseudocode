/*
 * XREFs of IpIpsProviderReturnPackets @ 0x1400E9310
 * Callers:
 *     <none>
 * Callees:
 *     IppInjectIpsPackets @ 0x1400E93A4 (IppInjectIpsPackets.c)
 *     WPP_SF_S @ 0x14012DBA4 (WPP_SF_S.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderReturnPackets(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  PDEVICE_OBJECT *result; // rax

  if ( *(_DWORD *)a2 == 1767067721 )
    return (PDEVICE_OBJECT *)IppInjectIpsPackets(a1, a2, a3, 0LL, 0, 0LL);
  v4 = *(_QWORD *)(a2 + 24) + 56LL * *(unsigned __int16 *)(a2 + 32);
  **(_QWORD **)(v4 + 16) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(v4 + 16) = *(_QWORD *)(a3 + 16);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_S(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               48LL,
                               &WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
                               a1 + 28);
  }
  return result;
}
