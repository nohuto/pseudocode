/*
 * XREFs of ?CreateSharedKeyedMutexNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 * Callers:
 *     DxgkCreateBundleObjectInternal
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateSharedKeyedMutexNtObject(
        char a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v7; // rbx
  struct _KTHREAD **Current; // rax
  __int64 v10; // rsi
  unsigned int v11; // eax
  __int64 v12; // r8
  int v13; // edx
  __int64 v14; // rdx
  PVOID v15; // rcx
  DXGKEYEDMUTEX *v17; // rdi
  __int64 v18; // r9
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // [rsp+28h] [rbp-60h]
  __int64 v22; // [rsp+30h] [rbp-58h]
  __int64 v23; // [rsp+38h] [rbp-50h]
  _BYTE v24[32]; // [rsp+50h] [rbp-38h] BYREF
  PVOID Object; // [rsp+A8h] [rbp+20h] BYREF

  v7 = a3;
  Object = 0LL;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v10 = (__int64)Current;
  if ( !Current )
  {
    LODWORD(v7) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 273;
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
    goto LABEL_11;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v24, Current);
  v11 = ((unsigned int)v7 >> 6) & 0xFFFFFF;
  if ( v11 >= *(_DWORD *)(v10 + 296) )
  {
    goto LABEL_9;
  }
  v12 = *(_QWORD *)(v10 + 280);
  if ( (((unsigned int)v7 >> 25) & 0x60) != (*(_BYTE *)(v12 + 16LL * v11 + 8) & 0x60) )
  {
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(v12 + 16LL * v11 + 8) & 0x2000) != 0 )
  {
    goto LABEL_9;
  }
  v13 = *(_DWORD *)(v12 + 16LL * v11 + 8) & 0x1F;
  if ( !v13 )
  {
    goto LABEL_9;
  }
  if ( v13 != 9 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_9:
    v14 = v7;
    LODWORD(v7) = -1073741811;
    WdLogSingleEntry2(3LL, v14, -1073741811LL);
    WdLogGlobalForLineNumber = 293;
LABEL_10:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
    goto LABEL_11;
  }
  v17 = *(DXGKEYEDMUTEX **)(v12 + 16LL * v11);
  if ( !v17 )
  {
    goto LABEL_9;
  }
  if ( (*((_DWORD *)v17 + 43) & 1) == 0 )
  {
    LODWORD(v7) = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v17, -1073741811LL);
    WdLogGlobalForLineNumber = 303;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot share object: Keyed mutex 0x%I64x does not use NT security sharing. Returning 0x%I64x.",
      (__int64)v17,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_10;
  }
  DXGKEYEDMUTEX::AcquireReference(v17);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
  LOBYTE(v18) = 1;
  LOBYTE(v19) = a1;
  LODWORD(v23) = 0;
  LODWORD(v22) = 0;
  LODWORD(v21) = 8;
  v20 = ObCreateObject(v19, (__int64)g_pDxgkSharedKeyedMutexObjectType, a5, v18, 0LL, v21, v22, v23, (__int64)&Object);
  v7 = v20;
  if ( v20 >= 0 )
  {
    *(_QWORD *)Object = v17;
    v15 = Object;
    goto LABEL_13;
  }
  if ( Object )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 329;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pObject == NULL", 329LL, 0LL, 0LL, 0LL, 0LL);
  }
  WdLogSingleEntry2(3LL, v10, v7);
  WdLogGlobalForLineNumber = 332;
  DXGKEYEDMUTEX::ReleaseReference(v17);
LABEL_11:
  v15 = Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
    v15 = 0LL;
  }
LABEL_13:
  *a7 = v15;
  return (unsigned int)v7;
}
