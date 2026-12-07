/*
 * XREFs of ?CheckOcclusionState@CD3DDevice@@QEAAJPEAUIDXGISwapChainDWM1@@@Z
 * Callers:
 *     ?CheckOcclusionState@CLegacySwapChain@@UEBAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::CheckOcclusionState(CD3DDevice *this, struct IDXGISwapChainDWM1 *a2)
{
  signed __int32 v3; // eax
  int v4; // ebx

  if ( *((_DWORD *)this + 281) )
  {
    v4 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x388u, 0LL);
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(struct IDXGISwapChainDWM1 *, __int64, __int64))(*(_QWORD *)a2 + 128LL))(
           a2,
           1LL,
           1LL);
    v4 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x392u, 0LL);
    }
  }
  return CD3DDevice::TranslateDXGIorD3DErrorInContext((__int64)this, v4, 1);
}
