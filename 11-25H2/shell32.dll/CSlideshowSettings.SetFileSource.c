/*
 * XREFs of ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z
 *     ?Release@CFileSource@@QEAAKXZ
 */

__int64 __fastcall CSlideshowSettings::SetFileSource(CSlideshowSettings *this, struct CFileSource *a2)
{
  unsigned __int8 v2; // si
  CFileSource *v5; // rcx
  struct CFileSource *v6; // rdx
  CFileSource *v7; // rax
  bool IsEqual; // al
  unsigned int v9; // ecx

  v2 = 0;
  v5 = (CFileSource *)*((_QWORD *)this + 2);
  if ( (v5 != 0LL) != (a2 != 0LL) )
  {
    v2 = 1;
LABEL_7:
    if ( v5 )
    {
      CFileSource::Release(v5);
    }
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a2);
    }
    *((_DWORD *)this + 7) |= 4u;
    v6 = a2;
    *((_QWORD *)this + 2) = a2;
    goto LABEL_12;
  }
  v6 = v5;
  v7 = v5;
  if ( v5 && a2 )
  {
    IsEqual = CFileSource::IsEqual(v5, a2);
    v6 = (struct CFileSource *)*((_QWORD *)this + 2);
    v2 = !IsEqual;
    v7 = v6;
  }
  v5 = v7;
  if ( v2 )
  {
    goto LABEL_7;
  }
LABEL_12:
  v9 = *((_DWORD *)this + 6) | 4;
  if ( !v6 )
  {
    v9 = *((_DWORD *)this + 6) & 0xFFFFFFFB;
  }
  *((_DWORD *)this + 6) = v9;
  return v2 ^ 1u;
}
