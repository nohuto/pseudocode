/*
 * XREFs of ?_EnsureTileFactory@SharingUI@@AEAAJXZ
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall SharingUI::_EnsureTileFactory(SharingUI *this)
{
  HRESULT result; // eax
  __int64 *ppv; // rdi
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64); // rbx

  result = 0;
  ppv = (__int64 *)((char *)this + 504);
  if ( !*((_QWORD *)this + 63) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(ppv);
    result = CoCreateInstance(
               &CLSID_TileElementFactory,
               0LL,
               1u,
               &GUID_45dd8ce8_d6ab_494e_b39a_1c98706464fe,
               (LPVOID *)ppv);
    if ( result >= 0 )
    {
      v4 = *ppv;
      v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL);
      DirectUI::Element::GetElementScaleFactor((__int64)this);
      return v5(v4);
    }
  }
  return result;
}
