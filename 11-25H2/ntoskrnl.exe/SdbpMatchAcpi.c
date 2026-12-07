/*
 * XREFs of SdbpMatchAcpi
 * Callers:
 *     SdbpCheckKObject
 * Callees:
 *     SdbFindFirstTag
 *     SdbpMatchDeviceDWORD
 *     SdbpMatchDeviceString
 */

__int64 __fastcall SdbpMatchAcpi(_RTL_RUN_ONCE *a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // ebx
  unsigned int FirstTag; // eax
  unsigned int v7; // esi

  v5 = 0;
  FirstTag = SdbFindFirstTag((__int64)a1, a2, 28703);
  v7 = FirstTag;
  if ( FirstTag )
  {
    if ( (unsigned int)SdbpMatchDeviceString(a1, *(const wchar_t **)a3, FirstTag, 24613)
      && (unsigned int)SdbpMatchDeviceString(a1, *(const wchar_t **)(a3 + 8), v7, 24614)
      && (unsigned int)SdbpMatchDeviceDWORD((__int64)a1, *(_DWORD *)(a3 + 44), v7, 0x4034u, 0x4035u, 0x4036u) )
    {
      return (unsigned int)SdbpMatchDeviceDWORD((__int64)a1, *(_DWORD *)(a3 + 48), v7, 0x4040u, 0x4041u, 0x4042u) != 0;
    }
  }
  else
  {
    return 1;
  }
  return v5;
}
