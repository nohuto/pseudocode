/*
 * XREFs of IpIpsProviderDropPackets @ 0x1400E9A70
 * Callers:
 *     <none>
 * Callees:
 *     IppIpsProviderDropPackets @ 0x1400E9AD4 (IppIpsProviderDropPackets.c)
 *     WPP_SF_S @ 0x14012DBA4 (WPP_SF_S.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderDropPackets(__int64 a1, int a2, int a3)
{
  PDEVICE_OBJECT *result; // rax

  IppIpsProviderDropPackets(a1, a2, a3, 926, -536854195);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_S(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               47LL,
                               &WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
                               a1 + 28);
  }
  return result;
}
