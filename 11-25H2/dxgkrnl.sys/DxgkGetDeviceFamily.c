/*
 * XREFs of DxgkGetDeviceFamily
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgkGetDeviceFamily(_DWORD *a1)
{
  if ( a1 )
  {
    *a1 = dword_14016D50C;
  }
  return (unsigned int)dword_14016D508;
}
