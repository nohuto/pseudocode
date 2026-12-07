/*
 * XREFs of ?ProcessSetTemplate@CEffectBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_EFFECTBRUSH_SETTEMPLATE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?ReleaseResources@CEffectBrush@@AEAAXXZ
 *     ?TryCreateEffectInstance@CEffectBrush@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEffectBrush::ProcessSetTemplate(
        CEffectBrush *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_EFFECTBRUSH_SETTEMPLATE *a3)
{
  unsigned int v3; // r9d
  __int64 v6; // rax
  struct CResource *v7; // rsi
  int EffectInstance; // eax
  DWORD v9; // ebx
  unsigned int v10; // esi
  unsigned int v11; // r14d
  unsigned int v12; // eax
  unsigned int v13; // edx
  void (__fastcall *v14)(__int64, unsigned int, __int64); // rax
  DWORD v16; // r9d
  __int64 v17; // rsi
  __int64 v18; // rcx
  bool (__fastcall *v19)(__int64, int); // rax
  bool v20; // al
  unsigned int v21; // eax
  signed __int32 v22; // ebp
  unsigned int v23; // [rsp+20h] [rbp-28h]
  __int64 v24; // [rsp+50h] [rbp+8h] BYREF

  v3 = *((_DWORD *)a3 + 2);
  if ( v3
    && v3 < *((_DWORD *)a2 + 7)
    && (v6 = *((_QWORD *)a2 + 5), *(_DWORD *)(*((_DWORD *)a2 + 6) * v3 + v6))
    && (v17 = v6 + *((_DWORD *)a2 + 6) * v3, (v18 = *(_QWORD *)(v17 + 8)) != 0)
    && ((v19 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v18 + 64LL), v19 != CKeyframeAnimation::IsOfType)
      ? (v19 != CVisual::IsOfType
       ? (v19 != CSharedSection::IsOfType
        ? (v20 = v19(v18, 28))
        : (v20 = CSharedSection::IsOfType(v18, 28)))
       : (v20 = CVisual::IsOfType(v18, 28)))
      : (v20 = CKeyframeAnimation::IsOfType(v18, 28)),
        v20) )
  {
    v7 = *(struct CResource **)(v17 + 8);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    if ( *((_QWORD *)this + 14) )
    {
      v9 = -2003303422;
      v16 = -2003303422;
      v23 = 189;
    }
    else
    {
      EffectInstance = CResource::RegisterNotifier(this, v7);
      v9 = EffectInstance;
      if ( EffectInstance < 0 )
      {
        v23 = 194;
      }
      else
      {
        *((_QWORD *)this + 14) = v7;
        v10 = 0;
        v11 = *((_DWORD *)a3 + 3);
        while ( v10 < v11 )
        {
          v24 = 0LL;
          v12 = *((_DWORD *)this + 40);
          v13 = v12 + 1;
          if ( v12 + 1 < v12 )
          {
            v9 = -2147024362;
            v21 = 181;
            v22 = -2147024362;
LABEL_33:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v21, 0LL);
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0xC9u, 0LL);
            return v9;
          }
          if ( v13 > *((_DWORD *)this + 39) )
          {
            v22 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 136, 8u, 1, &v24);
            v9 = v22;
            if ( v22 < 0 )
            {
              v21 = 192;
              goto LABEL_33;
            }
          }
          else
          {
            *(_QWORD *)(*((_QWORD *)this + 17) + 8LL * v12) = 0LL;
            *((_DWORD *)this + 40) = v13;
          }
          ++v10;
        }
        EffectInstance = CEffectBrush::TryCreateEffectInstance(this);
        v9 = EffectInstance;
        if ( EffectInstance >= 0 )
        {
          goto LABEL_15;
        }
        v23 = 204;
      }
      v16 = EffectInstance;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, v23, 0LL);
  }
  else
  {
    CEffectBrush::ReleaseResources(this);
LABEL_15:
    v9 = 0;
    v14 = *(void (__fastcall **)(__int64, unsigned int, __int64))(*(_QWORD *)this + 80LL);
    if ( v14 == CBrush::NotifyOnChanged )
    {
      CBrush::NotifyOnChanged((__int64)this, 0, (__int64)this);
    }
    else
    {
      v14((__int64)this, 0, (__int64)this);
    }
  }
  return v9;
}
