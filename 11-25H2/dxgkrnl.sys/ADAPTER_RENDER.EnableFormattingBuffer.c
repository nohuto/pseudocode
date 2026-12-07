/*
 * XREFs of ?EnableFormattingBuffer@ADAPTER_RENDER@@QEAAXH@Z
 * Callers:
 *     ?EnableFormattingBuffer@DXGGLOBAL@@QEAAXH@Z
 * Callees:
 *     ?CreateFormattingBuffer@ADAPTER_RENDER@@QEAAXXZ
 *     ?DestroyFormattingBuffer@ADAPTER_RENDER@@QEAAXXZ
 */

void __fastcall ADAPTER_RENDER::EnableFormattingBuffer(ADAPTER_RENDER *this, int a2)
{
  if ( *((_BYTE *)this + 968) )
  {
    if ( a2 )
    {
      ADAPTER_RENDER::CreateFormattingBuffer(this);
    }
    else
    {
      ADAPTER_RENDER::DestroyFormattingBuffer(this);
    }
  }
}
