/*
 * XREFs of ?RemoveEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z @ 0x1800CBD20
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800D62A4 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::RemoveEdgeUiManager(
        CEdgeUiDeviceManager *this,
        struct IEdgeUiManagerInternal *a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v4; // rdx
  unsigned int v5; // r8d
  _QWORD *v6; // rcx

  v2 = *((_QWORD *)this + 3);
  v4 = 0LL;
  v5 = -2147023728;
  v6 = (_QWORD *)((char *)this + 16);
  while ( v4 < v2 )
  {
    if ( *(struct IEdgeUiManagerInternal **)(*v6 + 8 * v4) == a2 )
      return (unsigned int)CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>>::RemoveAt(
                             v6,
                             v4,
                             2147943568LL);
    ++v4;
  }
  return v5;
}
