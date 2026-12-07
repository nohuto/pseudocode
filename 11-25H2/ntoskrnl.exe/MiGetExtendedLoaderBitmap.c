/*
 * XREFs of MiGetExtendedLoaderBitmap
 * Callers:
 *     MiCaptureImageExceptionValues
 *     MiConstructLoaderEntry
 *     MiFreeInitializationCode
 *     MiHandleDriverNonPagedSections
 *     MiLockdownSections
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetExtendedLoaderBitmap(__int64 a1)
{
  return a1 + 304;
}
