/*
 * XREFs of ?ReadyForRender@CCaptureRenderTarget@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureResources@CCaptureRenderTarget@@IEAAJPEAVCD3DDevice@@@Z
 *     ?GetCurrentFrameBuffer@CCaptureRenderTarget@@IEAAPEAUIDXGIResource@@XZ
 *     ?GetD3DDeviceNoRef@CCaptureRenderTarget@@IEAAPEAVCD3DDevice@@XZ
 *     ?ReadyForRender@COffScreenRenderTarget@@MEAA_NXZ
 *     ?TryTargetNextBuffer@CCaptureRenderTarget@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CCaptureRenderTarget::ReadyForRender(CCaptureRenderTarget *this)
{
  __int64 v2; // rcx
  bool result; // al
  struct CD3DDevice *D3DDeviceNoRef; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  result = 0;
  if ( !*((_BYTE *)this + 2808) || *((_DWORD *)g_pComposition + 1623) )
  {
    if ( COffScreenRenderTarget::ReadyForRender(this) )
    {
      v2 = *((_QWORD *)this + 334);
      if ( v2 )
      {
        v5 = 0;
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 24LL))(v2, &v5) >= 0 )
        {
          if ( v5 )
          {
            D3DDeviceNoRef = CCaptureRenderTarget::GetD3DDeviceNoRef(this);
            if ( D3DDeviceNoRef )
            {
              if ( *((_QWORD *)this + 341) != *((_QWORD *)this + 340)
                && *((_BYTE *)this + 2573)
                && (int)CCaptureRenderTarget::EnsureResources(this, D3DDeviceNoRef) >= 0
                && (int)CCaptureRenderTarget::TryTargetNextBuffer(this) >= 0
                && CCaptureRenderTarget::GetCurrentFrameBuffer(this) )
              {
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
