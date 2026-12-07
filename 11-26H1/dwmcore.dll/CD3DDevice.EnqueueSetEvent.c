/*
 * XREFs of ?EnqueueSetEvent@CD3DDevice@@QEAAJPEAX@Z
 * Callers:
 *     ?EnqueueSetEvent@CVisualCapture@@IEAAJXZ
 *     ?NotifyPresent@CPresentStats@CDummyRemotingSwapChain@@QEAAJPEAVCD3DDevice@@I@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::EnqueueSetEvent(CD3DDevice *this, void *a2)
{
  int v3; // edi
  signed __int32 v4; // eax

  if ( *((_DWORD *)this + 281) )
  {
    v3 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0xBE3u, 0LL);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 66) + 128LL))(*((_QWORD *)this + 66), a2);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0xBE5u, 0LL);
    }
    else
    {
      *((_BYTE *)this + 1772) = 0;
    }
  }
  return CD3DDevice::TranslateDXGIorD3DErrorInContext((__int64)this, v3, 0);
}
