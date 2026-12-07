/*
 * XREFs of ?NotifyListenerOfChange@CContent@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     ?NotifyListenerOfChange@CCompositionDynamicTexture@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CContent@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CResource@@UEAAXPEAV1@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnProgressChanged@CAnimationController@@QEAAXXZ
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 *     ?SetTrimInvalidatingAnimatedProperty@CGeometry@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     ??A?$CPtrArray@$$CBX@@QEBAPEBX_K@Z
 *     ?EnterResource@CResource@@QEAA_NXZ
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?HasValidTemplate@CEffectBrush@@AEBA_NXZ
 *     ?IsOfType@CBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSpriteVectorShape@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSpriteVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?NotifyListenerOfChange@CContent@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CGeometry@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetDirty@CResource@@QEAAXH@Z
 *     ?TryCreateEffectInstance@CEffectBrush@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContent::NotifyListenerOfChange(__int64 a1, __int64 *a2, unsigned int a3, CMaskBrush *a4)
{
  bool (__fastcall *v7)(__int64, int); // rax
  __int64 (__fastcall *v8)(__int64 *, _QWORD, CMaskBrush *); // rax
  __int64 (__fastcall *v9)(__int64, unsigned int, CMaskBrush *); // rax
  int v10; // eax
  __int64 result; // rax
  void (__fastcall *v12)(__int64 *, __int64); // rax
  __int64 (__fastcall *v13)(__int64, unsigned int, CMaskBrush *); // rax
  int HasValidTemplate; // eax
  unsigned int v15; // eax
  unsigned __int64 v16; // rsi
  __int64 v17; // rbp
  unsigned __int64 *v18; // r13
  __int64 (__fastcall *v19)(__int64, __int64, __int64, __int64); // rax
  unsigned int v20; // r12d
  unsigned int Count; // eax
  unsigned __int64 v22; // rsi
  __int64 v23; // rbp
  unsigned __int64 *v24; // rax
  __int64 (__fastcall *v25)(__int64, __int64, __int64, __int64); // r10
  bool v26; // al
  bool (__fastcall *v27)(__int64, int); // rax
  bool v28; // al

  v7 = *(bool (__fastcall **)(__int64, int))(*a2 + 64);
  if ( (char *)v7 == (char *)&CSurfaceBrush::IsOfType )
  {
    if ( !CBrush::IsOfType((__int64)a2, 180) )
    {
      goto LABEL_3;
    }
  }
  else if ( v7 == CSpriteVisual::IsOfType )
  {
    if ( !CVisual::IsOfType((__int64)a2, 180) )
    {
      goto LABEL_3;
    }
  }
  else
  {
    if ( v7 == CSpriteVectorShape::IsOfType )
    {
      v26 = CSpriteVectorShape::IsOfType((__int64)a2, 180);
    }
    else
    {
      v26 = v7((__int64)a2, 180);
    }
    if ( !v26 )
    {
      goto LABEL_3;
    }
  }
  if ( a3 )
  {
    goto LABEL_3;
  }
  v12 = *(void (__fastcall **)(__int64 *, __int64))(*a2 + 80);
  if ( (char *)v12 == (char *)CResource::NotifyOnChanged )
  {
    if ( !CResource::EnterResource((CResource *)a2) )
    {
LABEL_17:
      *((_DWORD *)a2 + 10) ^= ((unsigned __int8)*((_DWORD *)a2 + 10) ^ (unsigned __int8)(2 * (*((_DWORD *)a2 + 10) >> 1)
                                                                                       - 2)) & 6;
      goto LABEL_3;
    }
    v13 = *(__int64 (__fastcall **)(__int64, unsigned int, CMaskBrush *))(*a2 + 176);
    if ( v13 == CVisual::OnChanged )
    {
      HasValidTemplate = CVisual::OnChanged((__int64)a2, 5u, 0LL);
    }
    else
    {
      if ( (char *)v13 == (char *)&CTransform3D::OnChanged )
      {
        if ( (a2[5] & 1) != 0 )
        {
          goto LABEL_17;
        }
        CResource::SetDirty((CResource *)a2, 1);
        goto LABEL_31;
      }
      if ( (char *)v13 == (char *)&CEffectBrush::OnChanged )
      {
        CEffectBrush::TryCreateEffectInstance((CEffectBrush *)a2);
        HasValidTemplate = CEffectBrush::HasValidTemplate((CEffectBrush *)a2);
      }
      else
      {
        HasValidTemplate = ((__int64 (__fastcall *)(__int64 *, __int64))v13)(a2, 5LL);
      }
    }
    if ( !HasValidTemplate )
    {
      goto LABEL_17;
    }
LABEL_31:
    Count = CPtrArray<CVisual>::GetCount(a2 + 4);
    if ( Count )
    {
      v22 = 0LL;
      v23 = Count;
      do
      {
        v24 = __A__CPtrArray___CBX__QEBAPEBX_K_Z(a2 + 4, v22);
        v25 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*a2 + 88);
        if ( (char *)v25 == (char *)&CBrush::NotifyListenerOfChange )
        {
          CContent::NotifyListenerOfChange(a2, v24, 5LL);
        }
        else if ( v25 == CGeometry::NotifyListenerOfChange )
        {
          CGeometry::NotifyListenerOfChange((__int64)a2, (__int64)v24, 5LL, 0LL);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, unsigned __int64 *, __int64))(*a2 + 88))(a2, v24, 5LL);
        }
        ++v22;
        --v23;
      }
      while ( v23 );
    }
    goto LABEL_17;
  }
  if ( (char *)v12 == (char *)CBrush::NotifyOnChanged )
  {
    CBrush::NotifyOnChanged(a2, 5LL);
  }
  else
  {
    v12(a2, 5LL);
  }
LABEL_3:
  v8 = *(__int64 (__fastcall **)(__int64 *, _QWORD, CMaskBrush *))(*a2 + 80);
  if ( (char *)v8 == (char *)CResource::NotifyOnChanged )
  {
    if ( !CResource::EnterResource((CResource *)a2) )
    {
LABEL_8:
      result = *((_DWORD *)a2 + 10) ^ ((unsigned __int8)*((_DWORD *)a2 + 10) ^ (unsigned __int8)(2
                                                                                               * (*((_DWORD *)a2 + 10) >> 1)
                                                                                               - 2)) & 6u;
      *((_DWORD *)a2 + 10) = result;
      return result;
    }
    v9 = *(__int64 (__fastcall **)(__int64, unsigned int, CMaskBrush *))(*a2 + 176);
    if ( v9 == CVisual::OnChanged )
    {
      v10 = CVisual::OnChanged((__int64)a2, a3, a4);
    }
    else
    {
      if ( (char *)v9 == (char *)&CTransform3D::OnChanged )
      {
        if ( (a2[5] & 1) != 0 )
        {
          goto LABEL_8;
        }
        CResource::SetDirty((CResource *)a2, 1);
        goto LABEL_21;
      }
      if ( (char *)v9 == (char *)&CEffectBrush::OnChanged )
      {
        CEffectBrush::TryCreateEffectInstance((CEffectBrush *)a2);
        v10 = CEffectBrush::HasValidTemplate((CEffectBrush *)a2);
      }
      else
      {
        v10 = v9((__int64)a2, a3, a4);
      }
    }
    if ( !v10 )
    {
      goto LABEL_8;
    }
LABEL_21:
    v15 = CPtrArray<CVisual>::GetCount(a2 + 4);
    if ( v15 )
    {
      v16 = 0LL;
      v17 = v15;
      do
      {
        v18 = __A__CPtrArray___CBX__QEBAPEBX_K_Z(a2 + 4, v16);
        v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*a2 + 88);
        if ( (char *)v19 == (char *)&CBrush::NotifyListenerOfChange )
        {
          v20 = a3;
          if ( a3 == 14 )
          {
            v27 = *(bool (__fastcall **)(__int64, int))(*v18 + 64);
            if ( v27 == CSpriteVisual::IsOfType )
            {
              v28 = CSpriteVisual::IsOfType((__int64)v18, 17);
            }
            else
            {
              v28 = v27((__int64)v18, 17);
            }
            if ( !v28 )
            {
              v20 = 0;
            }
          }
          CContent::NotifyListenerOfChange(a2, v18, v20);
        }
        else if ( v19 == CGeometry::NotifyListenerOfChange )
        {
          CGeometry::NotifyListenerOfChange((__int64)a2, (__int64)v18, a3, (__int64)a4);
        }
        else
        {
          v19((__int64)a2, (__int64)v18, a3, (__int64)a4);
        }
        ++v16;
        --v17;
      }
      while ( v17 );
    }
    goto LABEL_8;
  }
  if ( (char *)v8 == (char *)CBrush::NotifyOnChanged )
  {
    return CBrush::NotifyOnChanged(a2, a3);
  }
  else
  {
    return v8(a2, a3, a4);
  }
}
