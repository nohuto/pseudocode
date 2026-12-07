/*
 * XREFs of ?CreateSharedSyncNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 * Callers:
 *     DxgkCreateBundleObjectInternal
 *     DxgkShareObjectsInternal
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?DxgkSharedSyncObjectObDeleteProcedure@@YAXPEAX@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?VmBusSendCreateNtSharedObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAIPEAVDXGPROCESS@@IPEAVDXGSYNCOBJECT@@PEAVDXGDEVICESYNCOBJECT@@PEAVDXGRESOURCE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateSharedSyncNtObject(
        char a1,
        int a2,
        unsigned int a3,
        DXGSYNCOBJECT *a4,
        __int64 a5,
        char a6,
        _QWORD *a7)
{
  int v7; // ebx
  __int64 v8; // r12
  struct DXGPROCESS *Current; // r15
  struct DXGDEVICESYNCOBJECT *v12; // r13
  struct DXGGLOBAL *Global; // rax
  __int64 v14; // rcx
  __int64 v15; // r9
  unsigned int v16; // ecx
  unsigned int v17; // eax
  __int64 v18; // r13
  int v19; // edx
  int v20; // eax
  _DWORD *v21; // rsi
  PVOID v22; // rdx
  __int64 result; // rax
  __int64 v24; // r8
  __int64 v25; // r8
  int v26; // edx
  struct DXGGLOBAL *v27; // rax
  int NtSharedObject; // eax
  struct DXGRESOURCE *v29; // [rsp+30h] [rbp-49h]
  __int64 v30; // [rsp+38h] [rbp-41h]
  __int64 v31; // [rsp+40h] [rbp-39h]
  PVOID Object; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v33[8]; // [rsp+68h] [rbp-11h] BYREF
  char v34; // [rsp+70h] [rbp-9h]
  _BYTE v35[32]; // [rsp+78h] [rbp-1h] BYREF

  v7 = 0;
  v8 = a3;
  Object = 0LL;
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 377;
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
    goto LABEL_49;
  }
  v12 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v33, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v33);
  if ( !a4 )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v35, (struct _KTHREAD **)Current);
    v16 = *((_DWORD *)Current + 74);
    v17 = ((unsigned int)v8 >> 6) & 0xFFFFFF;
    if ( a2 == 11 )
    {
      if ( v17 < v16 )
      {
        v18 = *((_QWORD *)Current + 35);
        if ( (((unsigned int)v8 >> 25) & 0x60) == (*(_BYTE *)(v18 + 16LL * v17 + 8) & 0x60)
          && (*(_DWORD *)(v18 + 16LL * v17 + 8) & 0x2000) == 0 )
        {
          v19 = *(_DWORD *)(v18 + 16LL * v17 + 8) & 0x1F;
          if ( v19 )
          {
            if ( v19 == 11 )
            {
              v12 = *(struct DXGDEVICESYNCOBJECT **)(v18 + 16LL * v17);
              if ( v12 )
              {
                a4 = (DXGSYNCOBJECT *)*((_QWORD *)v12 + 4);
LABEL_11:
                if ( !a4 )
                {
                  v7 = -1073741811;
                  WdLogSingleEntry2(3LL, v8, -1073741811LL);
                  WdLogGlobalForLineNumber = 421;
                  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v35);
LABEL_48:
                  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v33);
LABEL_49:
                  v22 = Object;
                  if ( Object )
                  {
                    if ( (*((_DWORD *)Current + 102) & 0x10) != 0 )
                    {
                      DxgkSharedSyncObjectObDeleteProcedure((struct DXGSYNCOBJECT **)Object, (__int64)Object, v24);
                    }
                    else
                    {
                      ObfDereferenceObject(Object);
                    }
                    v22 = 0LL;
                  }
                  goto LABEL_23;
                }
                if ( *((_DWORD *)a4 + 101) == 7 )
                {
                  v20 = *((_DWORD *)a4 + 76);
                }
                else
                {
                  v20 = *((_DWORD *)a4 + 53);
                }
                if ( (v20 & 2) != 0 )
                {
                  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v35);
                  goto LABEL_16;
                }
                _InterlockedIncrement(&dword_14016C33C);
                v7 = -1073741811;
                WdLogSingleEntry2(2LL, (__int64)a4, -1073741811LL);
                WdLogGlobalForLineNumber = 432;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Cannot share object: Shared sync object 0x%I64x does not use NT security sharing. Returning 0x%I64x.",
                  (__int64)a4,
                  -1073741811LL,
                  0LL,
                  0LL,
                  0LL);
LABEL_26:
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v35);
                if ( v34 )
                {
                  DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v33);
                }
                goto LABEL_49;
              }
            }
            else
            {
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                318LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
        }
      }
      v7 = -1073741811;
      WdLogSingleEntry2(3LL, v8, -1073741811LL);
      WdLogGlobalForLineNumber = 404;
      goto LABEL_26;
    }
    if ( v17 < v16 )
    {
      v25 = *((_QWORD *)Current + 35);
      if ( (((unsigned int)v8 >> 25) & 0x60) == (*(_BYTE *)(v25 + 16LL * v17 + 8) & 0x60)
        && (*(_DWORD *)(v25 + 16LL * v17 + 8) & 0x2000) == 0 )
      {
        v26 = *(_DWORD *)(v25 + 16LL * v17 + 8) & 0x1F;
        if ( v26 )
        {
          if ( a2 == v26 )
          {
            a4 = *(DXGSYNCOBJECT **)(v25 + 16LL * v17);
            goto LABEL_11;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    a4 = 0LL;
    goto LABEL_11;
  }
LABEL_16:
  if ( (*((_DWORD *)Current + 102) & 0x10) != 0 )
  {
    Object = operator new(0x10uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v21 = Object;
    if ( Object )
    {
      goto LABEL_19;
    }
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 466;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGSHAREDSYNCOBJECT",
      466LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v7 = -1073741801;
LABEL_43:
    if ( Object )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 472;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pObject == NULL", 472LL, 0LL, 0LL, 0LL, 0LL);
    }
    WdLogSingleEntry2(3LL, (__int64)Current, v7);
    WdLogGlobalForLineNumber = 475;
    goto LABEL_48;
  }
  LOBYTE(v15) = a6;
  LOBYTE(v14) = a1;
  LODWORD(v31) = 0;
  LODWORD(v30) = 0;
  LODWORD(v29) = 16;
  v7 = ObCreateObject(v14, (__int64)g_pDxgkSharedSyncObjectType, a5, v15, 0LL, (__int64)v29, v30, v31, (__int64)&Object);
  if ( v7 < 0 )
  {
    goto LABEL_43;
  }
  v21 = Object;
LABEL_19:
  DXGSYNCOBJECT::AddReference(a4);
  v21[2] = 0;
  *(_QWORD *)v21 = a4;
  if ( (*((_DWORD *)a4 + 103) & 2) != 0 )
  {
    v27 = DXGGLOBAL::GetGlobal();
    NtSharedObject = DXG_GUEST_GLOBAL_VMBUS::VmBusSendCreateNtSharedObject(
                       *((DXG_GUEST_GLOBAL_VMBUS **)v27 + 210),
                       Current,
                       v8,
                       a4,
                       v12,
                       0LL);
    v21[2] = NtSharedObject;
    if ( !NtSharedObject )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 498;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendCreateNtSharedObject failed",
        498LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = -1073741823;
      goto LABEL_48;
    }
  }
  if ( v34 )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v33);
  }
  v22 = Object;
LABEL_23:
  result = (unsigned int)v7;
  *a7 = v22;
  return result;
}
