/*
 * XREFs of TelemetryData_InsertTriageDataBlock
 * Callers:
 *     Controller_TelemetryAddControllerData
 *     Controller_TelemetryReport
 * Callees:
 *     memmove
 */

__int64 __fastcall TelemetryData_InsertTriageDataBlock(__int64 *a1, const void *a2, unsigned int a3)
{
  size_t v3; // rdi
  __int64 v5; // rbx
  unsigned int v6; // edx
  __int64 v7; // rcx
  unsigned int v8; // esi
  __int64 v9; // r9
  unsigned int v10; // r10d
  unsigned int v11; // r11d
  unsigned int v12; // r8d
  int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx

  v3 = a3;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( !a3 )
  {
    return 3221225485LL;
  }
  v5 = *a1;
  if ( (*(_DWORD *)(*a1 + 4152) & 0x800) == 0 )
  {
    return 3221225485LL;
  }
  v6 = *(_DWORD *)(v5 + 8316);
  if ( !v6 )
  {
    return 3221225485LL;
  }
  v7 = *(unsigned int *)(v5 + 8312);
  if ( v7 + 16 * (unsigned __int64)v6 > 0x40000 )
  {
    return 3221225485LL;
  }
  v8 = 0;
  v9 = v7 + v5;
  v10 = 0;
  v11 = 0x40000;
  while ( v10 < v6 )
  {
    v12 = *(_DWORD *)(v9 + 8);
    if ( v12 != ((v12 + 7) & 0xFFFFFFF8) )
    {
      return 3221225485LL;
    }
    ++v10;
    v13 = *(_DWORD *)(v9 + 12) + 7;
    v9 += 16LL;
    v14 = (v12 + v13) & 0xFFFFFFF8;
    if ( v12 >= v11 )
    {
      v12 = v11;
    }
    v11 = v12;
    if ( v14 <= v8 )
    {
      v14 = v8;
    }
    v8 = v14;
  }
  if ( 262140 - v8 >= 0x40000 || (((_DWORD)v3 + 7) & 0xFFFFFFF8) + 16 > 262140 - v8 )
  {
    return 3221225507LL;
  }
  memmove((void *)(v5 + v11 + 16), (const void *)(v5 + v11), v8 - v11);
  v15 = 0;
  v16 = *(_DWORD *)(v5 + 8316);
  v17 = v5 + *(unsigned int *)(v5 + 8312);
  if ( v16 )
  {
    do
    {
      *(_DWORD *)(v17 + 8) += 16;
      ++v15;
      v16 = *(_DWORD *)(v5 + 8316);
      v17 += 16LL;
    }
    while ( v15 < v16 );
  }
  v18 = v8 + 16;
  *(_DWORD *)(v5 + 8316) = v16 + 1;
  *(_DWORD *)(v17 + 8) = v18;
  *(_QWORD *)v17 = a2;
  *(_DWORD *)(v17 + 12) = v3;
  memmove((void *)(v5 + v18), a2, v3);
  return 0LL;
}
