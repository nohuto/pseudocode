/*
 * XREFs of ?Release@CD3DDevice@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CD3DDevice@@UEAAKXZ
 */

__int64 __fastcall CD3DDevice::Release(__int64 a1)
{
  return CD3DDevice::Release((CD3DDevice *)(a1 - 16));
}
