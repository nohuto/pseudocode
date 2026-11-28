/*
 * XREFs of ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x180084298
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5e2948d17347e19206ae2c4a46c770c7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180009F60 (-Run@-$CTaskWrapper@V_lambda_5e2948d17347e19206ae2c4a46c770c7_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ @ 0x18008432C (-RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ.c)
 *     ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x1800A7EE4 (-SaveScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ScaleFactorCache::UpdateScaleFactors(ScaleFactorCache *this)
{
  HMODULE Library; // rax
  HMODULE v3; // rbx
  FARPROC ProcAddress; // rax

  ScaleFactorInfo::RemoveStaleScaleFactors(this);
  Library = LoadLibraryExW(L"user32.dll", 0LL, 0);
  v3 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "EnumDisplayMonitors");
    if ( ProcAddress )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, __int64 (__fastcall *)(HMONITOR, HDC, struct tagRECT *, __int64), ScaleFactorCache *))ProcAddress)(
        0LL,
        0LL,
        ScaleFactorCache::UpdateScaleFactorForMonitor,
        this);
      if ( *((_BYTE *)this + 360) )
        ScaleFactorCache::SaveScaleFactors(this);
    }
    FreeLibrary(v3);
  }
}
