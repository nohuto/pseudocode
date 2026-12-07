/*
 * XREFs of ?LinkTrainingTimeoutWorkItem@DMMVIDEOPRESENTTARGET@@SAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?HandleLinkTrainingTimeout@VIDPN_MGR@@QEAAXIEPEAE0@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     ?StartLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXE@Z
 *     __security_check_cookie
 *     DpiPollSingleDisplayChild
 */

void __fastcall DMMVIDEOPRESENTTARGET::LinkTrainingTimeoutWorkItem(
        PVOID IoObject,
        PVOID Context,
        PIO_WORKITEM IoWorkItem)
{
  unsigned int v4; // r12d
  void *v5; // rsi
  signed __int32 v6; // eax
  __int64 v7; // r15
  __int64 v8; // rdx
  signed __int32 v9; // eax
  signed __int32 v10; // r14d
  DMMVIDEOPRESENTTARGETSET **v11; // rbx
  __int64 v12; // rax
  __int128 *v13; // rbx
  _IO_WORKITEM *v14; // rcx
  unsigned __int8 v15[8]; // [rsp+38h] [rbp-89h] BYREF
  __int64 v16; // [rsp+40h] [rbp-81h] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-79h] BYREF
  __int128 *v18; // [rsp+50h] [rbp-71h]
  _BYTE v19[144]; // [rsp+58h] [rbp-69h] BYREF

  v4 = 0;
  v15[0] = 0;
  v5 = 0LL;
  v6 = _InterlockedCompareExchange((volatile signed __int32 *)Context + 38, 0, 5);
  if ( ((v6 - 2) & 0xFFFFFFFD) != 0 )
  {
    if ( v6 != -1 )
    {
      if ( v6 != 5 )
      {
        WdLogSingleEntry2(7LL, *(_QWORD *)Context, v6);
        WdLogGlobalForLineNumber = 252;
      }
      return;
    }
    goto LABEL_24;
  }
  v7 = *(_QWORD *)Context;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v19, *(struct DXGADAPTER *const *)Context, 0LL);
  v8 = (int)COREADAPTERACCESS::AcquireExclusive((__int64)v19, 2, 0);
  v9 = _InterlockedCompareExchange((volatile signed __int32 *)Context + 38, 0, 5);
  v10 = v9;
  if ( ((v9 - 2) & 0xFFFFFFFD) != 0 )
  {
    if ( v9 != -1 && v9 != 5 )
    {
      WdLogSingleEntry2(7LL, v7, v9);
      WdLogGlobalForLineNumber = 288;
    }
  }
  else if ( (int)v8 >= 0 )
  {
    v11 = *(DMMVIDEOPRESENTTARGETSET ***)(*(_QWORD *)(v7 + 3168) + 104LL);
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v16, (__int64)v11);
    v12 = *((_QWORD *)Context + 1);
    v15[1] = 0;
    v4 = *(_DWORD *)(v12 + 24);
    VIDPN_MGR::HandleLinkTrainingTimeout(v11, v4, v10 == 2, &v15[1], v15);
    if ( v15[1] )
    {
      if ( v10 != 2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 318;
      }
      DMMVIDEOPRESENTTARGET::StartLinkTrainingTimer(*((DMMVIDEOPRESENTTARGET **)Context + 1), 0);
    }
    v5 = *(void **)(v7 + 216);
    if ( v5 )
    {
      ObfReferenceObject(*(PVOID *)(v7 + 216));
    }
    else
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 329;
      v15[0] = 0;
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v16 + 40));
  }
  else
  {
    WdLogSingleEntry2(2LL, v7, v8);
    WdLogGlobalForLineNumber = 298;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v19);
  if ( v15[0] )
  {
    v17[0] = 0;
    CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v17, 0LL, 0x40u, 0);
    v13 = v18;
    WdLogSingleEntry2(7LL, v4, *(_QWORD *)Context);
    WdLogGlobalForLineNumber = 349;
    DpiPollSingleDisplayChild((__int64)v5, v4, v13);
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v17);
  }
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  if ( v10 == -1 )
  {
LABEL_24:
    if ( *(_QWORD *)Context )
    {
      DXGADAPTER::ReleaseReferenceNoTracking(*(DXGADAPTER **)Context);
    }
    v14 = (_IO_WORKITEM *)*((_QWORD *)Context + 18);
    if ( v14 )
    {
      IoFreeWorkItem(v14);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Context);
  }
}
