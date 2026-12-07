/*
 * XREFs of WmipRawSMBiosTableHandler
 * Callers:
 *     <none>
 * Callees:
 *     WmipGetSMBiosTableData
 */

__int64 __fastcall WmipRawSMBiosTableHandler(__int64 a1)
{
  int v2; // eax
  unsigned int SMBiosTableData; // edx
  __int64 result; // rax
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // eax
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  v2 = *(_DWORD *)(a1 + 4);
  if ( !v2 )
  {
    v7 = *(_DWORD *)(a1 + 12);
    *(_DWORD *)(a1 + 12) = 4;
    if ( v7 < 4 )
    {
      return 3221225507LL;
    }
    *(_DWORD *)(a1 + 16) = 0;
    return 0LL;
  }
  if ( v2 != 1 )
  {
    return 3221225711LL;
  }
  SMBiosTableData = WmipGetSMBiosTableData(0LL, &v8, 0LL);
  result = 3221225507LL;
  if ( SMBiosTableData == -1073741789 && v8 )
  {
    v5 = v8 + 8;
    if ( *(_DWORD *)(a1 + 12) >= (unsigned int)(v8 + 8) )
    {
      result = WmipGetSMBiosTableData((_BYTE *)(a1 + 24), &v8, (_DWORD *)(a1 + 16));
      v6 = v8;
      if ( (int)result >= 0 )
      {
        *(_DWORD *)(a1 + 20) = v8;
      }
      v5 = v6 + 8;
    }
    *(_DWORD *)(a1 + 12) = v5;
  }
  else
  {
    *(_DWORD *)(a1 + 12) = 0;
    return SMBiosTableData;
  }
  return result;
}
