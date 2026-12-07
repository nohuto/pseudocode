/*
 * XREFs of IoSetDumpRange
 * Callers:
 *     IopAddPageDumpRange
 * Callees:
 *     IopAddPageToPageMap
 *     MmGetPhysicalAddress
 *     MmIsAddressValidEx
 */

__int64 __fastcall IoSetDumpRange(__int64 a1, char *a2, unsigned __int64 a3, unsigned int a4)
{
  unsigned int v4; // r15d
  int v5; // eax
  char *v7; // rdi
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 v10; // rcx
  PHYSICAL_ADDRESS v11; // rdi
  unsigned __int64 *v12; // rdx
  char v13; // al
  unsigned __int64 *v14; // r8
  unsigned int *v15; // r9
  unsigned int v16; // edx
  unsigned int i; // r8d
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned int j; // r8d
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  char v23; // si
  PHYSICAL_ADDRESS v24; // rax
  int v25; // eax

  v4 = a4;
  v5 = a4 & 0xF;
  v7 = a2;
  if ( v5 == 1 )
  {
    PhysicalAddress = MmGetPhysicalAddress(a2);
    v10 = *(_QWORD *)(a1 + 24);
    v11 = PhysicalAddress;
    v12 = *(unsigned __int64 **)(a1 + 16);
    v13 = *(_BYTE *)(a1 + 40) & 1;
    v14 = *(unsigned __int64 **)(a1 + 32);
    v7 = (char *)((unsigned __int64)v11.QuadPart >> 12);
    v4 = 0;
LABEL_18:
    v16 = IopAddPageToPageMap(v10, v12, v14, (unsigned __int64)v7, a3, v13, v4);
    if ( v16 != -1073741503 )
    {
      return v16;
    }
    goto LABEL_31;
  }
  if ( v5 == 2 )
  {
    v15 = *(unsigned int **)&KeNumberProcessorsGroup0[1];
    v16 = -1073741503;
    for ( i = 0; i < *v15; ++i )
    {
      v18 = *(_QWORD *)&v15[4 * i + 4];
      if ( v18 > (unsigned __int64)v7 )
      {
        break;
      }
      v19 = *(_QWORD *)&v15[4 * i + 6] + v18;
      if ( v19 > (unsigned __int64)v7 )
      {
        if ( a3 <= v19 - (unsigned __int64)v7 )
        {
LABEL_17:
          v14 = *(unsigned __int64 **)(a1 + 32);
          v12 = *(unsigned __int64 **)(a1 + 16);
          v10 = *(_QWORD *)(a1 + 24);
          v13 = *(_BYTE *)(a1 + 40) & 1;
          goto LABEL_18;
        }
        break;
      }
    }
    if ( SpecialMemoryRanges )
    {
      for ( j = 0; j < *(_DWORD *)SpecialMemoryRanges; ++j )
      {
        v21 = *(_QWORD *)(SpecialMemoryRanges + 16LL * j + 16);
        if ( v21 > (unsigned __int64)v7 )
        {
          break;
        }
        v22 = *(_QWORD *)(SpecialMemoryRanges + 16LL * j + 24) + v21;
        if ( v22 > (unsigned __int64)v7 )
        {
          if ( a3 > v22 - (unsigned __int64)v7 )
          {
            goto LABEL_31;
          }
          goto LABEL_17;
        }
      }
    }
    goto LABEL_31;
  }
  v23 = 1;
  while ( a3 )
  {
    if ( MmIsAddressValidEx((__int64)v7, 0LL) )
    {
      v24 = MmGetPhysicalAddress(v7);
      v25 = IopAddPageToPageMap(
              *(_QWORD *)(a1 + 24),
              *(unsigned __int64 **)(a1 + 16),
              *(unsigned __int64 **)(a1 + 32),
              (unsigned __int64)v24.QuadPart >> 12,
              1LL,
              *(_BYTE *)(a1 + 40) & 1,
              0);
      if ( v25 == -1073741789 )
      {
        return 3221225507LL;
      }
      if ( v25 < 0 )
      {
        v23 = 0;
      }
    }
    v7 += 4096;
    --a3;
  }
  if ( v23 != 1 )
  {
    v16 = -1073741503;
LABEL_31:
    if ( (*(_BYTE *)(a1 + 40) & 1) != 0 )
    {
      return 0;
    }
    return v16;
  }
  return 0;
}
