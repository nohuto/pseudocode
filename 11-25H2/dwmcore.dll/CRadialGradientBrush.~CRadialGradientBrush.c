/*
 * XREFs of ??1CRadialGradientBrush@@UEAA@XZ
 * Callers:
 *     ??_GCRadialGradientBrush@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCRadialGradientEffect@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CGradientBrush@@MEAA@XZ
 */

void __fastcall CRadialGradientBrush::~CRadialGradientBrush(CRadialGradientBrush *this)
{
  wil::com_ptr_t<CRadialGradientEffect,wil::err_returncode_policy>::~com_ptr_t<CRadialGradientEffect,wil::err_returncode_policy>((__int64 *)this + 30);
  CGradientBrush::~CGradientBrush((struct CResource **)this);
}
