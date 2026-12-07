/*
 * XREFs of ?xxxLoadPermanentFonts@@YAHXZ
 * Callers:
 *     xxxLW_LoadFonts
 * Callees:
 *     ?xxxbEnumerateRegistryFonts@@YAHKIPEBG0@Z
 */

__int64 __fastcall xxxLoadPermanentFonts(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // edi
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r9

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 53592) )
  {
    return 1LL;
  }
  v5 = *(_QWORD *)(W32GetUserGdiSessionState(v3, v2) + 40);
  if ( PsGetCurrentProcess(v7, v6, v8, v9) == v5 )
  {
    xxxbEnumerateRegistryFonts(0x80000000, 0x36u, v10, v11);
  }
  v14 = xxxbEnumerateRegistryFonts(1, 6u, v10, v11);
  if ( v14 )
  {
    v14 = xxxbEnumerateRegistryFonts(1, 0x39u, v15, v16);
  }
  *(_DWORD *)(W32GetUserSessionState(v13, v12) + 53592) = 1;
  return v14;
}
