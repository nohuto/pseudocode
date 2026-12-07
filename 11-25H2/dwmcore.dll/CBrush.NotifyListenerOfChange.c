/*
 * XREFs of ?NotifyListenerOfChange@CBrush@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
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
 *     ?NotifyListenerOfChange@CGeometry@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetDirty@CResource@@QEAAXH@Z
 *     ?TryCreateEffectInstance@CEffectBrush@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBrush::NotifyListenerOfChange(__int64 a1, __int64 *a2, unsigned int a3, CMaskBrush *a4)
{
  unsigned __int64 v4; // rsi
  unsigned int v6; // edi
  bool (__fastcall *v8)(__int64, int); // rax
  __int64 (__fastcall *v9)(CResource *, unsigned int, CMaskBrush *); // rax
  __int64 (__fastcall *v10)(__int64, unsigned int, CMaskBrush *); // rax
  int v11; // eax
  __int64 (__fastcall *v12)(CResource *, unsigned int, CMaskBrush *); // rax
  __int64 (__fastcall *v13)(__int64, unsigned int, CMaskBrush *); // rax
  int HasValidTemplate; // eax
  unsigned int v15; // eax
  __int64 v16; // r14
  unsigned __int64 *v17; // rax
  unsigned int Count; // eax
  unsigned __int64 v19; // r14
  __int64 v20; // r15
  unsigned __int64 *v21; // rax
  bool (__fastcall *v22)(__int64, int); // rax
  bool v24; // al

  v4 = 0LL;
  v6 = a3;
  if ( a3 == 14 )
  {
    v22 = *(bool (__fastcall **)(__int64, int))(*a2 + 64);
    if ( !(v22 == CSpriteVisual::IsOfType ? CSpriteVisual::IsOfType((__int64)a2, 17) : v22((__int64)a2, 17)) )
    {
      v6 = 0;
    }
  }
  v8 = *(bool (__fastcall **)(__int64, int))(*a2 + 64);
  if ( v8 == CSurfaceBrush::IsOfType )
  {
    if ( !CBrush::IsOfType((__int64)a2, 180) )
    {
      goto LABEL_4;
    }
  }
  else if ( v8 == CSpriteVisual::IsOfType )
  {
    if ( !CVisual::IsOfType((__int64)a2, 180) )
    {
      goto LABEL_4;
    }
  }
  else
  {
    if ( v8 == CSpriteVectorShape::IsOfType )
    {
      v24 = CSpriteVectorShape::IsOfType((__int64)a2, 180);
    }
    else
    {
      v24 = v8((__int64)a2, 180);
    }
    if ( !v24 )
    {
      goto LABEL_4;
    }
  }
  if ( v6 )
  {
    goto LABEL_4;
  }
  v12 = *(__int64 (__fastcall **)(CResource *, unsigned int, CMaskBrush *))(*a2 + 80);
  if ( v12 == CResource::NotifyOnChanged )
  {
    if ( !CResource::EnterResource((CResource *)a2) )
    {
LABEL_18:
      *((_DWORD *)a2 + 10) ^= ((unsigned __int8)*((_DWORD *)a2 + 10) ^ (unsigned __int8)(2 * (*((_DWORD *)a2 + 10) >> 1)
                                                                                       - 2)) & 6;
      goto LABEL_4;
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
          goto LABEL_18;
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
      goto LABEL_18;
    }
LABEL_31:
    Count = CPtrArray<CVisual>::GetCount(a2 + 4);
    if ( Count )
    {
      v19 = 0LL;
      v20 = Count;
      do
      {
        v21 = __A__CPtrArray___CBX__QEBAPEBX_K_Z(a2 + 4, v19);
        if ( *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*a2 + 88) == CGeometry::NotifyListenerOfChange )
        {
          CGeometry::NotifyListenerOfChange((__int64)a2, (__int64)v21, 5LL, 0LL);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, unsigned __int64 *, __int64))(*a2 + 88))(a2, v21, 5LL);
        }
        ++v19;
        --v20;
      }
      while ( v20 );
    }
    goto LABEL_18;
  }
  if ( (char *)v12 == (char *)CBrush::NotifyOnChanged )
  {
    CBrush::NotifyOnChanged((__int64)a2, 5u, 0LL);
  }
  else
  {
    ((void (__fastcall *)(__int64 *, __int64))v12)(a2, 5LL);
  }
LABEL_4:
  v9 = *(__int64 (__fastcall **)(CResource *, unsigned int, CMaskBrush *))(*a2 + 80);
  if ( v9 == CResource::NotifyOnChanged )
  {
    if ( !CResource::EnterResource((CResource *)a2) )
    {
LABEL_9:
      *((_DWORD *)a2 + 10) ^= ((unsigned __int8)*((_DWORD *)a2 + 10) ^ (unsigned __int8)(2 * (*((_DWORD *)a2 + 10) >> 1)
                                                                                       - 2)) & 6;
      return;
    }
    v10 = *(__int64 (__fastcall **)(__int64, unsigned int, CMaskBrush *))(*a2 + 176);
    if ( v10 == CVisual::OnChanged )
    {
      v11 = CVisual::OnChanged((__int64)a2, v6, a4);
    }
    else
    {
      if ( (char *)v10 == (char *)&CTransform3D::OnChanged )
      {
        if ( (a2[5] & 1) != 0 )
        {
          goto LABEL_9;
        }
        CResource::SetDirty((CResource *)a2, 1);
        goto LABEL_22;
      }
      if ( (char *)v10 == (char *)&CEffectBrush::OnChanged )
      {
        CEffectBrush::TryCreateEffectInstance((CEffectBrush *)a2);
        v11 = CEffectBrush::HasValidTemplate((CEffectBrush *)a2);
      }
      else
      {
        v11 = v10((__int64)a2, v6, a4);
      }
    }
    if ( !v11 )
    {
      goto LABEL_9;
    }
LABEL_22:
    v15 = CPtrArray<CVisual>::GetCount(a2 + 4);
    if ( v15 )
    {
      v16 = v15;
      do
      {
        v17 = __A__CPtrArray___CBX__QEBAPEBX_K_Z(a2 + 4, v4);
        if ( *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*a2 + 88) == CGeometry::NotifyListenerOfChange )
        {
          CGeometry::NotifyListenerOfChange((__int64)a2, (__int64)v17, v6, (__int64)a4);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, unsigned __int64 *, _QWORD, CMaskBrush *))(*a2 + 88))(a2, v17, v6, a4);
        }
        ++v4;
        --v16;
      }
      while ( v16 );
    }
    goto LABEL_9;
  }
  if ( (char *)v9 == (char *)CBrush::NotifyOnChanged )
  {
    CBrush::NotifyOnChanged((__int64)a2, v6, (__int64)a4);
  }
  else
  {
    v9((CResource *)a2, v6, a4);
  }
}
