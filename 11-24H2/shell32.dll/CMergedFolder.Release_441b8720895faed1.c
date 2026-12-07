/*
 * XREFs of ?Release@CMergedFolder@@UEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z
 *     ??1CCDBurnFolder@@MEAA@XZ
 *     ??1CCDBurnFolderViewCB@@EEAA@XZ
 *     ?Release@CCDBurnFolder@@UEAAKXZ
 *     ?Release@CMergedFolder@@W7EAAKXZ
 *     ?Release@CMergedFolder@@WBA@EAAKXZ
 *     ?Release@CMergedFolder@@WBI@EAAKXZ
 *     ?Release@CMergedFolder@@WCA@EAAKXZ
 *     ?Release@CMergedFolder@@WCI@EAAKXZ
 *     ?Release@CMergedFolder@@WDA@EAAKXZ
 *     ?Release@CMergedFolder@@WDI@EAAKXZ
 *     ?Release@CMergedFolder@@WEA@EAAKXZ
 *     ?Release@CMergedFolder@@WEI@EAAKXZ
 *     CCDBurnFolder_CreateInstance
 * Callees:
 *     ??_GCCDBurnFolder@@MEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMergedFolder::Release(CMergedFolder *this)
{
  unsigned __int32 v1; // ebx
  CCDBurnFolder *(__fastcall *v3)(CCDBurnFolder *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
  {
    v3 = *(CCDBurnFolder *(__fastcall **)(CCDBurnFolder *, char))(*(_QWORD *)this + 176LL);
    if ( v3 == CCDBurnFolder::`scalar deleting destructor' )
    {
      CCDBurnFolder::`scalar deleting destructor'(this, 1);
    }
    else
    {
      v3(this, 1);
    }
  }
  return v1;
}
