/*
 * XREFs of ??1CCompositingShaderCache@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@VCCompositingShaderCache@@@std@@QEBAXPEAVCCompositingShaderCache@@@Z
 *     _dynamic_atexit_destructor_for__g_commonRenderingShaderCache__
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@VCDrawListCache@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CCompositingShaderCache::~CCompositingShaderCache(CCompositingShaderCache *this)
{
  int i; // edi
  void *v3; // rcx

  if ( *(_QWORD *)this )
  {
    for ( i = 0; i < *((_DWORD *)this + 4); ++i )
    {
      Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)(*((_QWORD *)this + 1)
                                                                                         + 8LL * i));
    }
    operator delete(*(void **)this);
    *(_QWORD *)this = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_DWORD *)this + 4) = 0;
}
