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
  struct CManipulationManager *v1; // r15
  CComposition *v2; // rdi
  struct IMessageCallSendHost *v4; // rbx
  signed __int32 ManipulationManager; // eax
  struct CManipulationManager *v6; // rdi
  unsigned int v7; // esi
  signed __int32 v8; // eax
  __int64 v10; // rbx
  struct _D3DMATRIX *D3DMatrix; // rax
  signed __int32 v12; // eax
  __int64 v13; // [rsp+20h] [rbp-69h]
  struct _D3DMATRIX v14; // [rsp+40h] [rbp-49h] BYREF
  struct _D3DMATRIX v15; // [rsp+80h] [rbp-9h] BYREF
  struct IMessageCallSendHost *v16; // [rsp+F0h] [rbp+67h] BYREF
  struct CManipulationManager *v17; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v18; // [rsp+100h] [rbp+77h] BYREF

  v1 = (CInteraction *)((char *)this - 72);
  v17 = 0LL;
  v2 = (CComposition *)*((_QWORD *)this - 6);
  v4 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
  ManipulationManager = CComposition::GetManipulationManager(v2, &v17);
  v6 = v17;
  v7 = ManipulationManager;
  if ( ManipulationManager < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ManipulationManager, 0x2DDu, 0LL);
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v16);
    v8 = CManipulationManager::GetManipulationThreadMessageCallSendHost(v6, &v16);
    v7 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x2DFu, 0LL);
LABEL_4:
      v4 = v16;
      goto LABEL_5;
    }
    v10 = *((_QWORD *)v6 + 7);
    if ( !v10 )
    {
      v7 = -2147467259;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x2E2u, 0LL);
      goto LABEL_4;
    }
    (*(void (__fastcall **)(struct CManipulationManager *))(*(_QWORD *)v1 + 8LL))(v1);
    D3DMatrix = CMILMatrix::GetD3DMatrix((struct _D3DMATRIX *)((char *)this + 1196), &v15);
    v18 = v10;
    v4 = v16;
    v17 = v1;
    v14 = *D3DMatrix;
    LOWORD(v13) = 3;
    v12 = CoreUICallSend(
            (__int64)v16,
            (__int64)&v18,
            1LL,
            7LL,
            v13,
            (__int64)&unk_18035B0F2,
            (__int64)&v17,
            (__int64)&v14);
    v7 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x2EBu, 0LL);
    }
    else
    {
      CComposition::ScheduleCompositionPass(*((_QWORD *)this - 6), 0, 0x4000u);
    }
  }
LABEL_5:
  if ( v4 )
  {
    (*(void (__fastcall **)(struct IMessageCallSendHost *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(struct CManipulationManager *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v7;
}
