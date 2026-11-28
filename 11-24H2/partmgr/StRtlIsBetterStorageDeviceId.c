/*
 * XREFs of StRtlIsBetterStorageDeviceId @ 0x14000FA08
 * Callers:
 *     StRtlFindBestStorageDeviceId @ 0x14000F9A0 (StRtlFindBestStorageDeviceId.c)
 * Callees:
 *     <none>
 */

bool __fastcall StRtlIsBetterStorageDeviceId(__int64 a1, __int64 a2)
{
  int v2; // r10d
  int v3; // ebx
  __int64 v4; // r8
  unsigned int i; // r9d
  int v6; // r11d
  int v7; // r9d
  int v8; // r10d
  int v9; // r11d

  v2 = *(_DWORD *)(a1 + 12);
  v3 = *(_DWORD *)(a2 + 12);
  v4 = 0LL;
  if ( v2 != v3 )
  {
    for ( i = 0; i < 2; ++i )
    {
      v6 = *((_DWORD *)&StRtlStorageIdAssociations + i);
      if ( v3 == v6 )
        return 0;
      if ( v2 == v6 )
        return 1;
    }
  }
  v7 = *(_DWORD *)(a1 + 4);
  v8 = *(_DWORD *)(a2 + 4);
  if ( v7 != v8 )
  {
    while ( (unsigned int)v4 < 4 )
    {
      v9 = *((_DWORD *)&StRtlStorageIdTypes + v4);
      if ( v8 == v9 )
        return 0;
      if ( v7 == v9 )
        return 1;
      v4 = (unsigned int)(v4 + 1);
    }
  }
  return *(_WORD *)(a1 + 8) > *(_WORD *)(a2 + 8);
}
