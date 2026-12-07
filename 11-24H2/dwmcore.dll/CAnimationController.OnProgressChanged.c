/*
 * XREFs of ?OnProgressChanged@CAnimationController@@QEAAXXZ
 * Callers:
 *     ?SetProgress@?$CAnimationControllerGeneratedT@VCAnimationController@@VCPropertyChangeResource@@@@QEAAJM@Z
 *     ?SetProperty@CAnimationController@@EEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??0CResourceWeakRef@@IEAA@PEAVCResource@@@Z
 *     ??A?$CPtrArray@$$CBX@@QEBAPEBX_K@Z
 *     ?EnterResource@CResource@@QEAA_NXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?HasValidTemplate@CEffectBrush@@AEBA_NXZ
 *     ?IsOfType@CBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSpriteVectorShape@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?NotifyListenerOfChange@CContent@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CGeometry@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CResource@@UEAAXPEAV1@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?Release@?$CMILCOMBaseT@VIUnknownWeakRef@@V1@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?SetDirty@CResource@@QEAAXH@Z
 *     ?SetProperty@CKeyframeAnimation@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?TryCreateEffectInstance@CEffectBrush@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

void __fastcall CAnimationController::OnProgressChanged(CAnimationController *this)
{
  unsigned __int64 v1; // rbp
  char v2; // al
  __int64 *v4; // rsi
  __int64 *i; // r15
  __int64 v6; // r14
  CResourceWeakRef *v7; // rcx
  void (*v8)(void); // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(__int64, int, __int64, float *); // rax
  int v12; // eax
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, int, __int64, float *); // rax
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // r14
  _RTL_GENERIC_TABLE *v18; // rcx
  char *v19; // rbx
  char *v20; // rax
  void *v21; // rsi
  char *v22; // rdx
  __int64 (__fastcall *v23)(CResource *, unsigned int, CMaskBrush *); // rax
  __int64 (__fastcall *v24)(__int64, unsigned int, CMaskBrush *); // rax
  int HasValidTemplate; // eax
  CResourceWeakRef *v26; // rax
  CResourceWeakRef *v27; // rax
  signed __int64 v28; // rbx
  unsigned int Count; // eax
  __int64 v30; // rsi
  __int64 *v31; // rbx
  void (__fastcall *v32)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  bool (__fastcall *v33)(__int64, int); // rax
  HANDLE ProcessHeap; // rax
  unsigned int j; // r8d
  __int64 v36; // rcx
  bool v37; // al
  __int64 v38; // rax
  int v39; // [rsp+20h] [rbp-78h]
  int Buffer; // [rsp+30h] [rbp-68h] BYREF
  LPVOID lpMem[2]; // [rsp+38h] [rbp-60h]
  __int64 v42; // [rsp+48h] [rbp-50h]
  int v43; // [rsp+50h] [rbp-48h]
  void *retaddr; // [rsp+98h] [rbp+0h]
  int v45; // [rsp+A0h] [rbp+8h] BYREF
  int v46; // [rsp+A8h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = *((_BYTE *)this + 120) | 1;
  *((_BYTE *)this + 120) = v2;
  if ( (v2 & 4) != 0 )
  {
    v4 = (__int64 *)*((_QWORD *)this + 11);
    for ( i = (__int64 *)*((_QWORD *)this + 12); v4 != i; ++v4 )
    {
      if ( (*((_BYTE *)this + 120) & 0x10) != 0 )
      {
        v6 = *v4;
        v7 = *(CResourceWeakRef **)(*v4 + 328);
        *(_QWORD *)(*v4 + 328) = 0LL;
        if ( v7 )
        {
          v8 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
          if ( (char *)v8 == (char *)CMILCOMBaseT<IUnknownWeakRef,IUnknownWeakRef,CMilObjectDeleter>::Release )
          {
            CMILCOMBaseT<IUnknownWeakRef,IUnknownWeakRef,CMilObjectDeleter>::Release(v7);
          }
          else
          {
            v8();
          }
        }
        if ( !*((_QWORD *)this + 2) )
        {
          v26 = (CResourceWeakRef *)MIDL_user_allocate(0x60uLL);
          if ( !v26 || (v27 = CResourceWeakRef::CResourceWeakRef(v26, this), (v28 = (signed __int64)v27) == 0) )
          {
            ModuleFailFastForHRESULT(0x8007000E, retaddr);
          }
          (*(void (__fastcall **)(CResourceWeakRef *))(*(_QWORD *)v27 + 8LL))(v27);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v28, 0LL) )
          {
            (*(void (__fastcall **)(signed __int64))(*(_QWORD *)v28 + 16LL))(v28);
          }
        }
        v9 = *((_QWORD *)this + 2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        *(_QWORD *)(v6 + 328) = v9;
      }
      if ( (*((_BYTE *)this + 120) & 1) != 0 )
      {
        v10 = *v4;
        v45 = *((_DWORD *)this + 20);
        v11 = *(__int64 (__fastcall **)(__int64, int, __int64, float *))(*(_QWORD *)v10 + 96LL);
        v12 = v11 == CKeyframeAnimation::SetProperty
            ? CKeyframeAnimation::SetProperty(v10, 32, 18LL, (float *)&v45)
            : v11(v10, 32, 18LL, (float *)&v45);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            (wil::details::in1diag3 *)retaddr,
            206LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\animationcontroller.cpp",
            (const char *)(unsigned int)v12,
            v39);
        }
      }
      if ( (*((_BYTE *)this + 120) & 2) != 0 )
      {
        v13 = *v4;
        v46 = *((_DWORD *)this + 21);
        v14 = *(__int64 (__fastcall **)(__int64, int, __int64, float *))(*(_QWORD *)v13 + 96LL);
        v15 = v14 == CKeyframeAnimation::SetProperty
            ? CKeyframeAnimation::SetProperty(v13, 30, 18LL, (float *)&v46)
            : v14(v13, 30, 18LL, (float *)&v46);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            (wil::details::in1diag3 *)retaddr,
            215LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\animationcontroller.cpp",
            (const char *)(unsigned int)v15,
            v39);
        }
      }
    }
    *((_BYTE *)this + 120) &= ~1u;
    *((_BYTE *)this + 120) &= 0xE9u;
  }
  v16 = *((_QWORD *)this + 3);
  v17 = *(_QWORD *)(v16 + 928);
  if ( v17 == *(_QWORD *)(v16 + 936) )
  {
    v38 = v17 + 1;
    v17 = 1LL;
    if ( v38 )
    {
      v17 = v38;
    }
  }
  v18 = (_RTL_GENERIC_TABLE *)*((_QWORD *)this + 6);
  v19 = 0LL;
  if ( v18 )
  {
    v42 = 0LL;
    v43 = 0;
    *(_OWORD *)lpMem = 0LL;
    Buffer = 2;
    v20 = (char *)RtlLookupElementGenericTable(v18, &Buffer);
    v21 = lpMem[0];
    v19 = v20;
    if ( lpMem[0] != lpMem[1] )
    {
      if ( lpMem[0] )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v21);
      }
      lpMem[0] = 0LL;
    }
  }
  v22 = v19 + 8;
  if ( !v19 )
  {
    v22 = 0LL;
  }
  if ( v22 )
  {
    for ( j = 0; j < *((_DWORD *)v22 + 6); *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v22 + 8 * v36) + 232LL) = v17 )
    {
      v36 = j++;
    }
    *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 864LL) + 440LL) |= 2u;
    CComposition::ScheduleCompositionPass(*((CComposition **)this + 3), 0, 8u);
  }
  v23 = *(__int64 (__fastcall **)(CResource *, unsigned int, CMaskBrush *))(*(_QWORD *)this + 80LL);
  if ( v23 == CResource::NotifyOnChanged )
  {
    if ( !CResource::EnterResource(this) )
    {
LABEL_33:
      *((_DWORD *)this + 10) ^= ((unsigned __int8)*((_DWORD *)this + 10) ^ (unsigned __int8)(2
                                                                                           * (*((_DWORD *)this + 10) >> 1)
                                                                                           - 2)) & 6;
      return;
    }
    v24 = *(__int64 (__fastcall **)(__int64, unsigned int, CMaskBrush *))(*(_QWORD *)this + 176LL);
    if ( v24 == CVisual::OnChanged )
    {
      HasValidTemplate = CVisual::OnChanged((__int64)this, 0, 0LL);
    }
    else
    {
      if ( (char *)v24 == (char *)&CTransform3D::OnChanged )
      {
        if ( (*((_BYTE *)this + 40) & 1) != 0 )
        {
          goto LABEL_33;
        }
        CResource::SetDirty(this, 1);
LABEL_41:
        Count = CPtrArray<CVisual>::GetCount((_QWORD *)this + 4);
        if ( !Count )
        {
          goto LABEL_33;
        }
        v30 = Count;
        while ( 1 )
        {
          v31 = (__int64 *)__A__CPtrArray___CBX__QEBAPEBX_K_Z((__int64 *)this + 4, v1);
          v32 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 88LL);
          if ( (char *)v32 != (char *)CContent::NotifyListenerOfChange )
          {
            if ( (char *)v32 == (char *)&CBrush::NotifyListenerOfChange )
            {
              CContent::NotifyListenerOfChange((__int64)this, v31, 0, 0LL);
            }
            else if ( (char *)v32 == (char *)CGeometry::NotifyListenerOfChange )
            {
              CGeometry::NotifyListenerOfChange((__int64)this, (__int64)v31, 0LL, 0LL);
            }
            else
            {
              v32(this, v31, 0LL, 0LL);
            }
            goto LABEL_47;
          }
          v33 = *(bool (__fastcall **)(__int64, int))(*v31 + 64);
          if ( v33 == CSurfaceBrush::IsOfType )
          {
            if ( CBrush::IsOfType((__int64)v31, 180) )
            {
              goto LABEL_54;
            }
          }
          else
          {
            if ( v33 != CSpriteVisual::IsOfType )
            {
              if ( v33 == CSpriteVectorShape::IsOfType )
              {
                v37 = CSpriteVectorShape::IsOfType((__int64)v31, 180);
              }
              else
              {
                v37 = v33((__int64)v31, 180);
              }
              if ( !v37 )
              {
                goto LABEL_46;
              }
LABEL_54:
              CResource::NotifyListenerOfChange((__int64)this, v31, 5u, 0LL);
              goto LABEL_46;
            }
            if ( CVisual::IsOfType((__int64)v31, 180) )
            {
              goto LABEL_54;
            }
          }
LABEL_46:
          CResource::NotifyListenerOfChange((__int64)this, v31, 0, 0LL);
LABEL_47:
          ++v1;
          if ( !--v30 )
          {
            goto LABEL_33;
          }
        }
      }
      if ( (char *)v24 == (char *)&CEffectBrush::OnChanged )
      {
        CEffectBrush::TryCreateEffectInstance(this);
        HasValidTemplate = CEffectBrush::HasValidTemplate(this);
      }
      else
      {
        HasValidTemplate = v24((__int64)this, 0, 0LL);
      }
    }
    if ( !HasValidTemplate )
    {
      goto LABEL_33;
    }
    goto LABEL_41;
  }
  v23(this, 0, 0LL);
}
