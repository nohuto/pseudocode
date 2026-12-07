/*
 * XREFs of ?DestroyDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 * Callers:
 *     ?AnimateToScale@CInteractionTracker@@AEAAJMAEBUD2DVector2@@MH@Z
 *     ?ScrollToPosition@CInteractionTracker@@AEAAJAEBUD2DVector3@@MH@Z
 *     ?TransitionToCustomAnimation@CInteractionTracker@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CInteractionTracker::DestroyDefaultAnimations(CInteractionTracker *this, char a2)
{
  struct CResource **v2; // rdi
  CBaseExpression *v4; // rcx
  CBaseExpression *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+28h] [rbp-28h]
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF
  int v14; // [rsp+40h] [rbp-10h]
  int v15; // [rsp+44h] [rbp-Ch]
  int v16; // [rsp+48h] [rbp-8h]
  bool v17; // [rsp+60h] [rbp+10h] BYREF

  v2 = (struct CResource **)((char *)this + 464);
  v4 = (CBaseExpression *)*((_QWORD *)this + 58);
  if ( v4 )
  {
    if ( a2 )
    {
      v7 = *((_QWORD *)this + 3);
      v8 = *(_QWORD *)(v7 + 864);
      v12 = 0;
      v14 = 0;
      v15 = 0;
      v16 = 0;
      v11 = v8;
      v13 = 0LL;
      v17 = 0;
      CBaseExpression::CalculateValue(
        v4,
        (struct CExpressionValueStack *)&v11,
        *(_QWORD *)(v7 + 928),
        (CPolygonBuilder *)&v17);
      DynArrayImpl<1>::~DynArrayImpl<1>((__int64)&v13);
    }
    CResource::UnRegisterNotifierInternal(this, *v2);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v2);
  }
  v6 = (CBaseExpression *)*((_QWORD *)this + 59);
  if ( v6 )
  {
    if ( a2 )
    {
      v9 = *((_QWORD *)this + 3);
      v10 = *(_QWORD *)(v9 + 864);
      v12 = 0;
      v14 = 0;
      v15 = 0;
      v16 = 0;
      v11 = v10;
      v13 = 0LL;
      v17 = 0;
      CBaseExpression::CalculateValue(
        v6,
        (struct CExpressionValueStack *)&v11,
        *(_QWORD *)(v9 + 928),
        (CPolygonBuilder *)&v17);
      DynArrayImpl<1>::~DynArrayImpl<1>((__int64)&v13);
    }
    CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 59));
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 59);
  }
}
