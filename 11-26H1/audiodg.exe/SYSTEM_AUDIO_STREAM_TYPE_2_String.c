/*
 * XREFs of ?SYSTEM_AUDIO_STREAM_TYPE_2_String@@YAPEBDW4SYSTEM_AUDIO_STREAM_TYPE@@@Z
 * Callers:
 *     ?GetDisplayName@CDisplayNode@@QEAAPEBDXZ
 * Callees:
 *     <none>
 */

const char *__fastcall SYSTEM_AUDIO_STREAM_TYPE_2_String(int a1)
{
  int v1; // ecx
  int v2; // ecx

  if ( !a1 )
  {
    return "Render";
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return "Capture";
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return "Loopback";
  }
  if ( v2 == 1 )
  {
    return "PostVolumeLoopback";
  }
  return "Unknown";
}
