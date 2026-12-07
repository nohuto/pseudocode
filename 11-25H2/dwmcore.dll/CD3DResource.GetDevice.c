/*
 * XREFs of ?GetDevice@CD3DResource@@UEBAPEAVCD3DDevice@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct CD3DDevice *__fastcall CD3DResource::GetDevice(CD3DResource *this)
{
  return *(struct CD3DDevice **)(*((_QWORD *)this + 5) + 80LL);
}
