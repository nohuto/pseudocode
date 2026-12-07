/*
 * XREFs of ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 * Callers:
 *     ?bCreateHalftoneBrushes@PDEVOBJ@@QEAAHXZ
 *     ?bDisableHalftone@PDEVOBJ@@QEAAHXZ
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     EngHTBlt
 *     GreCreateHalftonePalette
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     HT_DestroyDeviceHalftoneInfo
 */

void *__fastcall PDEVOBJ::pDevHTInfo(PDEVOBJ *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct _GRETHREAD *CurrentThread; // rax
  struct _GRETHREAD *v6; // rbx
  __int64 *v8; // rdi

  v2 = Gre::Base::Globals(this);
  CurrentThread = GreGetCurrentThread(v4, v3);
  v6 = CurrentThread;
  if ( !CurrentThread
    || !*((_DWORD *)CurrentThread + 87) && !*((_DWORD *)CurrentThread + 88)
    || !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)this) )
  {
    return *(void **)(*(_QWORD *)this + 1512LL);
  }
  if ( *((_DWORD *)v6 + 90) != *((_DWORD *)v2 + 910) )
  {
    v8 = (__int64 *)*((_QWORD *)v6 + 35);
    if ( v8 )
    {
      bDeletePalette(*v8);
      HT_DestroyDeviceHalftoneInfo((__int64)v8);
      *((_QWORD *)v6 + 35) = 0LL;
    }
  }
  return (void *)*((_QWORD *)v6 + 35);
}
