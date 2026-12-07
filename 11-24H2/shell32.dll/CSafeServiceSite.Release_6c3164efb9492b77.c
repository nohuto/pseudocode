/*
 * XREFs of ?Release@CSafeServiceSite@@UEAAKXZ
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CSafeServiceSite@@W7EAAKXZ
 *     ?Release@CSafeServiceSite@@WBA@EAAKXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CSafeServiceSite::Release(CSafeServiceSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CSafeServiceSite::`vftable'{for `IServiceProvider'};
    *((_QWORD *)this + 1) = &CSafeServiceSite::`vftable'{for `IObjectWithSite'};
    *((_QWORD *)this + 2) = &CSafeServiceSite::`vftable'{for `IOleWindow'};
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v1;
}
