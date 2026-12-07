/*
 * XREFs of ?CreateSharedResourceNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 * Callers:
 *     DxgkCreateBundleObjectInternal
 *     DxgkShareObjectsInternal
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AddNtSharedAllocObject@ADAPTER_RENDER@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGSHAREDRESOURCE@@QEAAJPEAPEAXI@Z
 *     ?VmBusSendCreateNtSharedObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAIPEAVDXGPROCESS@@IPEAVDXGSYNCOBJECT@@PEAVDXGDEVICESYNCOBJECT@@PEAVDXGRESOURCE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateSharedResourceNtObject(
        char a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        char a6,
        _QWORD *a7)
{
  __int64 v7; // rsi
  __int64 v8; // rdi
  struct _KTHREAD **Current; // rax
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r14
  unsigned int v15; // eax
  __int64 v16; // r9
  int v17; // edx
  _EX_RUNDOWN_REF *v18; // rdx
  _EX_RUNDOWN_REF *v19; // rbx
  __int64 Count; // rbx
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  int v23; // eax
  struct _LIST_ENTRY *v24; // rsi
  PVOID v25; // rcx
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  struct DXGGLOBAL *Global; // rax
  int NtSharedObject; // eax
  struct DXGRESOURCE *v31; // [rsp+28h] [rbp-58h]
  __int64 v32; // [rsp+30h] [rbp-50h]
  __int64 v33; // [rsp+38h] [rbp-48h]
  struct DXGRESOURCE *v34; // [rsp+50h] [rbp-30h] BYREF
  PVOID Object; // [rsp+58h] [rbp-28h] BYREF
  _EX_RUNDOWN_REF *v36; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v37[24]; // [rsp+68h] [rbp-18h] BYREF

  v7 = a3;
  LODWORD(v8) = 0;
  Object = 0LL;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v14 = (__int64)Current;
  if ( !Current )
  {
    LODWORD(v8) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 83;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    *a7 = 0LL;
    return (unsigned int)v8;
  }
  v34 = 0LL;
  if ( !a4 )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v37, Current);
    v15 = ((unsigned int)v7 >> 6) & 0xFFFFFF;
    if ( v15 < *(_DWORD *)(v14 + 296) )
    {
      v16 = *(_QWORD *)(v14 + 280);
      if ( (((unsigned int)v7 >> 25) & 0x60) == (*(_BYTE *)(v16 + 16LL * v15 + 8) & 0x60)
        && (*(_DWORD *)(v16 + 16LL * v15 + 8) & 0x2000) == 0 )
      {
        v17 = *(_DWORD *)(v16 + 16LL * v15 + 8) & 0x1F;
        if ( v17 )
        {
          if ( v17 == 4 )
          {
            v18 = *(_EX_RUNDOWN_REF **)(v16 + 16LL * v15);
LABEL_9:
            DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v36, v18);
            v19 = v36;
            v34 = (struct DXGRESOURCE *)v36;
            v36 = 0LL;
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v36);
            if ( v19 )
            {
              if ( (HIDWORD(v19->Ptr) & 1) != 0 && (Count = v19[7].Count) != 0 )
              {
                if ( (*(_DWORD *)(Count + 12) & 8) != 0 )
                {
                  _m_prefetchw((const void *)(Count + 68));
                  v21 = *(_DWORD *)(Count + 68);
                  while ( v21 )
                  {
                    v22 = v21;
                    v21 = _InterlockedCompareExchange((volatile signed __int32 *)(Count + 68), v21 + 1, v21);
                    if ( v22 == v21 )
                    {
                      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v37);
                      goto LABEL_17;
                    }
                  }
                  LODWORD(v8) = -1073741811;
                  WdLogSingleEntry2(3LL, v7, -1073741811LL);
                  WdLogGlobalForLineNumber = 139;
                }
                else
                {
                  LODWORD(v8) = -1073741811;
                  WdLogSingleEntry2(3LL, Count, -1073741811LL);
                  WdLogGlobalForLineNumber = 123;
                }
              }
              else
              {
                LODWORD(v8) = -1073741811;
                WdLogSingleEntry2(3LL, v7, -1073741811LL);
                WdLogGlobalForLineNumber = 114;
              }
            }
            else
            {
              LODWORD(v8) = -1073741811;
              WdLogSingleEntry2(3LL, v7, -1073741811LL);
              WdLogGlobalForLineNumber = 104;
            }
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v37);
            goto LABEL_27;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v18 = 0LL;
    goto LABEL_9;
  }
  Count = *(_QWORD *)(a4 + 16);
  _m_prefetchw((const void *)(Count + 68));
  v27 = *(_DWORD *)(Count + 68);
  do
  {
    if ( !v27 )
    {
      break;
    }
    v12 = (unsigned int)(v27 + 1);
    v28 = v27;
    v27 = _InterlockedCompareExchange((volatile signed __int32 *)(Count + 68), v12, v27);
  }
  while ( v28 != v27 );
LABEL_17:
  if ( (*(_DWORD *)(v14 + 408) & 0x10) != 0 )
  {
    Object = operator new(0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v24 = (struct _LIST_ENTRY *)Object;
    if ( !Object )
    {
      LODWORD(v8) = -1073741801;
      WdLogSingleEntry2(3LL, v14, -1073741801LL);
      WdLogGlobalForLineNumber = 190;
      DXGSHAREDRESOURCE::ReleaseReference((DXGSHAREDRESOURCE *)Count, 0LL, 0);
LABEL_27:
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v34);
LABEL_28:
      v25 = Object;
      if ( Object )
      {
        if ( (*(_DWORD *)(v14 + 408) & 0x10) != 0 )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Object);
        }
        else
        {
          ObfDereferenceObject(Object);
        }
        v25 = 0LL;
      }
      goto LABEL_23;
    }
  }
  else
  {
    LOBYTE(v13) = a6;
    LOBYTE(v12) = a1;
    LODWORD(v33) = 0;
    LODWORD(v32) = 0;
    LODWORD(v31) = 48;
    v23 = ObCreateObject(
            v12,
            (__int64)g_pDxgkSharedAllocationObjectType,
            a5,
            v13,
            0LL,
            (__int64)v31,
            v32,
            v33,
            (__int64)&Object);
    v8 = v23;
    if ( v23 < 0 )
    {
      if ( Object )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 173;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pObject == NULL", 173LL, 0LL, 0LL, 0LL, 0LL);
      }
      WdLogSingleEntry2(3LL, v14, v8);
      WdLogGlobalForLineNumber = 176;
      DXGSHAREDRESOURCE::ReleaseReference((DXGSHAREDRESOURCE *)Count, 0LL, 0);
      goto LABEL_21;
    }
    v24 = (struct _LIST_ENTRY *)Object;
  }
  ADAPTER_RENDER::AddNtSharedAllocObject(*(ADAPTER_RENDER **)(Count + 80), v24);
  _InterlockedIncrement((volatile signed __int32 *)(Count + 64));
  v24[1].Flink = (_LIST_ENTRY *)Count;
  v24[1].Blink = 0LL;
  v24[2].Flink = 0LL;
  LODWORD(v24[2].Blink) = 0;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(Count + 80) + 16LL) + 209LL) )
  {
    Global = DXGGLOBAL::GetGlobal();
    NtSharedObject = DXG_GUEST_GLOBAL_VMBUS::VmBusSendCreateNtSharedObject(
                       *((DXG_GUEST_GLOBAL_VMBUS **)Global + 210),
                       (struct DXGPROCESS *)v14,
                       0,
                       0LL,
                       0LL,
                       v34);
    LODWORD(v24[2].Blink) = NtSharedObject;
    if ( !NtSharedObject )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 220;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendCreateNtSharedObject failed",
        220LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v8) = -1073741823;
      goto LABEL_27;
    }
  }
LABEL_21:
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v34);
  if ( (int)v8 < 0 )
  {
    goto LABEL_28;
  }
  v25 = Object;
LABEL_23:
  *a7 = v25;
  return (unsigned int)v8;
}
