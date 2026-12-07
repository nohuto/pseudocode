/*
 * XREFs of HUBMISC_ParseAndWriteCustomPropertiesInRegistry
 * Callers:
 *     HUBDSM_WritingCustomPropertiesInRegistry
 * Callees:
 *     HUBREG_WriteValueToDeviceHardwareKey
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBMISC_ParseAndWriteCustomPropertiesInRegistry(__int64 a1)
{
  __int64 v1; // rbp
  int v3; // ebx
  unsigned int v4; // esi
  const WCHAR *v5; // rdi
  __int64 v6; // rbx
  char v8[4]; // [rsp+28h] [rbp-30h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 2120);
  v3 = 0;
  v4 = 0;
  v5 = (const WCHAR *)(v1 + 10);
  if ( *(_WORD *)(v1 + 8) )
  {
    while ( 1 )
    {
      DestinationString = 0LL;
      v6 = v5[4];
      RtlInitUnicodeString(&DestinationString, v5 + 5);
      v3 = HUBREG_WriteValueToDeviceHardwareKey(
             a1,
             (__int64)&DestinationString,
             *((_DWORD *)v5 + 1),
             *(_DWORD *)((char *)v5 + v6 + 10),
             (__int64)v5 + v6 + 14);
      if ( v3 < 0 )
      {
        break;
      }
      ++v4;
      v5 = (const WCHAR *)((char *)v5 + *(unsigned int *)v5);
      if ( v4 >= *(unsigned __int16 *)(v1 + 8) )
      {
        return ((v3 >> 31) & 0xFFFFFFF4) + 4077;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v8 = v3;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        2u,
        5u,
        0x44u,
        &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids,
        *(_DWORD *)v8);
    }
  }
  return ((v3 >> 31) & 0xFFFFFFF4) + 4077;
}
