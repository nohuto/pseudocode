/*
 * XREFs of ??1CAppSuggestedLocationsIconHandler@@EEAA@XZ
 * Callers:
 *     ??_ECAppSuggestedLocationsIconHandler@@EEAAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAppSuggestedLocationsIconHandler::~CAppSuggestedLocationsIconHandler(
        CAppSuggestedLocationsIconHandler *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CAppSuggestedLocationsIconHandler::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  v2 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *(_QWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
}
