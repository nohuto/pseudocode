/*
 * XREFs of ?CommitVidPnViaSDC@VIDPN_MGR@@QEAAJPEAVDMMVIDPN@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DmmInvalidateActiveVidPn@@YAJQEAXW4_DXGK_ACTIVE_VIDPN_INVALIDATION_REASON@@PEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 * Callees:
 *     ?DispConfigConvertFromVidPn@@YAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAVDXGADAPTER@@PEAVDMMVIDPN@@E@Z
 *     ?FindByValue@?$Set@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@QEBV2@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?IsFunctional@DMMVIDPN@@QEBAEI@Z
 *     ?RequestAsyncDisplaySwitchCallout@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 */

__int64 __fastcall VIDPN_MGR::CommitVidPnViaSDC(
        struct _KTHREAD **this,
        struct DMMVIDPN *a2,
        char a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  __int64 result; // rax
  struct _DXGK_WIN32K_PARAM_DATA *Pool2; // rax
  struct _DXGK_WIN32K_PARAM_DATA *v10; // rdi
  struct DXGADAPTER *ContainingAdapter; // rax
  struct DXGADAPTER *v12; // rax
  int v13; // eax
  __int64 v14; // rbp
  int v15; // eax
  struct DXGADAPTER *v16; // rax
  PVOID ModesArray; // rcx

  if ( this[8] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1401;
  }
  if ( !Set<DMMVIDPN>::FindByValue((__int64)(this + 17), (__int64)a2) )
  {
    WdLogSingleEntry2(2LL, (__int64)a2, (__int64)this);
    WdLogGlobalForLineNumber = 1409;
    return 3223192323LL;
  }
  if ( !DMMVIDPN::IsFunctional(a2) )
  {
    WdLogSingleEntry1(2LL, (__int64)a2);
    WdLogGlobalForLineNumber = 1418;
    return 3223192323LL;
  }
  Pool2 = (struct _DXGK_WIN32K_PARAM_DATA *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'NPdV');
  v10 = Pool2;
  if ( !Pool2 )
  {
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)this);
    WdLogSingleEntry2(6LL, (__int64)ContainingAdapter, 32LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 1430;
    return result;
  }
  *(_OWORD *)&Pool2->PathsArray = 0LL;
  *(_OWORD *)&Pool2->NumPathArrayElements = 0LL;
  v12 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)this);
  v13 = DispConfigConvertFromVidPn(v10, v12, a2, a3);
  LODWORD(v14) = v13;
  if ( v13 < 0 )
  {
    WdLogSingleEntry3(2LL, (__int64)a2, (__int64)v10, v13);
    WdLogGlobalForLineNumber = 1456;
  }
  else
  {
    if ( !this[1] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 68;
    }
    v15 = ADAPTER_DISPLAY::RequestAsyncDisplaySwitchCallout(this[1], v10, a4);
    v14 = v15;
    if ( v15 >= 0 )
    {
      return (unsigned int)v14;
    }
    v16 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)this);
    WdLogSingleEntry2(2LL, (__int64)v16, v14);
    WdLogGlobalForLineNumber = 1448;
  }
  ModesArray = v10->ModesArray;
  if ( ModesArray )
  {
    ExFreePoolWithTag(ModesArray, 0);
    v10->ModesArray = 0LL;
  }
  if ( v10->PathsArray )
  {
    ExFreePoolWithTag(v10->PathsArray, 0);
    v10->PathsArray = 0LL;
  }
  ExFreePoolWithTag(v10, 0);
  return (unsigned int)v14;
}
