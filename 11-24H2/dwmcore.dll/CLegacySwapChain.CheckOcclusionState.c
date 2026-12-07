/*
 * XREFs of ?CheckOcclusionState@CLegacySwapChain@@UEBAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xq_EventWriteTransfer
 */

__int64 __fastcall CLegacySwapChain::CheckOcclusionState(CLegacySwapChain *this)
{
  __int64 v1; // r10
  __int64 v2; // rsi
  signed __int32 v3; // eax
  int v4; // ebx
  signed __int32 v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx

  v1 = *((_QWORD *)this + 33);
  if ( v1 )
  {
    v2 = *((_QWORD *)this + 5);
    if ( *(_DWORD *)(v2 + 1112) )
    {
      v4 = -2003304307;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x33Du, 0LL);
    }
    else
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v1 + 128LL))(v1, 1LL, 1LL);
      v4 = v3;
      if ( v3 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x347u, 0LL);
      }
    }
    v5 = CD3DDevice::TranslateDXGIorD3DErrorInContext(v2, v4, 1);
    v7 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, v5, 0xD5u, 0LL);
    }
  }
  else
  {
    v7 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, 0x8898008D, 0xD9u, 0LL);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0xq_EventWriteTransfer(v6, (const EVENT_DESCRIPTOR *)"C", 0LL, v7);
  }
  return v7;
}
