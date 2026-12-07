/*
 * XREFs of ?Present@CD3DDevice@@QEAAJPEAUIDXGISwapChain1@@IIAEBUDXGI_PRESENT_PARAMETERS@@@Z
 * Callers:
 *     ?Present@CCompSwapChain@@QEAAJII@Z
 * Callees:
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::Present(
        CD3DDevice *this,
        struct IDXGISwapChain1 *a2,
        __int64 a3,
        __int64 a4,
        const struct DXGI_PRESENT_PARAMETERS *a5)
{
  int v6; // edi
  signed __int32 v7; // eax

  if ( *((_DWORD *)this + 278) )
  {
    v6 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180409888, 2u, 0x8898008D, 0x9C6u, 0LL);
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(struct IDXGISwapChain1 *, __int64, __int64, const struct DXGI_PRESENT_PARAMETERS *))a2->lpVtbl->Present1)(
           a2,
           1LL,
           8LL,
           a5);
    v6 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180409888, 2u, v7, 0x9CAu, 0LL);
    }
    else
    {
      *((_QWORD *)this + 217) = GetCurrentFrameId();
      *((_BYTE *)this + 1755) = 0;
    }
  }
  return CD3DDevice::TranslateDXGIorD3DErrorInContext((__int64)this, v6, 1);
}
