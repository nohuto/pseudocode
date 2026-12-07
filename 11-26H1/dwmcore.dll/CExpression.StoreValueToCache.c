/*
 * XREFs of ?StoreValueToCache@CExpression@@AEBAJPEBUExpressionReferenceInfoWithCache@@PEBVCExpressionValue@@@Z
 * Callers:
 *     ?ResolveReferenceWithCache@CExpression@@AEBAJPEBUExpressionReferenceNode@@PEAVCExpressionValue@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AdjustPropertyTypeWithMask@CExpression@@AEBA?AW4DCOMPOSITION_EXPRESSION_TYPE@@W42@@Z
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?GetExpressionTypeByteSize@@YAIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?GetValue@CExpressionValue@@QEBAPEBXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

__int64 __fastcall CExpression::StoreValueToCache(
        CExpression *this,
        const struct ExpressionReferenceInfoWithCache *a2,
        const struct CExpressionValue *a3)
{
  unsigned int v4; // edx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned int ExpressionTypeByteSize; // eax
  CExpressionValue *v9; // r9
  unsigned int v10; // ecx
  unsigned int v11; // esi
  void *v12; // rbp
  CExpressionValue *Value; // rax
  size_t v14; // r8
  bool v15; // zf
  CNotificationResource *v16; // rcx
  unsigned int ChannelCallbackId; // eax
  char *v18; // rbx
  __int64 v19; // r10
  int v20; // eax
  __int64 v22; // [rsp+20h] [rbp-48h]
  __int64 v23; // [rsp+30h] [rbp-38h]
  int v24; // [rsp+40h] [rbp-28h]
  _QWORD v25[2]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = *((_DWORD *)a2 + 1);
  if ( *((_DWORD *)a2 + 3) == 1 )
  {
    v4 = CExpression::AdjustPropertyTypeWithMask((__int64)this, v4, (__int64)a3, (__int64)a3);
  }
  if ( *((_DWORD *)a3 + 16) != v4 )
  {
    v6 = -2147467259;
    v7 = 1568LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expression.cpp",
      (const char *)v6);
    return v6;
  }
  ExpressionTypeByteSize = GetExpressionTypeByteSize(v4);
  v10 = *((_DWORD *)this + 79);
  v11 = ExpressionTypeByteSize;
  if ( ExpressionTypeByteSize > v10 || *((_DWORD *)a2 + 5) > v10 - ExpressionTypeByteSize )
  {
    v6 = -2147483637;
    v7 = 1570LL;
    goto LABEL_15;
  }
  v12 = (void *)(*((unsigned int *)a2 + 5) + *((_QWORD *)this + 36));
  Value = CExpressionValue::GetValue(v9);
  memcpy_0(v12, Value, v14);
  if ( !*((_BYTE *)a2 + 24) )
  {
    v15 = *((_DWORD *)a2 + 2) == 1;
    *((_BYTE *)a2 + 24) = 1;
    if ( v15
      && (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 3) + 6424LL) + 72LL))(
           *(_QWORD *)(*((_QWORD *)this + 3) + 6424LL),
           0LL)
      && CNotificationResource::ShouldNotify(this) )
    {
      ChannelCallbackId = CNotificationResource::GetChannelCallbackId(v16);
      v18 = (char *)a2 - *((_QWORD *)this + 38);
      v24 = v11;
      v25[0] = ChannelCallbackId;
      LODWORD(v23) = (int)v18 / 28;
      v25[1] = *((unsigned int *)this + 18);
      LOWORD(v22) = 10;
      v20 = CoreUICallSend(v19, (__int64)v25, 2LL, 0LL, v22, (__int64)&unk_18035B0A7, v23, (__int64)v12, v24);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1592LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expression.cpp",
          (const char *)(unsigned int)v20);
      }
    }
  }
  return 0LL;
}
