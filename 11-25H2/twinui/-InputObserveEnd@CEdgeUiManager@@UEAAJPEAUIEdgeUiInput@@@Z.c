/*
 * XREFs of ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x1800C8CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18010CE74 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEdgeUiManager::InputObserveEnd(CEdgeUiManager *this, struct IUnknown *a2)
{
  _QWORD *v4; // rsi
  unsigned __int64 v5; // rbp
  unsigned __int64 i; // rdi
  int v7; // edi
  __int64 v8; // r8
  const char *v9; // r9

  v4 = (_QWORD *)((char *)this + 368);
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
  v5 = 0LL;
  for ( i = 0LL; i < v4[1]; ++i )
  {
    if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*v4 + 8 * i), a2) )
    {
      v5 = i;
      v7 = 0;
      goto LABEL_9;
    }
  }
  v7 = -2147319765;
LABEL_9:
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *))a2->Release)(a2);
  if ( v7 >= 0 )
  {
    CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::RemoveAt(
      v4,
      v5);
    CEdgeUiManager::_LayoutEdgeUiInputs((__int64)this - 160, 6u, v8, v9);
  }
  return (unsigned int)v7;
}
