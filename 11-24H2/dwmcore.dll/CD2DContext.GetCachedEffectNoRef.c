/*
 * XREFs of ?GetCachedEffectNoRef@CD2DContext@@UEAAJW4D2DEffect@@PEAPEAUID2D1Effect@@@Z
 * Callers:
 *     ?DrawMesh2D@CGlobalDrawingContext@@UEAAJPEAVCGeometry2D@@PEAVCImageSource@@@Z
 *     ?GetCachedEffectNoRef@CDrawingContext@@QEAAJW4D2DEffect@@PEAPEAUID2D1Effect@@@Z
 *     ?RenderLayer@CColorTransformLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD2DContext@@AEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DContext::GetCachedEffectNoRef(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v4; // rax
  int v6; // ebx
  __int64 v7; // r14
  __int64 v8; // rax
  int v9; // r8d
  signed __int32 v11; // eax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 0LL;
  *a3 = 0LL;
  v4 = a1 + 1096;
  if ( !a1 )
  {
    v4 = 1112LL;
  }
  if ( *(_DWORD *)v4 )
  {
    v6 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x58Bu, 0LL);
    goto LABEL_6;
  }
  v6 = 0;
  v7 = a1 + 8LL * a2;
  v8 = *(_QWORD *)(v7 + 216);
  if ( !v8 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)(a1 + 200) + 504LL))(
            *(_QWORD *)(a1 + 200),
            (&off_18032E6F8)[2 * a2],
            &v12);
    v6 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x590u, 0LL);
      goto LABEL_6;
    }
    v8 = v12;
    v12 = 0LL;
    *(_QWORD *)(v7 + 216) = v8;
  }
  *a3 = v8;
LABEL_6:
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>(v12);
  return CD2DContext::TranslateDXGIorD3DErrorInContext(a1, v6, v9);
}
