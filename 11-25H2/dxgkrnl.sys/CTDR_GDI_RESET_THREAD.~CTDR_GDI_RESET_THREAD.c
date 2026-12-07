/*
 * XREFs of ??1CTDR_GDI_RESET_THREAD@@MEAA@XZ
 * Callers:
 *     ??_GCTDR_GDI_RESET_THREAD@@MEAAPEAXI@Z
 * Callees:
 *     ??1CVP_SYSTEM_THREAD@@MEAA@XZ
 *     ?TdrDereferenceRecoveryContext@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 */

void __fastcall CTDR_GDI_RESET_THREAD::~CTDR_GDI_RESET_THREAD(struct _TDR_RECOVERY_CONTEXT **this)
{
  *this = (struct _TDR_RECOVERY_CONTEXT *)&CTDR_GDI_RESET_THREAD::`vftable';
  TdrDereferenceRecoveryContext(this[3], 0);
  CVP_SYSTEM_THREAD::~CVP_SYSTEM_THREAD((CVP_SYSTEM_THREAD *)this);
}
