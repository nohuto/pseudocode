/*
 * XREFs of ?Create@CCustomKernelEffect@@SAJW4D3DShaderProfileVersion@@W4Enum@ExtendMode@@AEBV?$span@$$CBUKernelTap@@$0?0@gsl@@PEAPEAV1@@Z
 * Callers:
 *     ?BuildOnePass@CBlurRenderingGraphBuilder@@AEAAJW4D3D_FEATURE_LEVEL@@AEBV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@@Z
 * Callees:
 *     ??0CCustomKernelEffect@@AEAA@W4D3DShaderProfileVersion@@W4Enum@ExtendMode@@AEBV?$span@$$CBUKernelTap@@$0?0@gsl@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CCustomKernelEffect::Create(char a1, char a2, __int64 *a3, __int64 *a4)
{
  char v4; // bl
  void *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // ebx

  v4 = a1;
  if ( (unsigned __int8)a1 >= 2u && (unsigned __int64)*a3 <= 4 )
  {
    v4 = 1;
  }
  v8 = MIDL_user_allocate(0xF8uLL);
  if ( v8 && (v9 = CCustomKernelEffect::CCustomKernelEffect((__int64)v8, v4, a2, a3), (v10 = v9) != 0) )
  {
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v9 + 8));
    *a4 = v10;
    return 0;
  }
  else
  {
    v11 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Fu, 0LL);
  }
  return v11;
}
