/*
 * XREFs of HUBDSM_ComparingDeviceOnReEnumeration
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBDSM_ComparingDeviceOnReEnumeration(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  const void *v3; // rcx
  USHORT v4; // r9

  v1 = *(_QWORD *)(a1 + 960);
  v2 = 4089;
  v3 = (const void *)(v1 + 1740);
  if ( (*(_DWORD *)(v1 + 2472) & 4) != 0 )
  {
    if ( RtlCompareMemory(v3, (const void *)(v1 + 2544), 0x12uLL) != 18 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v4 = 45;
LABEL_8:
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
          4u,
          5u,
          v4,
          &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids);
        return 4061;
      }
      return 4061;
    }
  }
  else if ( RtlCompareMemory(v3, (const void *)(v1 + 1996), 0x12uLL) != 18 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = 46;
      goto LABEL_8;
    }
    return 4061;
  }
  return v2;
}
