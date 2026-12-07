/*
 * XREFs of ??1CBaseBar@@MEAA@XZ
 * Callers:
 *     ??1CMenuDeskBar@@MEAA@XZ
 *     ??_ECBaseBar@@MEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CBaseBar::~CBaseBar(CBaseBar *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &CBaseBar::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 1) = &CBaseBar::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CBaseBar::`vftable'{for `IDeskBar'};
  *((_QWORD *)this + 3) = &CBaseBar::`vftable'{for `IInputObjectSite'};
  *((_QWORD *)this + 4) = &CBaseBar::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 5) = &CBaseBar::`vftable'{for `CImpWndProc'};
  v1 = (void *)*((_QWORD *)this + 16);
  if ( v1 )
  {
    CloseThemeData(v1);
  }
}
