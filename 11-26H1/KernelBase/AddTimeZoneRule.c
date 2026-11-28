/*
 * XREFs of AddTimeZoneRule @ 0x180099D88
 * Callers:
 *     AddTimeZoneRules @ 0x180098AEC (AddTimeZoneRules.c)
 * Callees:
 *     <none>
 */

void __fastcall AddTimeZoneRule(__int64 a1, int a2, _QWORD *a3, int a4)
{
  __int64 v5; // rax
  int v6; // edi
  __int64 v7; // rcx

  if ( *a3 )
  {
    if ( !a4 )
    {
      v5 = *(__int16 *)(a1 + 256);
      if ( (__int16)v5 > 0 )
      {
        v6 = *(_DWORD *)(a1 + 16 * (v5 - 1));
        if ( v6 > a2 )
        {
          v7 = *(_QWORD *)(a1 + 16 * (v5 - 1) + 8);
          *(_DWORD *)(a1 + 16 * v5) = v6;
          *(_QWORD *)(a1 + 16LL * (__int16)(*(_WORD *)(a1 + 256))++ + 8) = 600000000LL * (v6 - a2) + v7;
        }
      }
    }
    *(_DWORD *)(a1 + 16LL * *(__int16 *)(a1 + 256)) = a2;
    *(_QWORD *)(a1 + 16LL * (__int16)(*(_WORD *)(a1 + 256))++ + 8) = *a3;
  }
}
