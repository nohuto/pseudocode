/*
 * XREFs of ?_GetRenderToManipulationMsgInfo@CManipulation@@AEAAJPEAPEAUIMessageCallSendHost@@PEA_K@Z
 * Callers:
 *     ?SetAutoReset_RenderThread@CManipulation@@QEAAJ_N@Z
 *     ?SetCaptureState_RenderThread@CManipulation@@QEAAJW4CaptureState@@@Z
 * Callees:
 *     ?GetManipulationManager@CComposition@@QEAAJPEAPEAVCManipulationManager@@@Z
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CManipulation::_GetRenderToManipulationMsgInfo(
        CManipulation *this,
        struct IMessageCallSendHost **a2,
        unsigned __int64 *a3)
{
  CComposition *v3; // rbx
  signed __int32 ManipulationManager; // eax
  struct CManipulationManager *v7; // rbx
  unsigned int v8; // edi
  struct IMessageCallSendHost **v9; // rdi
  unsigned __int64 v10; // rax
  struct CManipulationManager *v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = (CComposition *)*((_QWORD *)this + 3);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v12);
  ManipulationManager = CComposition::GetManipulationManager(v3, &v12);
  v7 = v12;
  v8 = ManipulationManager;
  if ( ManipulationManager < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ManipulationManager, 0x311u, 0LL);
  }
  else
  {
    *a2 = 0LL;
    v9 = (struct IMessageCallSendHost **)((char *)v7 + 64);
    if ( *((_QWORD *)v7 + 8)
      && (Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((CMILRefCountImpl **)v7 + 8), (*a2 = *v9) != 0LL) )
    {
      v10 = *((_QWORD *)v7 + 4);
      *a3 = v10;
      if ( v10 )
      {
        v8 = 0;
      }
      else
      {
        v8 = -2147467259;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x315u, 0LL);
      }
    }
    else
    {
      v8 = -2147467259;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x313u, 0LL);
    }
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(struct CManipulationManager *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v8;
}
