/*
 * XREFs of ?OnChanged@CSurfaceBrush@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?FindCommonRenderStrategy@CSurfaceBrush@@KAPEBVCSurfaceRenderStrategy@1@PEBVCResource@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?ListenForSurfaceNotifications@CBitmapRenderStrategy@@UEBA_NPEBVCResource@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::OnChanged(CSurfaceBrush *a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rax
  CBitmapRenderStrategy *v9; // rsi
  bool (__fastcall *v10)(CBitmapRenderStrategy *, const struct CResource *); // rbp
  struct CResource *v11; // rdx
  bool v12; // al
  bool v13; // zf
  __int64 v15; // rcx
  struct CResource *Surface; // rax
  void **CommonRenderStrategy; // rax

  v3 = a2;
  v7 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl,
         a2,
         a3) )
  {
    v15 = *((_QWORD *)a1 + 16);
    if ( v15 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 64LL))(v15, 34LL)
        && *((_QWORD *)a1 + 11) == *((_QWORD *)a1 + 16) )
      {
        Surface = CSurfaceBrush::GetSurface(a1, v5, v6);
        CommonRenderStrategy = CSurfaceBrush::FindCommonRenderStrategy(Surface);
        if ( CommonRenderStrategy )
        {
          *((_QWORD *)a1 + 17) = CommonRenderStrategy;
        }
        v13 = v3 == 17;
        goto LABEL_8;
      }
    }
  }
  if ( v3 )
  {
    v8 = *((_QWORD *)a1 + 16);
    if ( v8 )
    {
      if ( *((_QWORD *)a1 + 11) == v8 )
      {
        v9 = (CBitmapRenderStrategy *)*((_QWORD *)a1 + 17);
        v10 = *(bool (__fastcall **)(CBitmapRenderStrategy *, const struct CResource *))(*(_QWORD *)v9 + 48LL);
        v11 = CSurfaceBrush::GetSurface(a1, v5, v6);
        if ( v10 == CBitmapRenderStrategy::ListenForSurfaceNotifications )
        {
          v12 = CBitmapRenderStrategy::ListenForSurfaceNotifications(v9, v11);
        }
        else
        {
          v12 = v10(v9, v11);
        }
        v13 = !v12;
LABEL_8:
        LOBYTE(v7) = !v13;
        return v7;
      }
    }
  }
  return 1LL;
}
