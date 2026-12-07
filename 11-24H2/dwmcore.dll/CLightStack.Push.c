/*
 * XREFs of ?Push@CLightStack@@QEAAJPEAVCCompositionLight@@W4LightBehavior@@@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLightStack::Push(__int64 a1, CMILRefCountImpl *a2, unsigned int a3)
{
  __int64 v3; // rbx
  unsigned int v5; // eax
  unsigned int v6; // edx
  DWORD v7; // edi
  __int64 (__fastcall *v8)(CMILRefCountImpl *); // rax
  unsigned int v10; // eax
  DWORD v11; // r9d
  __int128 v12; // [rsp+30h] [rbp-18h] BYREF
  __int128 *v13; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)&v12 = a2;
  v3 = a1 + 8;
  *((_QWORD *)&v12 + 1) = a3;
  v5 = *(_DWORD *)(a1 + 32);
  v6 = v5 + 1;
  if ( v5 + 1 < v5 )
  {
    v7 = -2147024362;
    v10 = 181;
    v11 = -2147024362;
LABEL_8:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, v10, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x20u, 0LL);
    return v7;
  }
  v7 = 0;
  if ( v6 <= *(_DWORD *)(a1 + 28) )
  {
    *(_OWORD *)(*(_QWORD *)v3 + 16LL * v5) = v12;
    *(_DWORD *)(a1 + 32) = v6;
    goto LABEL_4;
  }
  v13 = &v12;
  v7 = DynArrayImpl<0>::Grow(a1 + 8, 0x10u, 1, 0, (unsigned __int64 *)&v13);
  v11 = v7;
  if ( (v7 & 0x80000000) != 0 )
  {
    v10 = 192;
    goto LABEL_8;
  }
  *(_OWORD *)((unsigned int)(16 * (*(_DWORD *)(v3 + 24))++) + *(_QWORD *)v3) = *v13;
LABEL_4:
  v8 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)a2 + 8LL);
  if ( v8 == CMILRefCountImpl::AddReference )
  {
    CMILRefCountImpl::AddReference(a2);
  }
  else
  {
    v8(a2);
  }
  return v7;
}
