/*
 * XREFs of MiWorkingSetVeryLarge
 * Callers:
 *     MiAddWorkingSetEntries
 *     MiOrderTrimList
 * Callees:
 *     <none>
 */

__int64 __fastcall MiWorkingSetVeryLarge(__int64 a1, __int64 a2)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdi
  unsigned int v6; // r11d
  int v7; // r10d
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v12; // rax

  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0 )
  {
    v3 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(a1 - 1024 + 1198));
    if ( *(_DWORD *)(v3 + 1204) != -1 && *(_QWORD *)(v3 + 1696) == a1 - 1024 )
    {
      return 0LL;
    }
  }
  v4 = *(_QWORD *)(a1 + 144);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
  if ( v4 <= v5 )
  {
    return 0LL;
  }
  v6 = 0;
  v7 = 0;
  v8 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(a1 + 174));
  v9 = *(_QWORD *)(v8 + 18512);
  if ( a2 && ((v4 ^ (v4 + a2)) & 0xFFFFFFFFFFFFFFC0uLL) == 0 )
  {
    v10 = -1LL;
  }
  else
  {
    v10 = *(_QWORD *)(v8 + 18688);
    v7 = 1;
    if ( v10 < v9 >> 4 && v4 >= v9 >> 4 )
    {
      return 1LL;
    }
  }
  if ( v4 - v5 < 3 * (v9 >> 2) )
  {
    return 0LL;
  }
  v12 = *(_QWORD *)(v8 + 17600);
  if ( *(_DWORD *)(v8 + 7204)
     + *(_DWORD *)(v8 + 7208)
     + *(_DWORD *)(v8 + 7212)
     + *(_DWORD *)(v8 + 7216)
     + *(_DWORD *)(v8 + 7220)
     + *(_DWORD *)(v8 + 7224)
     + *(_DWORD *)(v8 + 7228) == *(_DWORD *)(v12 + 44) )
  {
    return 0LL;
  }
  if ( !v7 )
  {
    v10 = *(_QWORD *)(v8 + 18688);
  }
  LOBYTE(v6) = v10 < 8LL * *(_QWORD *)(v12 + 312);
  return v6;
}
