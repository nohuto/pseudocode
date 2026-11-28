/*
 * XREFs of ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18001FB90
 * Callers:
 *     ?GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180163D30 (-GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     ?_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z @ 0x18001E0B8 (-_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001FCF8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002020C (-Release@CMountPoint@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDrvExtIconBase::_GetIconLocationW(
        LPCWSTR *this,
        char a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  LPCWSTR v9; // rcx
  int PlainIconLocation; // esi
  CMountPoint *v11; // rdi
  int v12; // eax
  void (__fastcall *v13)(CMountPoint *, _QWORD); // rbx
  unsigned int CachedImageIndexW; // eax
  int *v16; // r15
  UINT *v17; // rdi
  CMountPoint *v18; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0;
  if ( (a2 & 0x40) != 0 )
  {
    v16 = a5;
    v17 = a6;
    PlainIconLocation = CDrvExtIconBase::_GetPlainIconLocation(this, a3, a4, a5, a6);
    if ( PlainIconLocation >= 0 )
      Shell_GetCachedImageIndexW(a3, *v16, *v17);
  }
  else if ( (a2 & 0x20) != 0 )
  {
    CDrvExtIconBase::_GetPlainIconLocation(this, a3, a4, a5, a6);
    return (unsigned int)-2147483638;
  }
  else
  {
    v9 = this[3];
    v18 = 0LL;
    PlainIconLocation = CMountPoint::GetMountPoint(v9, 1LL, &v18);
    if ( PlainIconLocation < 0 )
    {
      return (unsigned int)CDrvExtIconBase::_GetPlainIconLocation(this, a3, a4, a5, a6);
    }
    else
    {
      v11 = v18;
      *a6 = 4;
      v12 = (*(__int64 (__fastcall **)(CMountPoint *, unsigned __int16 *, _QWORD))(*(_QWORD *)v11 + 200LL))(v11, a3, a4);
      *a5 = v12;
      v13 = *(void (__fastcall **)(CMountPoint *, _QWORD))(*(_QWORD *)v11 + 288LL);
      CachedImageIndexW = Shell_GetCachedImageIndexW(a3, v12, 0);
      v13(v11, CachedImageIndexW);
      CMountPoint::Release(v11);
    }
  }
  return (unsigned int)PlainIconLocation;
}
