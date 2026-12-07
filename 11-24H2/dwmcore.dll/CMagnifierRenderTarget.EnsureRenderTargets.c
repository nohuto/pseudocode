/*
 * XREFs of ?EnsureRenderTargets@CMagnifierRenderTarget@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSharedRenderTargets@CMagnifierRenderTarget@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseRenderTargets@COffScreenRenderTarget@@MEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMagnifierRenderTarget::EnsureRenderTargets(CMagnifierRenderTarget *this)
{
  unsigned __int32 v1; // edi
  __int64 i; // rsi
  __int64 v4; // rcx
  signed __int32 v6; // eax

  v1 = 0;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 656); i = (unsigned int)(i + 1) )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 325) + 8 * i);
    if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4) < 0 )
    {
      COffScreenRenderTarget::ReleaseRenderTargets(this);
      break;
    }
  }
  if ( !*((_DWORD *)this + 656) )
  {
    if ( *((_DWORD *)this + 674) )
    {
      v6 = CMagnifierRenderTarget::EnsureSharedRenderTargets(this);
      v1 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x19Fu, 0LL);
        COffScreenRenderTarget::ReleaseRenderTargets(this);
      }
    }
  }
  return v1;
}
