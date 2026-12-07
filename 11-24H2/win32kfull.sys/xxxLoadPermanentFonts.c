/*
 * XREFs of ?xxxLoadPermanentFonts@@YAHXZ
 * Callers:
 *     xxxLW_LoadFonts
 * Callees:
 *     ?xxxbEnumerateRegistryFonts@@YAHKIPEBG0@Z
 */

__int64 __fastcall xxxLoadPermanentFonts(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r9
  __int64 v11; // rcx
  unsigned int v12; // edi
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r9

  if ( *(_DWORD *)(W32GetUserSessionState(a1) + 53592) )
  {
    return 1LL;
  }
  v4 = *(_QWORD *)(W32GetUserGdiSessionState(v2, v1) + 40);
  if ( PsGetCurrentProcess(v6, v5, v7, v8) == v4 )
  {
    xxxbEnumerateRegistryFonts(0x80000000, 0x36u, v9, v10);
  }
  v12 = xxxbEnumerateRegistryFonts(1, 6u, v9, v10);
  if ( v12 )
  {
    v12 = xxxbEnumerateRegistryFonts(1, 0x39u, v13, v14);
  }
  *(_DWORD *)(W32GetUserSessionState(v11) + 53592) = 1;
  return v12;
}
