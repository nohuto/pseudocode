/*
 * XREFs of ?PushLightsFromVisual@CLightStack@@QEAAJPEBVCVisual@@PEBVCVisualTree@@@Z
 * Callers:
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?GetCoordinateSpaceVisualNoRef@CCompositionSpotLight@@UEBAPEAVCVisual@@XZ
 *     ?GetLightsCount@CVisual@@QEBAIW4LightBehavior@@@Z
 *     ?IsValidCoordinateSpace@CCompositionLight@@IEBA_NPEBVCVisualTree@@PEBVCVisual@@PEAV3@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLightStack::PushLightsFromVisual(CLightStack *this, const struct CVisual *a2, struct CVisual **a3)
{
  __int128 *v7; // r12
  unsigned int v8; // r14d
  unsigned int i; // ebp
  __int64 v10; // r8
  __int64 (__fastcall *v11)(CCompositionSpotLight *); // r10
  __int64 v12; // rax
  __int64 v13; // rax
  CCompositionSpotLight *v14; // r15
  __int64 (__fastcall *v15)(CCompositionSpotLight *); // rax
  struct CVisual *CoordinateSpaceVisualNoRef; // rax
  unsigned int v17; // eax
  unsigned int v18; // edx
  __int64 (__fastcall *v19)(CMILRefCountImpl *); // rax
  signed __int32 v20; // r13d
  unsigned int v21; // eax
  _DWORD v22[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v23; // [rsp+38h] [rbp-40h] BYREF

  if ( !(unsigned int)((__int64)(*((_QWORD *)a2 + 35) - *((_QWORD *)a2 + 34)) >> 4)
    && !(unsigned int)((__int64)(*((_QWORD *)a2 + 38) - *((_QWORD *)a2 + 37)) >> 4) )
  {
    return 0LL;
  }
  v22[0] = 0;
  v7 = (__int128 *)v22;
  v22[1] = 1;
LABEL_5:
  if ( v7 == &v23 )
  {
    return 0LL;
  }
  v8 = *(_DWORD *)v7;
  for ( i = 0; ; ++i )
  {
    if ( i >= (unsigned int)CVisual::GetLightsCount(a2, v8) )
    {
      v7 = (__int128 *)((char *)v7 + 4);
      goto LABEL_5;
    }
    if ( v8 )
    {
      v12 = *((_QWORD *)a2 + 38) - *((_QWORD *)a2 + 37);
    }
    else
    {
      v12 = *((_QWORD *)a2 + 35) - *((_QWORD *)a2 + 34);
    }
    if ( i >= (unsigned int)(v12 >> 4) )
    {
      v14 = 0LL;
    }
    else
    {
      if ( v8 )
      {
        v13 = *((_QWORD *)a2 + 37);
      }
      else
      {
        v13 = *((_QWORD *)a2 + 34);
      }
      v14 = *(CCompositionSpotLight **)(v13 + 16LL * i);
    }
    if ( !*((_BYTE *)v14 + 170) )
    {
      continue;
    }
    if ( *(_QWORD *)(*(_QWORD *)v14 + 240LL) != v10 )
    {
      break;
    }
    v15 = *(__int64 (__fastcall **)(CCompositionSpotLight *))(*(_QWORD *)v14 + 200LL);
    if ( v15 == v11 )
    {
      CoordinateSpaceVisualNoRef = CCompositionSpotLight::GetCoordinateSpaceVisualNoRef(v14);
    }
    else
    {
      CoordinateSpaceVisualNoRef = (struct CVisual *)v15(v14);
    }
    if ( CoordinateSpaceVisualNoRef
      && CCompositionLight::IsValidCoordinateSpace(v14, a3, a2, CoordinateSpaceVisualNoRef) )
    {
      goto LABEL_20;
    }
LABEL_25:
    ;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(CCompositionSpotLight *, struct CVisual **, const struct CVisual *))(*(_QWORD *)v14 + 240LL))(
          v14,
          a3,
          a2) )
  {
    goto LABEL_25;
  }
LABEL_20:
  *(_QWORD *)&v23 = v14;
  v17 = *((_DWORD *)this + 8);
  *((_QWORD *)&v23 + 1) = v8;
  v18 = v17 + 1;
  if ( v17 + 1 < v17 )
  {
    v20 = -2147024362;
    v21 = 181;
    goto LABEL_31;
  }
  if ( v18 <= *((_DWORD *)this + 7) )
  {
    *(_OWORD *)(*((_QWORD *)this + 1) + 16LL * v17) = v23;
    *((_DWORD *)this + 8) = v18;
    goto LABEL_23;
  }
  v20 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 8, 0x10u, 1, &v23);
  if ( v20 >= 0 )
  {
LABEL_23:
    v19 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v14 + 8LL);
    if ( v19 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(v14);
    }
    else
    {
      v19(v14);
    }
    goto LABEL_25;
  }
  v21 = 192;
LABEL_31:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, v21, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x20u, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x4Bu, 0LL);
  return (unsigned int)v20;
}
