/*
 * XREFs of ?GetTelemetryName@CNewItemSubCommand@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NarrowStringToWideStringCoTaskMemAlloc@@YAJPEBDPEAPEAG@Z
 */

__int64 __fastcall CNewItemSubCommand::GetTelemetryName(const CHAR *this, unsigned __int16 **a2)
{
  *a2 = 0LL;
  return NarrowStringToWideStringCoTaskMemAlloc(this + 532, a2);
}
