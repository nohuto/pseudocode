/*
 * XREFs of ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 * Callers:
 *     ??1DXGDXGIKEYEDMUTEX@@QEAA@XZ
 *     ?CleanUpPendingList@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?OpenForDevice@DXGDXGIKEYEDMUTEX@@QEAAJPEAVDXGDEVICE@@@Z
 *     ?ProcessPendingDestroy@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@H@Z
 *     _lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?CloseLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAXW4_OUTPUTDUPL_MUTEX_TYPE@@H@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDXGIKEYEDMUTEX::CloseFromDevice(DXGDXGIKEYEDMUTEX *this, __int64 a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rsi
  unsigned int v9; // eax
  __int64 v10; // r8
  int v11; // ecx
  struct DXGRESOURCE *v12; // rbx
  unsigned int v13; // r8d
  __int64 v14; // rax
  __int64 v15; // r9
  int v16; // edx
  PERESOURCE *Global; // rax
  _QWORD *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  _BYTE v21[32]; // [rsp+50h] [rbp-38h] BYREF

  v3 = (_QWORD *)WdLogNewEntry5_WdTrace(this, a2);
  v3[3] = this;
  v3[4] = *((_QWORD *)this + 1);
  v5 = *((_QWORD *)this + 4);
  v3[5] = v5;
  WdLogGlobalForLineNumber = 547;
  if ( !*((_QWORD *)this + 1) )
  {
    return;
  }
  if ( *((_QWORD *)this + 4) != PsGetCurrentProcess(v4, v5)
    || !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)this + 1) + 16LL)) )
  {
    v18 = (_QWORD *)WdLogNewEntry5_WdTrace(v7, v6);
    v18[3] = PsGetCurrentProcess(v20, v19);
    v18[4] = *((_QWORD *)this + 4);
    v18[5] = *((_QWORD *)this + 1);
    WdLogGlobalForLineNumber = 564;
    return;
  }
  if ( *((_DWORD *)this + 22) )
  {
    Current = DXGPROCESS::GetCurrent();
    if ( !Current )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 581;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 581LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)v21,
      (struct _KTHREAD **)Current);
    v9 = (*((_DWORD *)this + 22) >> 6) & 0xFFFFFF;
    if ( v9 < *((_DWORD *)Current + 74) )
    {
      v10 = *((_QWORD *)Current + 35);
      if ( ((*((_DWORD *)this + 22) >> 25) & 0x60) == (*(_BYTE *)(v10 + 16LL * v9 + 8) & 0x60)
        && (*(_DWORD *)(v10 + 16LL * v9 + 8) & 0x2000) == 0 )
      {
        v11 = *(_DWORD *)(v10 + 16LL * v9 + 8) & 0x1F;
        if ( v11 )
        {
          if ( v11 == 4 )
          {
            v12 = *(struct DXGRESOURCE **)(v10 + 16LL * v9);
            if ( v12 )
            {
LABEL_15:
              v13 = *((_DWORD *)this + 22);
              v14 = (v13 >> 6) & 0xFFFFFF;
              if ( (unsigned int)v14 < *((_DWORD *)Current + 74) )
              {
                v15 = *((_QWORD *)Current + 35);
                v16 = *(_DWORD *)(v15 + 16 * v14 + 8);
                if ( ((v13 >> 25) & 0x60) == (*(_BYTE *)(v15 + 16 * v14 + 8) & 0x60)
                  && (v16 & 0x2000) == 0
                  && (v16 & 0x1F) != 0 )
                {
                  *(_DWORD *)(v15 + 16LL * ((v13 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
                }
              }
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
              DXGDEVICE::DestroyAllocationInternal(
                *((DXGDEVICE **)this + 1),
                0,
                0LL,
                v12,
                0LL,
                DXGDEVICE::DestroyFlagsDefault);
              *((_QWORD *)this + 11) = 0LL;
              goto LABEL_21;
            }
LABEL_14:
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 587;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pResource", 587LL, 0LL, 0LL, 0LL, 0LL);
            goto LABEL_15;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v12 = 0LL;
    goto LABEL_14;
  }
LABEL_21:
  if ( !*((_DWORD *)this + 24) )
  {
    goto LABEL_24;
  }
  if ( *((_QWORD *)this + 13) )
  {
    Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::DestroySyncObject(Global, *((struct DXGSYNCOBJECT **)this + 13), *((_DWORD *)this + 24), 0);
    *((_DWORD *)this + 24) = 0;
    *((_QWORD *)this + 13) = 0LL;
LABEL_24:
    if ( *((_QWORD *)this + 13) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 607;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pFenceSyncObj", 607LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 608;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_hFenceLocal", 608LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 4) )
  {
    DXGDXGIKEYEDMUTEX::CloseLocalMutex((__int64)this, 0, 1LL);
  }
  *((_QWORD *)this + 1) = 0LL;
}
