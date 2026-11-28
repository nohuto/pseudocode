/*
 * XREFs of IppRegisterNlClientReceiver @ 0x140125CC0
 * Callers:
 *     IpAttachNlClient @ 0x140125A10 (IpAttachNlClient.c)
 * Callees:
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 */

char __fastcall IppRegisterNlClientReceiver(__int64 *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r10
  char result; // al

  v2 = *a1;
  v3 = *(unsigned __int16 *)(a1[5] + 4);
  if ( *(_DWORD *)(*a1 + 72 * (v3 + 7) + 52) == 1 )
  {
    *(_QWORD *)(v2 + 72 * (v3 + 7) + 56) = a1;
    result = 1;
    *(_BYTE *)(v2 + 72 * (v3 + 7) + 48) = 0;
    *(_QWORD *)(v2 + 72 * (v3 + 7) + 64) = a2;
    *(_DWORD *)(v2 + 72 * (v3 + 7)) = *(_DWORD *)(a1[5] + 8);
    *(_DWORD *)(v2 + 72 * (v3 + 7) + 52) = 2;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_a08b46dc6c9133112be15d78efb53d80_Traceguids,
        *(const char **)(v2 + 8),
        *(unsigned __int16 *)(a1[5] + 4));
    }
    return 0;
  }
  return result;
}
