/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ
 * Callers:
 *     ??1ShStrW@@QEAA@XZ
 *     ?SetSize@ShStrW@@QEAAJK@Z
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z
 * Callees:
 *     LocalFree_0
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *v2; // rcx

  v2 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v2 != this )
  {
    LocalFree_0(v2);
  }
  *((_QWORD *)this + 17) = this;
  *(_WORD *)this = 0;
  *((_DWORD *)this + 36) = 65;
}
