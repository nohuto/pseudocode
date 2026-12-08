/*
 * XREFs of ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEdgeUiManager::InputObserveStart(
        CEdgeUiManager *this,
        __int64 (__fastcall ***a2)(__int64 a1, GUID *a2, __int64 *a3))
{
  __int64 (__fastcall ***v2)(__int64, GUID *, __int64 *); // rbx
  unsigned int v4; // edi
  char *v5; // r14
  void *v6; // r8
  const char *v7; // r9
  _QWORD *v9; // rsi
  unsigned __int64 i; // rbp
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 (__fastcall ****v13)(__int64, GUID *, __int64 *); // rdx
  __int64 (__fastcall ***v14)(__int64, GUID *, __int64 *); // [rsp+20h] [rbp-28h] BYREF

  v2 = a2;
  v4 = -2147024809;
  v5 = (char *)this - 160;
  if ( (unsigned int)CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 160, a2) - 2 <= 5 )
  {
    v9 = (_QWORD *)((char *)this + 368);
    v4 = 0;
    if ( v2 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v2)[1])(v2);
    }
    for ( i = 0LL;
          i < v9[1] && !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*v9 + 8 * i), (struct IUnknown *)v2);
          ++i )
    {
      ;
    }
    if ( v2 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v2)[2])(v2);
    }
    v14 = v2;
    if ( v2 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v2)[1])(v2);
    }
    v11 = v9[1];
    if ( v11 != v9[3]
      || (int)CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::_EnsureCapacity(
                (__int64)v9,
                v11 + 1,
                v6) >= 0 )
    {
      v12 = v9[1];
      v9[1] = v12 + 1;
      v13 = (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))(*v9 + 8 * v12);
      if ( v13 )
      {
        *v13 = 0LL;
        if ( v13 != &v14 )
        {
          *v13 = v2;
          v2 = 0LL;
        }
      }
    }
    if ( v2 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v2)[2])(v2);
    }
    CEdgeUiManager::_LayoutEdgeUiInputs((__int64)v5, 5u, (__int64)v6, v7);
  }
  return v4;
}
