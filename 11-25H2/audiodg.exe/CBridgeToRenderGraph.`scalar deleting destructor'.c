/*
 * XREFs of ??_GCBridgeToRenderGraph@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBridgeToRenderGraph@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBridgeToRenderGraph *__fastcall CBridgeToRenderGraph::`scalar deleting destructor'(
        CBridgeToRenderGraph *this,
        char a2)
{
  CBridgeToRenderGraph::~CBridgeToRenderGraph(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
