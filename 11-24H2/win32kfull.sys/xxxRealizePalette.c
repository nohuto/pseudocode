/*
 * XREFs of xxxRealizePalette
 * Callers:
 *     ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 *     ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 *     NtUserRealizePalette
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     FreeAllSpbs
 *     GreIsDCCurrentPalette
 *     GreRealizePalette
 *     WindowFromCacheDC
 *     xxxBroadcastPaletteChanged
 */

__int64 __fastcall xxxRealizePalette(Gre::Base *a1)
{
  int v2; // eax
  unsigned __int16 v3; // si
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 *v6; // rdi
  __int64 v7; // rcx
  __int64 i; // rcx
  __int64 j; // rax
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = GreRealizePalette((HDC)a1);
  v3 = v2;
  if ( HIWORD(v2) )
  {
    if ( (unsigned int)GreIsDCCurrentPalette(a1) )
    {
      v5 = WindowFromCacheDC((__int64)a1);
      v6 = (__int64 *)v5;
      if ( v5 )
      {
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v5);
        xxxBroadcastPaletteChanged(v6, 0LL);
        for ( i = *(_QWORD *)(W32GetUserSessionState(v7) + 51032); i; i = *(_QWORD *)(i + 8) )
        {
          for ( j = *(_QWORD *)(i + 16); j; j = *(_QWORD *)(j + 32) )
          {
            if ( j != v6[3] )
            {
              *(_DWORD *)(j + 48) |= 1u;
            }
          }
        }
        GreRealizePalette((HDC)a1);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
      }
    }
    FreeAllSpbs(v4);
  }
  return v3;
}
