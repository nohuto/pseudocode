/*
 * XREFs of ?NotifyListenerOfChange@CResource@@UEAAXPEAV1@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     ?NotifyListenerOfChange@CResource@@UEAAXPEAV1@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CSceneComponent@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CSceneNode@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CWindowBackgroundTreatment@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnProgressChanged@CAnimationController@@QEAAXXZ
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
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
 *     ?NotifyListenerOfChange@CResource@@UEAAXPEAV1@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetDirty@CResource@@QEAAXH@Z
 *     ?TryCreateEffectInstance@CEffectBrush@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CResource::NotifyListenerOfChange(__int64 a1, __int64 *a2, unsigned int a3, CMaskBrush *a4)
{
  void (__fastcall *v7)(__int64, unsigned int, __int64); // rax
  __int64 (__fastcall *v8)(__int64, unsigned int, CMaskBrush *); // rax
  int HasValidTemplate; // eax
  unsigned int Count; // eax
  unsigned __int64 v11; // r15
  __int64 v12; // r12
  __int64 *v13; // r14
  void (__fastcall *v14)(__int64 *, __int64 *, _QWORD, CMaskBrush *); // rax
  bool (__fastcall *v15)(__int64, int); // rax
  unsigned int v16; // r13d
  bool v17; // al
  bool (__fastcall *v18)(__int64, int); // rax

  v7 = *(void (__fastcall **)(__int64, unsigned int, __int64))(*a2 + 80);
  if ( (char *)v7 == (char *)CResource::NotifyOnChanged )
  {
    if ( !CResource::EnterResource((CResource *)a2) )
    {
LABEL_6:
      *((_DWORD *)a2 + 10) ^= ((unsigned __int8)*((_DWORD *)a2 + 10) ^ (unsigned __int8)(2 * (*((_DWORD *)a2 + 10) >> 1)
                                                                                       - 2)) & 6;
      return;
    }
    v8 = *(__int64 (__fastcall **)(__int64, unsigned int, CMaskBrush *))(*a2 + 176);
    if ( v8 == CVisual::OnChanged )
    {
      HasValidTemplate = CVisual::OnChanged((__int64)a2, a3, a4);
    }
    else
    {
      if ( (char *)v8 == (char *)&CTransform3D::OnChanged )
      {
        if ( (a2[5] & 1) != 0 )
        {
          goto LABEL_6;
        }
        CResource::SetDirty((CResource *)a2, 1);
LABEL_10:
        Count = CPtrArray<CVisual>::GetCount(a2 + 4);
        if ( !Count )
        {
          goto LABEL_6;
        }
        v11 = 0LL;
        v12 = Count;
        while ( 1 )
        {
          v13 = (__int64 *)__A__CPtrArray___CBX__QEBAPEBX_K_Z(a2 + 4, v11);
          v14 = *(void (__fastcall **)(__int64 *, __int64 *, _QWORD, CMaskBrush *))(*a2 + 88);
          if ( (char *)v14 != (char *)CContent::NotifyListenerOfChange )
          {
            if ( (char *)v14 == (char *)&CBrush::NotifyListenerOfChange )
            {
              v16 = a3;
              if ( a3 == 14 )
              {
                v18 = *(bool (__fastcall **)(__int64, int))(*v13 + 64);
                if ( !(v18 == CSpriteVisual::IsOfType ? CSpriteVisual::IsOfType((__int64)v13, 17) : v18((__int64)v13, 17)) )
                {
                  v16 = 0;
                }
              }
              CContent::NotifyListenerOfChange((__int64)a2, v13, v16, a4);
            }
            else if ( (char *)v14 == (char *)CGeometry::NotifyListenerOfChange )
            {
              CGeometry::NotifyListenerOfChange((__int64)a2, (__int64)v13, a3, (__int64)a4);
            }
            else
            {
              v14(a2, v13, a3, a4);
            }
            goto LABEL_16;
          }
          v15 = *(bool (__fastcall **)(__int64, int))(*v13 + 64);
          if ( (char *)v15 == (char *)&CSurfaceBrush::IsOfType )
          {
            if ( CBrush::IsOfType((__int64)v13, 180) )
            {
              goto LABEL_20;
            }
          }
          else
          {
            if ( v15 != CSpriteVisual::IsOfType )
            {
              if ( v15 == CSpriteVectorShape::IsOfType )
              {
                v17 = CSpriteVectorShape::IsOfType((__int64)v13, 180);
              }
              else
              {
                v17 = v15((__int64)v13, 180);
              }
              if ( !v17 )
              {
                goto LABEL_15;
              }
LABEL_20:
              if ( !a3 )
              {
                CResource::NotifyListenerOfChange(a2, v13, 5LL, 0LL);
              }
              goto LABEL_15;
            }
            if ( CVisual::IsOfType((__int64)v13, 180) )
            {
              goto LABEL_20;
            }
          }
LABEL_15:
          CResource::NotifyListenerOfChange(a2, v13, a3, a4);
LABEL_16:
          ++v11;
          if ( !--v12 )
          {
            goto LABEL_6;
          }
        }
      }
      if ( (char *)v8 == (char *)&CEffectBrush::OnChanged )
      {
        CEffectBrush::TryCreateEffectInstance((CEffectBrush *)a2);
        HasValidTemplate = CEffectBrush::HasValidTemplate((CEffectBrush *)a2);
      }
      else
      {
        HasValidTemplate = v8((__int64)a2, a3, a4);
      }
    }
    if ( !HasValidTemplate )
    {
      goto LABEL_6;
    }
    goto LABEL_10;
  }
  if ( v7 == CBrush::NotifyOnChanged )
  {
    CBrush::NotifyOnChanged((__int64)a2, a3, (__int64)a4);
  }
  else
  {
    v7((__int64)a2, a3, (__int64)a4);
  }
}
