/*
 * XREFs of ??1MCCollections@@QEAA@XZ
 * Callers:
 *     ??1CManipulationManager@@MEAA@XZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CMap@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     ?RemoveAll@?$CMap@IW4InputType@@V?$CMapEqualHelper@IW4InputType@@@@@@QEAAXXZ
 */

void __fastcall MCCollections::~MCCollections(MCCollections *this)
{
  _DWORD *v2; // rdi
  int i; // esi

  CMap<unsigned int,enum InputType,CMapEqualHelper<unsigned int,enum InputType>>::RemoveAll((__int64)this + 40);
  v2 = (_DWORD *)((char *)this + 32);
  if ( *((_QWORD *)this + 3) )
  {
    for ( i = 0; i < *v2; ++i )
    {
      Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)(*((_QWORD *)this + 3) + 8LL * i));
    }
    operator delete(*((void **)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
  *v2 = 0;
  *((_DWORD *)this + 9) = 0;
  CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::RemoveAll((__int64)this);
}
