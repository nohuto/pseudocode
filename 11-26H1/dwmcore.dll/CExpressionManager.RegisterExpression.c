/*
 * XREFs of ?RegisterExpression@CExpressionManager@@QEAAJPEAVCBaseExpression@@@Z
 * Callers:
 *     ?TryRegisterWithExpressionManager@CBaseExpression@@IEAAJXZ
 * Callees:
 *     ?AddAnimationProducer@CResource@@QEAAXPEAVCBaseExpression@@@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBaseExpression@@$00@@QEAAJPEFBQEAVCBaseExpression@@I@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$00@@IEAAJIIPEBX@Z
 *     ?empty@?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@QEBA_NXZ
 *     ?GetAnimationConsumersForProperty@CResource@@QEBAAEBV?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@UDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?Invalidate@CExpressionManager@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResolveTargetNoRef@CBaseExpression@@IEBAPEAVCResource@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CExpressionManager::RegisterExpression(CExpressionManager *this, struct CBaseExpression *a2)
{
  CResource *v3; // rbp
  __int64 v4; // rax
  char *v5; // r8
  unsigned int v6; // eax
  unsigned int v7; // edx
  signed __int32 v9; // esi
  unsigned int v10; // eax
  __int64 v11; // rdx
  _QWORD *AnimationConsumersForProperty; // rax
  __int64 v13; // r8
  unsigned int v14; // r10d
  __int64 v15; // rcx
  __int64 i; // rdx
  __int64 *v17; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct CBaseExpression *v19; // [rsp+68h] [rbp+10h] BYREF

  v19 = a2;
  v3 = CBaseExpression::ResolveTargetNoRef(a2);
  if ( !v3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      88LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionmanager.cpp",
      (const char *)0x80070072LL);
    return 2147942514LL;
  }
  v4 = *((_QWORD *)v19 + 7);
  if ( v4 && *(_BYTE *)(v4 + 18) )
  {
    v13 = *((_QWORD *)this + 46);
    v14 = *((_DWORD *)v19 + 44);
    v15 = v13;
    for ( i = *(_QWORD *)(v13 + 8); !*(_BYTE *)(i + 25); i = *v17 )
    {
      v17 = (__int64 *)(i + 16);
      if ( *(_DWORD *)(i + 28) >= v14 )
      {
        v17 = (__int64 *)i;
        v15 = i;
      }
    }
    if ( v15 == v13 || *(_BYTE *)(v15 + 25) || v14 < *(_DWORD *)(v15 + 28) )
    {
      v9 = DynArray<CBaseExpression *,1>::AddMultipleAndSet((__int64)this + 336, &v19);
      if ( v9 < 0 )
      {
        v11 = 93LL;
        goto LABEL_11;
      }
      goto LABEL_7;
    }
  }
  v5 = (char *)this + 32 * *((unsigned int *)this + 51);
  v6 = *((_DWORD *)v5 + 58);
  v7 = v6 + 1;
  if ( v6 + 1 < v6 )
  {
    v9 = -2147024362;
    v10 = 183;
    goto LABEL_10;
  }
  if ( v7 > *((_DWORD *)v5 + 57) )
  {
    v9 = DynArrayImpl<1>::AddMultipleAndSet((__int64)(v5 + 208), 8u, (__int64)v5, &v19);
    if ( v9 >= 0 )
    {
      goto LABEL_7;
    }
    v10 = 194;
LABEL_10:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v10, 0LL);
    v11 = 97LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionmanager.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  *(_QWORD *)(*((_QWORD *)v5 + 26) + 8LL * v6) = v19;
  *((_DWORD *)v5 + 58) = v7;
LABEL_7:
  CResource::AddAnimationProducer(v3, v19);
  if ( !*((_BYTE *)this + 418) )
  {
    AnimationConsumersForProperty = CResource::GetAnimationConsumersForProperty(
                                      (__int64)v3,
                                      *((_DWORD *)v19 + 45) & 0x7FFFFFFF);
    if ( !detail::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>::empty(AnimationConsumersForProperty) )
    {
      *((_BYTE *)this + 418) = 1;
      CExpressionManager::Invalidate(this);
    }
  }
  CExpressionManager::Invalidate(this);
  return 0LL;
}
