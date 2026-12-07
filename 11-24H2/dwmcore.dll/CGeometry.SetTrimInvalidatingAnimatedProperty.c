/*
 * XREFs of ?SetTrimInvalidatingAnimatedProperty@CGeometry@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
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
 *     ?SetProperty@CEllipseGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CRectangleGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     _lambda_e05a7b2a31e3bf4b8dde05b2cb6de375_::_lambda_invoker_cdecl_
 * Callees:
 *     ?NotifyListenerOfChange@CBrush@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CContent@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CGeometry@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@CEffectBrush@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@CTransform3D@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 *     memcpy_0
 */

__int64 __fastcall CGeometry::SetTrimInvalidatingAnimatedProperty(
        CGeometry *this,
        const struct AnimationHelper::AnimatedProperty *a2,
        const void *a3)
{
  char *v4; // rbp
  __int64 v7; // rax
  int v8; // edx
  __int64 v9; // rdi
  _RTL_GENERIC_TABLE *v10; // rcx
  __int64 v11; // rsi
  PVOID v12; // rax
  void *v13; // rbp
  unsigned __int64 v14; // rax
  __int64 v15; // rsi
  int v16; // eax
  _BOOL8 (__fastcall *v17)(CEffectBrush *); // rax
  int v18; // eax
  HANDLE ProcessHeap; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // rsi
  __int64 v23; // rbp
  __int64 v24; // rdi
  __int64 v25; // rdx
  __int64 *v26; // rdx
  unsigned __int64 v27; // rax
  void (__fastcall *v28)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  __int64 i; // r8
  __int64 v30; // rcx
  __int64 v31; // rax
  int Buffer; // [rsp+30h] [rbp-38h] BYREF
  LPVOID lpMem[2]; // [rsp+38h] [rbp-30h]
  int v34; // [rsp+48h] [rbp-20h]
  int v35; // [rsp+4Ch] [rbp-1Ch]
  int v36; // [rsp+50h] [rbp-18h]

  v4 = (char *)this + *((_QWORD *)a2 + 1);
  if ( memcmp_0(v4, a3, *((_QWORD *)a2 + 2)) )
  {
    memcpy_0(v4, a3, *((_QWORD *)a2 + 2));
    v7 = *((_QWORD *)this + 3);
    v8 = *(_DWORD *)a2;
    v9 = *(_QWORD *)(v7 + 928);
    if ( v9 == *(_QWORD *)(v7 + 936) )
    {
      v31 = v9 + 1;
      v9 = 1LL;
      if ( v31 )
      {
        v9 = v31;
      }
    }
    v10 = (_RTL_GENERIC_TABLE *)*((_QWORD *)this + 6);
    v11 = 0LL;
    if ( v10 )
    {
      v34 = 0;
      v35 = 0;
      v36 = 0;
      Buffer = v8;
      *(_OWORD *)lpMem = 0LL;
      v12 = RtlLookupElementGenericTable(v10, &Buffer);
      v13 = lpMem[0];
      v11 = (__int64)v12;
      if ( lpMem[0] != lpMem[1] )
      {
        if ( lpMem[0] )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v13);
        }
        lpMem[0] = 0LL;
      }
    }
    v14 = v11 + 8;
    v15 = -v11;
    if ( (v14 & -(__int64)(v15 != 0)) != 0 )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)((v14 & -(__int64)(v15 != 0)) + 0x18); *(_QWORD *)(v30 + 232) = v9 )
      {
        v30 = *(_QWORD *)(*(_QWORD *)(v14 & -(__int64)(v15 != 0)) + 8 * i);
        i = (unsigned int)(i + 1);
      }
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 864LL) + 440LL) |= 2u;
      CComposition::ScheduleCompositionPass(*((CComposition **)this + 3), 0, 8u);
    }
    v16 = *((_DWORD *)this + 10);
    *(_WORD *)((char *)this + 133) = 257;
    *((_DWORD *)this + 10) = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(v16 + 2)) & 6;
    if ( (((unsigned __int8)v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(v16 + 2)) & 6) & 6) == 2 )
    {
      v17 = *(_BOOL8 (__fastcall **)(CEffectBrush *))(*(_QWORD *)this + 176LL);
      if ( (char *)v17 == (char *)CVisual::OnChanged )
      {
        v18 = CVisual::OnChanged((__int64)this, 0, 0LL);
      }
      else if ( (char *)v17 == (char *)CTransform3D::OnChanged )
      {
        v18 = CTransform3D::OnChanged((__int64)this);
      }
      else
      {
        v18 = v17 == CEffectBrush::OnChanged
            ? CEffectBrush::OnChanged(this)
            : ((__int64 (__fastcall *)(CGeometry *, _QWORD, _QWORD))v17)(this, 0LL, 0LL);
      }
      if ( v18 )
      {
        v21 = *((_QWORD *)this + 4);
        if ( (v21 & 2) != 0 )
        {
          v21 = *(_QWORD *)(v21 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        else
        {
          LODWORD(v21) = v21 & 1;
        }
        if ( (_DWORD)v21 )
        {
          v22 = 0LL;
          v23 = (unsigned int)v21;
          v24 = 2LL;
          do
          {
            v25 = *((_QWORD *)this + 4);
            if ( (v25 & 2) != 0 )
            {
              v26 = (__int64 *)(v25 & 0xFFFFFFFFFFFFFFFCuLL);
              v27 = *v26;
            }
            else
            {
              v27 = *((_QWORD *)this + 4) & 1LL;
              v26 = (__int64 *)(v25 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            if ( v22 >= v27 )
            {
              v26 = 0LL;
            }
            else if ( v27 != 1 )
            {
              v26 = (__int64 *)v26[v24];
            }
            v28 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 88LL);
            if ( (char *)v28 == (char *)CContent::NotifyListenerOfChange )
            {
              CContent::NotifyListenerOfChange((__int64)this, v26, 0, 0LL);
            }
            else if ( (char *)v28 == (char *)CBrush::NotifyListenerOfChange )
            {
              CBrush::NotifyListenerOfChange((__int64)this, v26, 0, 0LL);
            }
            else if ( (char *)v28 == (char *)CGeometry::NotifyListenerOfChange )
            {
              CGeometry::NotifyListenerOfChange((__int64)this, (__int64)v26, 0LL, 0LL);
            }
            else
            {
              v28(this, v26, 0LL, 0LL);
            }
            ++v22;
            ++v24;
            --v23;
          }
          while ( v23 );
        }
      }
    }
    *((_DWORD *)this + 10) ^= (*((_DWORD *)this + 10) ^ (2 * (*((_DWORD *)this + 10) >> 1) - 2)) & 6;
  }
  return 0LL;
}
