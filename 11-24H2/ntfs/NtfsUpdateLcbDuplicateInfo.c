/*
 * XREFs of NtfsUpdateLcbDuplicateInfo @ 0x140235E50
 * Callers:
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateLcbDuplicateInfo(__int64 a1, __int64 a2)
{
  char v3; // dl
  char v4; // r11
  _QWORD *i; // rax
  _QWORD *v6; // r9

  if ( a2 )
  {
    v3 = *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) & 3;
    if ( v3 == 1 )
    {
      v4 = 2;
    }
    else
    {
      v4 = -1;
      if ( v3 == 2 )
        v4 = 1;
    }
    *(_DWORD *)(a2 + 180) = 0;
    for ( i = *(_QWORD **)(a1 + 48); i != (_QWORD *)(a1 + 48); i = (_QWORD *)*i )
    {
      v6 = i - 7;
      if ( i - 7 != (_QWORD *)a2 )
      {
        if ( *(_BYTE *)(v6[24] + 65LL) == v4 )
          *((_DWORD *)v6 + 45) = 0;
        else
          *((_DWORD *)v6 + 45) |= *(_DWORD *)(a1 + 184) | 0x10000000;
      }
    }
  }
}
