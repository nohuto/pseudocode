/*
 * XREFs of NtfsSyncLinkShareAccessInternal @ 0x1402117C0
 * Callers:
 *     NtfsCheckShareAccess @ 0x1401B4240 (NtfsCheckShareAccess.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSyncLinkShareAccessInternal(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  char v6; // r9
  __int64 v7; // r8
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  _QWORD *v10; // r9

  result = *(_QWORD *)(a1 + 192);
  v6 = *(_BYTE *)(result + 65) & 3;
  if ( v6 == 2 )
  {
    v9 = *(_QWORD **)(a2 + 48);
    v10 = (_QWORD *)(a2 + 48);
    while ( v9 != v10 )
    {
      result = *((unsigned int *)v9 - 13);
      v8 = v9 - 7;
      if ( (result & 2) == 0 )
      {
        result = v8[24];
        if ( *(_BYTE *)(result + 65) == 1 )
        {
          if ( v9 != (_QWORD *)56 )
          {
            if ( a3 )
            {
LABEL_17:
              *(_DWORD *)(a1 + 36) = *((_DWORD *)v8 + 9);
              *(_DWORD *)(a1 + 40) = *((_DWORD *)v8 + 10);
              result = *((unsigned int *)v8 + 11);
              *(_DWORD *)(a1 + 44) = result;
            }
            else
            {
LABEL_16:
              *((_DWORD *)v8 + 9) = *(_DWORD *)(a1 + 36);
              *((_DWORD *)v8 + 10) = *(_DWORD *)(a1 + 40);
              result = *(unsigned int *)(a1 + 44);
              *((_DWORD *)v8 + 11) = result;
            }
          }
          return result;
        }
      }
      v9 = (_QWORD *)*v9;
    }
  }
  else if ( v6 == 1 )
  {
    result = *(_QWORD *)(a2 + 48);
    v7 = a2 + 48;
    while ( result != v7 )
    {
      v8 = (_QWORD *)(result - 56);
      if ( (*(_DWORD *)(result - 52) & 2) == 0 && *(_BYTE *)(v8[24] + 65LL) == 2 )
      {
        if ( result == 56 )
          return result;
        if ( a3 )
          goto LABEL_17;
        goto LABEL_16;
      }
      result = *(_QWORD *)result;
    }
  }
  return result;
}
