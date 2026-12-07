/*
 * XREFs of ?Unmap@CD3DDevice@@QEAAXPEAUID3D11Resource@@I@Z
 * Callers:
 *     ?SetData@CD3DConstantBuffer@@QEAAJV?$span@$$CBE$0?0@gsl@@@Z
 *     ?Unmap@CMappedTexture@@IEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD3DDevice::Unmap(CD3DDevice *this, struct ID3D11Resource *a2)
{
  (*(void (__fastcall **)(_QWORD, struct ID3D11Resource *, _QWORD))(**((_QWORD **)this + 69) + 120LL))(
    *((_QWORD *)this + 69),
    a2,
    0LL);
}
