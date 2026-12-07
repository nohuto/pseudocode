/*
 * XREFs of ?GetManipulationThreadMessageCallSendHost@CManipulationManager@@QEAAJPEAPEAUIMessageCallSendHost@@@Z
 * Callers:
 *     ?_SendUpdateToRenderThread@CManipulation@@AEAAJ_NPEBUD2DVector3@@1@Z
 *     ?Push2DVisualTransformToRenderThread@CInteraction@@UEAAJXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall CManipulationManager::GetManipulationThreadMessageCallSendHost(
        CMILRefCountImpl **this,
        struct IMessageCallSendHost **a2)
{
  struct IMessageCallSendHost **v2; // rbx

  *a2 = 0LL;
  v2 = this + 5;
  if ( this[5] )
  {
    Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef(this + 5);
    *a2 = *v2;
  }
  return *v2 == 0LL ? 0x80004005 : 0;
}
