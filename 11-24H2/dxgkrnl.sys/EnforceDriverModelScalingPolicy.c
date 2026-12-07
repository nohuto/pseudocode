/*
 * XREFs of EnforceDriverModelScalingPolicy
 * Callers:
 *     ?_FillPathDescriptor@CDS_JOURNAL@@CAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_ENTRY@1@_N2PEAVDXGADAPTER@@@Z
 *     ?FillScalingIntent@CCD_TOPOLOGY@@QEAAXXZ
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?GetAdapterDefaultScaling@VIDPN_MGR@@QEBA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall EnforceDriverModelScalingPolicy(unsigned int *a1, _DWORD *a2)
{
  struct DXGGLOBAL *Global; // rax
  __int64 v5; // rbx
  struct DXGGLOBAL *v6; // rdi
  struct _KTHREAD **v7; // rcx
  _QWORD *v8; // r8
  _QWORD *v9; // rdx
  __int64 v10; // rdi
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  DXGADAPTER *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // eax
  DXGFASTMUTEX *v19; // rcx
  int AdapterDefaultScaling; // eax
  DXGFASTMUTEX *v21; // rcx
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  struct _KTHREAD **v23; // [rsp+58h] [rbp-A8h] BYREF
  char v24; // [rsp+60h] [rbp-A0h]
  _BYTE v25[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v26[16]; // [rsp+78h] [rbp-88h] BYREF
  DXGADAPTER *v27; // [rsp+88h] [rbp-78h]
  _BYTE v28[16]; // [rsp+B8h] [rbp-48h] BYREF
  DXGADAPTER *v29; // [rsp+C8h] [rbp-38h]
  char v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+D8h] [rbp-28h]

  Global = DXGGLOBAL::GetGlobal();
  v5 = *(_QWORD *)a1;
  v22 = v5;
  v6 = Global;
  if ( v5 )
  {
    v7 = (struct _KTHREAD **)((char *)Global + 752);
    v24 = 0;
    v23 = (struct _KTHREAD **)((char *)Global + 752);
    if ( Global == (struct DXGGLOBAL *)-752LL )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 637;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
      v7 = v23;
    }
    if ( v7[3] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 644;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v23);
    v8 = (_QWORD *)((char *)v6 + 800);
    v9 = (_QWORD *)*((_QWORD *)v6 + 100);
    while ( v9 != v8 && v9 )
    {
      v10 = (__int64)v9;
      v9 = (_QWORD *)*v9;
      if ( *(_QWORD *)(v10 + 412) == __PAIR64__(HIDWORD(v22), v5) )
      {
        _m_prefetchw((const void *)(v10 + 24));
        v11 = *(_QWORD *)(v10 + 24);
        while ( v11 )
        {
          v12 = v11;
          v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 24), v11 + 1, v11);
          if ( v12 == v11 )
          {
            goto LABEL_13;
          }
        }
      }
    }
    v10 = 0LL;
LABEL_13:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v23);
    if ( v10 )
    {
      if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v10 + 184)
        || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v10 + 168)) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9099;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Potentinal Deadlock code path, Please contact basevid",
          9099LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v17 = *(_QWORD *)(v10 + 3168);
        if ( !*(_BYTE *)(v17 + 289) )
        {
          if ( *(int *)(*(_QWORD *)(v17 + 16) + 3052LL) < 1105 )
          {
            if ( (unsigned int)(*a2 - 4) > 1 )
            {
              goto LABEL_26;
            }
          }
          else if ( *a2 != 255 )
          {
            goto LABEL_26;
          }
          EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v22, *(_QWORD *)(v17 + 104));
          AdapterDefaultScaling = VIDPN_MGR::GetAdapterDefaultScaling(*(VIDPN_MGR **)(*(_QWORD *)(v10 + 3168) + 104LL));
          v21 = (DXGFASTMUTEX *)(v22 + 40);
          *a2 = AdapterDefaultScaling;
          DXGFASTMUTEX::Release(v21);
        }
LABEL_26:
        DXGADAPTER::ReleaseReference((DXGADAPTER *)v10);
        return;
      }
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v25, (struct DXGADAPTER *const)v10, 0LL);
      if ( v30 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v28, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7687;
      }
      v13 = v29;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v29 + 23) )
      {
        if ( !KeReadStateEvent((PRKEVENT)v29 + 2) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v14, &EventBlockThread, v15, 72);
          }
          KeWaitForSingleObject((char *)v29 + 48, Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(v29, 0LL);
        v13 = v29;
      }
      v31 = 0LL;
      v30 = 1;
      if ( *((_DWORD *)v13 + 50) != 1 )
      {
        goto LABEL_35;
      }
      if ( v27 != v29 )
      {
        COREACCESS::AcquireShared((COREACCESS *)v26, 0LL);
        if ( *((_DWORD *)v27 + 50) != 1 )
        {
          COREACCESS::Release((COREACCESS *)v26);
LABEL_35:
          COREACCESS::Release((COREACCESS *)v28);
          WdLogSingleEntry4(3LL, -1073741130LL, v10, *(int *)(v10 + 416), *(unsigned int *)(v10 + 412));
          WdLogGlobalForLineNumber = 9119;
          goto LABEL_25;
        }
      }
      v16 = *(_QWORD *)(v10 + 3168);
      v25[1] = 1;
      if ( *(_BYTE *)(v16 + 289) )
      {
LABEL_24:
        COREADAPTERACCESS::Release((COREADAPTERACCESS *)v25);
LABEL_25:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v25);
        goto LABEL_26;
      }
      if ( *(int *)(*(_QWORD *)(v16 + 16) + 3052LL) < 1105 )
      {
        if ( (unsigned int)(*a2 - 4) > 1 )
        {
          goto LABEL_24;
        }
      }
      else if ( *a2 != 255 )
      {
        goto LABEL_24;
      }
      EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v22, *(_QWORD *)(v16 + 104));
      v18 = VIDPN_MGR::GetAdapterDefaultScaling(*(VIDPN_MGR **)(*(_QWORD *)(v10 + 3168) + 104LL));
      v19 = (DXGFASTMUTEX *)(v22 + 40);
      *a2 = v18;
      DXGFASTMUTEX::Release(v19);
      goto LABEL_24;
    }
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3390;
  }
  WdLogSingleEntry2(3LL, (int)a1[1], *a1);
  WdLogGlobalForLineNumber = 9083;
}
