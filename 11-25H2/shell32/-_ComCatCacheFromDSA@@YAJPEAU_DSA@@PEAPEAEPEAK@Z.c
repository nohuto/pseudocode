/*
 * XREFs of ?_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z @ 0x1801420A0
 * Callers:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x180141C38 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     DSA_GetItem @ 0x18013145C (DSA_GetItem.c)
 */

__int64 __fastcall _ComCatCacheFromDSA(unsigned int *hdsa, unsigned __int8 **a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // esi
  char *v8; // rax
  char *v9; // rdi
  unsigned int v10; // r15d
  char *v12; // rdi

  v3 = 0;
  if ( hdsa )
    v7 = *hdsa;
  else
    v7 = 0;
  *a3 = 0;
  v8 = (char *)operator new(16 * v7 + 28);
  *a2 = (unsigned __int8 *)v8;
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)v8 = 28;
    *((_DWORD *)v8 + 1) = 1;
    *((_DWORD *)v8 + 6) = v7;
    GetSystemTime((LPSYSTEMTIME)(v8 + 8));
    v10 = 0;
    if ( v7 )
    {
      v12 = v9 + 28;
      do
      {
        DSA_GetItem((HDSA)hdsa, v10++, v12);
        v12 += 16;
      }
      while ( v10 < v7 );
    }
    *a3 = 16 * v7 + 28;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
