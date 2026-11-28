/*
 * XREFs of ??1CDropShadowAdorner@@MEAA@XZ @ 0x18047E450
 * Callers:
 *     ??1CSprocketsAdorner@@MEAA@XZ @ 0x18047E4B4 (--1CSprocketsAdorner@@MEAA@XZ.c)
 *     ??_ECDropShadowAdorner@@MEAAPEAXI@Z @ 0x18047E6E0 (--_ECDropShadowAdorner@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDropShadowAdorner::~CDropShadowAdorner(HGDIOBJ *this)
{
  HDC v2; // rcx

  *this = &CDropShadowAdorner::`vftable';
  if ( !RtlDllShutdownInProgress() )
  {
    DeleteObject(this[10]);
    v2 = (HDC)this[11];
    this[10] = 0LL;
    if ( v2 )
      DeleteDC(v2);
  }
  *this = &CAdornerBase::`vftable';
}
