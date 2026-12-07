/*
 * XREFs of MiApplyImportOptimizationToBootDriver
 * Callers:
 *     MiReloadBootLoadedDrivers
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MI_IS_PHYSICAL_ADDRESS
 *     RtlUpdateImportRelocationsInImage
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall MiApplyImportOptimizationToBootDriver(__int64 a1, __int64 a2)
{
  char *v2; // rdi
  char *v5; // rt1
  __int64 v6; // rcx
  int updated; // eax
  _BYTE v9[8]; // [rsp+40h] [rbp-88h] BYREF
  char *v10; // [rsp+48h] [rbp-80h]

  v2 = *(char **)(a1 + 48);
  if ( v2 != PsNtosImageBase )
  {
    v5 = *(char **)&KeNumberProcessorsGroup0[17];
    if ( v2 != v5
      && !(unsigned int)MI_IS_PHYSICAL_ADDRESS((unsigned __int64)v2)
      && !_bittest16((const signed __int16 *)(a1 + 110), 9u) )
    {
      v6 = 0LL;
      if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
      {
        v6 = *(_QWORD *)(a1 + 48)
           + *(_DWORD *)(a1 + 64)
           + ((dword_140E3772C + dword_140E37730) & 0xFFFFF000)
           + ((((_WORD)dword_140E3772C + (_WORD)dword_140E37730) & 0xFFF) != 0 ? 0x1000 : 0);
      }
      if ( (MiFlags & 0x8000) != 0 )
      {
        memset_0(v9, 0, 0x68uLL);
        v10 = v2;
        updated = VslpEnterIumSecureMode(2u, 225, 0, (__int64)v9);
      }
      else
      {
        updated = RtlUpdateImportRelocationsInImage(
                    v2,
                    (__int64)v2,
                    *(_DWORD *)(a1 + 64),
                    a2,
                    v6,
                    (unsigned int *)Base + 1,
                    0,
                    (KiSpeculationFeatures & 0x20000000000LL) == 0);
      }
      if ( updated >= 0 )
      {
        *(_DWORD *)(a1 + 104) |= 0x80u;
      }
    }
  }
  return 1LL;
}
