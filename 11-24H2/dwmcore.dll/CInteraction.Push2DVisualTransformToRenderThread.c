/*
 * XREFs of ?Push2DVisualTransformToRenderThread@CInteraction@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetD3DMatrix@CMILMatrix@@QEBA?AU_D3DMATRIX@@XZ
 *     ?GetManipulationManager@CComposition@@QEAAJPEAPEAVCManipulationManager@@@Z
 *     ?GetManipulationThreadMessageCallSendHost@CManipulationManager@@QEAAJPEAPEAUIMessageCallSendHost@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteraction::Push2DVisualTransformToRenderThread(CInteraction *this)
{
  CComposition *v1; // rdi
  struct IMessageCallSendHost *v3; // rbx
  signed __int32 ManipulationManager; // eax
  struct CManipulationManager *v5; // rdi
  unsigned int v6; // esi
  signed __int32 v7; // eax
  __int64 v9; // rsi
  struct _D3DMATRIX *D3DMatrix; // rax
  signed __int32 v11; // eax
  __int64 v12; // [rsp+20h] [rbp-69h]
  struct _D3DMATRIX v13; // [rsp+40h] [rbp-49h] BYREF
  struct _D3DMATRIX v14; // [rsp+80h] [rbp-9h] BYREF
  struct IMessageCallSendHost *v15; // [rsp+F0h] [rbp+67h] BYREF
  struct CManipulationManager *v16; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v17; // [rsp+100h] [rbp+77h] BYREF

  v1 = (CComposition *)*((_QWORD *)this - 6);
  v16 = 0LL;
  v3 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v16);
  ManipulationManager = CComposition::GetManipulationManager(v1, &v16);
  v5 = v16;
  v6 = ManipulationManager;
  if ( ManipulationManager < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ManipulationManager, 0x2D7u, 0LL);
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
    v7 = CManipulationManager::GetManipulationThreadMessageCallSendHost((CMILRefCountImpl **)v5, &v15);
    v6 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x2D9u, 0LL);
LABEL_4:
      v3 = v15;
      goto LABEL_5;
    }
    v9 = *((_QWORD *)v5 + 7);
    if ( !v9 )
    {
      v6 = -2147467259;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x2DCu, 0LL);
      goto LABEL_4;
    }
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 9) + 8LL))((char *)this - 72);
    D3DMatrix = CMILMatrix::GetD3DMatrix((struct _D3DMATRIX *)((char *)this + 1196), &v14);
    v16 = (CInteraction *)((char *)this - 72);
    v3 = v15;
    v17 = v9;
    v13 = *D3DMatrix;
    LOWORD(v12) = 3;
    v11 = CoreUICallSend(
            (__int64)v15,
            (__int64)&v17,
            1LL,
            9LL,
            v12,
            (__int64)&unk_180343F35,
            (__int64)&v16,
            (__int64)&v13);
    v6 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x2E5u, 0LL);
    }
    else
    {
      CComposition::ScheduleCompositionPass(*((CComposition **)this - 6), 0, 0x4000u);
    }
  }
LABEL_5:
  if ( v3 )
  {
    (*(void (__fastcall **)(struct IMessageCallSendHost *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(struct CManipulationManager *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v6;
}
