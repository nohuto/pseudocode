/*
 * XREFs of NtfsCheckIndexBuffer @ 0x1401480D0
 * Callers:
 *     ReadIndexBuffer @ 0x1401475B0 (ReadIndexBuffer.c)
 *     DoAction @ 0x1402ADF80 (DoAction.c)
 * Callees:
 *     NtfsCheckViewIndexEntries @ 0x1400B8008 (NtfsCheckViewIndexEntries.c)
 *     NtfsCheckIndexHeader @ 0x1402A9EF0 (NtfsCheckIndexHeader.c)
 */

char __fastcall NtfsCheckIndexBuffer(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // r8d
  unsigned int *v6; // rdi
  char *v7; // rax
  unsigned int v8; // ecx
  char v9; // r8
  int v11; // eax
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 736);
  v12 = 0;
  if ( *(_DWORD *)a2 == IndexSignature
    && *(_WORD *)(a2 + 4) <= 0x1EEu
    && (*(unsigned __int16 *)(a2 + 6) << 9) - 512 == v5 )
  {
    v6 = (unsigned int *)(a2 + 24);
    if ( (unsigned __int8)NtfsCheckIndexHeader(a2 + 24, (unsigned int)(v5 - 24), &v12) )
    {
      if ( *(_QWORD *)(a1 + 688) == 1LL )
      {
        v7 = (char *)v6 + *v6;
        if ( (v7[12] & 2) == 0 )
        {
          while ( 1 )
          {
            v8 = *((unsigned __int16 *)v7 + 5);
            if ( v8 < 0x44 )
              break;
            v9 = v7[80];
            if ( !v9
              || 2 * (unsigned __int64)(unsigned __int8)v7[80] > (unsigned __int64)(v8 - 68) + 2
              || (v7[81] & 2) != 0 && (unsigned __int8)v9 > 0xCu )
            {
              break;
            }
            v7 += *((unsigned __int16 *)v7 + 4);
            if ( (v7[12] & 2) != 0 )
              goto LABEL_13;
          }
          v11 = (_DWORD)v7 - (_DWORD)v6;
          if ( a3 )
          {
            *a3 = v11 + 24;
            return 0;
          }
          return 0;
        }
      }
LABEL_13:
      if ( (*(_DWORD *)(a1 + 512) & 4) == 0 )
        return 1;
      v12 = 0;
      if ( NtfsCheckViewIndexEntries(v6, &v12) )
        return 1;
    }
    if ( a3 )
    {
      *a3 = v12 + 24;
      return 0;
    }
  }
  else if ( a3 )
  {
    *a3 = 0;
  }
  return 0;
}
