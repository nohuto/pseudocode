/*
 * XREFs of ?EDIDV1_ObtainDisplayConfigFriendlyNameWithTrim@@YAJPEBEPEAG@Z
 * Callers:
 *     ?AppendFriendlyName@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ?EDIDV1_ObtainDisplayConfigFriendlyName@@YAJPEBEPEAG@Z
 *     ?TrimFriendlyName@MonDescParser@@YA_KPEAG_K@Z
 */

__int64 __fastcall EDIDV1_ObtainDisplayConfigFriendlyNameWithTrim(const unsigned __int8 *a1, unsigned __int16 *a2)
{
  int v3; // edi
  unsigned __int16 *i; // rdx

  v3 = EDIDV1_ObtainDisplayConfigFriendlyName(a1, a2);
  if ( v3 >= 0 )
  {
    for ( i = 0LL; (unsigned __int64)i < 0x28; i = (unsigned __int16 *)((char *)i + 1) )
    {
      if ( !a2[(_QWORD)i] )
      {
        break;
      }
    }
    MonDescParser::TrimFriendlyName((MonDescParser *)a2, i);
  }
  return (unsigned int)v3;
}
