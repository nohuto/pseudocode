/*
 * XREFs of ?IsValid@CD3DResource@@UEBAJXZ
 * Callers:
 *     ?DestroyReleasedResources@CD3DResourceManager@@QEAAXXZ
 *     ?DestroyResource@CD3DResourceManager@@AEAAXPEAVCD3DResource@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CD3DResource::IsValid(CD3DResource *this)
{
  return *((_BYTE *)this + 118) == 0 ? 0x8898008D : 0;
}
