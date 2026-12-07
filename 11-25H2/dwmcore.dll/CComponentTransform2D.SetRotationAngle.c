/*
 * XREFs of ?SetRotationAngle@CComponentTransform2D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callers:
 *     ?ProcessSetAnchorPoint@CComponentTransform3D@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPONENTTRANSFORM3D_SETANCHORPOINT@@@Z
 *     ?ProcessSetBottomInset@CRectangleGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_RECTANGLEGEOMETRY_SETBOTTOMINSET@@@Z
 *     ?ProcessSetCenterPoint@CComponentTransform3D@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPONENTTRANSFORM3D_SETCENTERPOINT@@@Z
 *     ?ProcessSetHorizontalAlignment@CSurfaceBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SURFACEBRUSH_SETHORIZONTALALIGNMENT@@@Z
 *     ?ProcessSetLeftInset@CRectangleGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_RECTANGLEGEOMETRY_SETLEFTINSET@@@Z
 *     ?ProcessSetOffset@CComponentTransform2D@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPONENTTRANSFORM2D_SETOFFSET@@@Z
 *     ?ProcessSetOffset@CComponentTransform3D@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPONENTTRANSFORM3D_SETOFFSET@@@Z
 *     ?ProcessSetOrientation@CComponentTransform3D@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPONENTTRANSFORM3D_SETORIENTATION@@@Z
 *     ?ProcessSetRectangle@CRectangleGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_RECTANGLEGEOMETRY_SETRECTANGLE@@@Z
 *     ?ProcessSetRightInset@CRectangleGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_RECTANGLEGEOMETRY_SETRIGHTINSET@@@Z
 *     ?ProcessSetRotationAxis@CComponentTransform3D@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPONENTTRANSFORM3D_SETROTATIONAXIS@@@Z
 *     ?ProcessSetScale@CComponentTransform2D@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPONENTTRANSFORM2D_SETSCALE@@@Z
 *     ?ProcessSetScale@CComponentTransform3D@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPONENTTRANSFORM3D_SETSCALE@@@Z
 *     ?ProcessSetTopInset@CRectangleGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_RECTANGLEGEOMETRY_SETTOPINSET@@@Z
 *     ?ProcessSetTransformMatrix@CComponentTransform3D@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPONENTTRANSFORM3D_SETTRANSFORMMATRIX@@@Z
 *     ?ProcessSetVerticalAlignment@CSurfaceBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SURFACEBRUSH_SETVERTICALALIGNMENT@@@Z
 *     ?SetProperty@CColorBrush@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CComponentTransform2D@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CComponentTransform3D@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CEllipseGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CLinearGradientBrush@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CRectangleGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetPropertyImpl@CResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     _lambda_b5179accd76347ce48f9bb8196384d57_::_lambda_invoker_cdecl_
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComponentTransform2D::SetRotationAngle(
        CComponentTransform2D *this,
        const struct AnimationHelper::AnimatedProperty *a2,
        float *a3)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  _RTL_GENERIC_TABLE *v7; // rcx
  _QWORD *v8; // rax
  void *v9; // rdi
  _QWORD *v10; // rbp
  unsigned int i; // edx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbp
  _RTL_GENERIC_TABLE *v15; // rcx
  char *v16; // rdi
  char *v17; // rax
  void *v18; // rsi
  char *v19; // rdx
  __int64 (__fastcall *v20)(CResource *, unsigned int, CMaskBrush *); // rax
  __int64 v21; // rax
  DWORD v22; // edi
  float v23; // xmm6_4
  DWORD v24; // ebx
  HANDLE ProcessHeap; // rax
  HANDLE v26; // rax
  unsigned int j; // r9d
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  unsigned int v31; // edx
  DWORD v32; // eax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // [rsp+20h] [rbp-78h]
  __int64 v36; // [rsp+30h] [rbp-68h]
  _QWORD v37[2]; // [rsp+40h] [rbp-58h] BYREF
  int Buffer; // [rsp+50h] [rbp-48h] BYREF
  LPVOID lpMem[2]; // [rsp+58h] [rbp-40h]
  __int64 v40; // [rsp+68h] [rbp-30h]
  int v41; // [rsp+70h] [rbp-28h]

  if ( *((float *)this + 48) == *a3 )
  {
    return 0LL;
  }
  v5 = *((_QWORD *)this + 3);
  *((float *)this + 48) = *a3;
  v6 = *(_QWORD *)(v5 + 928);
  if ( v6 == *(_QWORD *)(v5 + 936) )
  {
    v33 = v6 + 1;
    v6 = 1LL;
    if ( v33 )
    {
      v6 = v33;
    }
  }
  v7 = (_RTL_GENERIC_TABLE *)*((_QWORD *)this + 6);
  if ( v7 )
  {
    v40 = 0LL;
    v41 = 0;
    *(_OWORD *)lpMem = 0LL;
    Buffer = 4;
    v8 = RtlLookupElementGenericTable(v7, &Buffer);
    v9 = lpMem[0];
    v10 = v8;
    if ( lpMem[0] != lpMem[1] )
    {
      if ( lpMem[0] )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v9);
      }
      lpMem[0] = 0LL;
    }
    if ( v10 && v10 != (_QWORD *)-8LL )
    {
      for ( i = 0; i < *((_DWORD *)v10 + 8); *(_QWORD *)(*(_QWORD *)(v10[1] + 8 * v12) + 232LL) = v6 )
      {
        v12 = i++;
      }
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 864LL) + 440LL) |= 2u;
      CComposition::ScheduleCompositionPass(*((CComposition **)this + 3), 0, 8u);
    }
  }
  v13 = *((_QWORD *)this + 3);
  v14 = *(_QWORD *)(v13 + 928);
  if ( v14 == *(_QWORD *)(v13 + 936) )
  {
    v34 = v14 + 1;
    v14 = 1LL;
    if ( v34 )
    {
      v14 = v34;
    }
  }
  v15 = (_RTL_GENERIC_TABLE *)*((_QWORD *)this + 6);
  v16 = 0LL;
  if ( v15 )
  {
    v40 = 0LL;
    v41 = 0;
    *(_OWORD *)lpMem = 0LL;
    Buffer = 5;
    v17 = (char *)RtlLookupElementGenericTable(v15, &Buffer);
    v18 = lpMem[0];
    v16 = v17;
    if ( lpMem[0] != lpMem[1] )
    {
      if ( lpMem[0] )
      {
        v26 = GetProcessHeap();
        HeapFree(v26, 0, v18);
      }
      lpMem[0] = 0LL;
    }
  }
  v19 = v16 + 8;
  if ( !v16 )
  {
    v19 = 0LL;
  }
  if ( v19 )
  {
    for ( j = 0; j < *((_DWORD *)v19 + 6); *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v19 + 8 * v28) + 232LL) = v14 )
    {
      v28 = j++;
    }
    *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 864LL) + 440LL) |= 2u;
    CComposition::ScheduleCompositionPass(*((CComposition **)this + 3), 0, 8u);
  }
  v20 = *(__int64 (__fastcall **)(CResource *, unsigned int, CMaskBrush *))(*(_QWORD *)this + 80LL);
  if ( v20 == CResource::NotifyOnChanged )
  {
    CResource::NotifyOnChanged(this, 0, 0LL);
  }
  else
  {
    v20(this, 0, 0LL);
  }
  v21 = *((_QWORD *)this + 7);
  v22 = 0;
  v23 = *((float *)this + 48);
  if ( !v21 )
  {
    return v22;
  }
  if ( !*(_DWORD *)(v21 + 108) )
  {
    return v22;
  }
  if ( !*((_DWORD *)this + 18) )
  {
    return v22;
  }
  if ( (*((_BYTE *)this + 76) & 0x10) == 0 )
  {
    return v22;
  }
  v29 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
          *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
          11LL);
  if ( !v29 )
  {
    return v22;
  }
  v30 = *((_QWORD *)this + 7);
  v31 = v30 ? *(_DWORD *)(v30 + 108) : 0;
  v37[0] = v31;
  v37[1] = *((unsigned int *)this + 18);
  LODWORD(v36) = 4;
  LOWORD(v35) = 0;
  v32 = CoreUICallSend(v29, (__int64)v37, 2LL, 11LL, v35, (__int64)&unk_18034302A, v36, COERCE__INT64(v23));
  if ( v32 != -2018375675 )
  {
    v22 = v32;
  }
  if ( (v22 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0xC8u, 0LL);
    v24 = v22;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0xD9u, 0LL);
  }
  else
  {
    return v22;
  }
  return v24;
}
