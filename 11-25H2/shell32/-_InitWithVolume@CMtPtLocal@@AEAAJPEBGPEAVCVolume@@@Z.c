/*
 * XREFs of ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800B4B20
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800B48A4 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800B30A8 (-IsLowMICProcess@@YAHXZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800B4C04 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800B5644 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x1805C1D1C (-_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::_InitWithVolume(CMtPtLocal *this, char *a2, struct CVolume *a3)
{
  int v5; // edi
  __int64 v6; // r11
  BOOL v7; // eax
  __int64 v8; // r8
  CMountPoint *v9; // rcx

  v5 = StringCchCopyW((char *)this + 52, 260LL, a2);
  if ( v5 >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 184));
    *((_QWORD *)this + 72) = v6;
    PathCchAddBackslash((PWSTR)this + 26, 0x104uLL);
    *((_DWORD *)this + 146) = CMountPoint::IsDriveLetter((const unsigned __int16 *)a2);
    v7 = IsLowMICProcess();
    v8 = *(_QWORD *)(*((_QWORD *)this + 72) + 16LL);
    *((_DWORD *)this + 6) = 0;
    *((_DWORD *)this + 7) = 0;
    *((_QWORD *)this + 4) = -2147483647LL;
    *((_DWORD *)this + 10) = v7 ? 131097 : 131103;
    (*(void (__fastcall **)(CMtPtLocal *, const unsigned __int16 *, __int64))(*(_QWORD *)this + 96LL))(
      this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
      v8);
    if ( (unsigned int)CMtPtLocal::CanUseVolume(this) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)this + 72) + 56LL) & 4) != 0 )
        CMountPoint::_UpdateCommentFromDesktopINI(v9);
    }
  }
  return (unsigned int)v5;
}
