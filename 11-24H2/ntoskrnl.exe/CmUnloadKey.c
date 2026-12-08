/*
 * XREFs of CmUnloadKey
 * Callers:
 *     NtUnloadKey
 *     NtUnloadKey2
 *     NtUnloadKeyEx
 * Callees:
 *     __security_check_cookie
 *     CmConvertHandleToKernelHandle
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpCallCallBacksEx
 *     CmpCleanupParseContext
 *     CmpInitializeParseContext
 *     CmpIsHiveLoadUnloadRundownActive
 *     CmpIsRegistryLockAcquired
 *     CmpPerformUnloadKey
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmSiFreeMemory
 *     ExRaiseDatatypeMisalignment
 *     ExWnfHiveUnloaded
 *     KeDelayExecutionThread
 *     KeLeaveCriticalRegion
 *     KeResetEvent
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectByNameEx
 *     RtlInitUnicodeString
 *     SeSinglePrivilegeCheck
 *     ZwClose
 */

__int64 __fastcall CmUnloadKey(__int64 a1, int a2, char a3, LARGE_INTEGER a4)
{
  void *QuadPart; // r12
  KPROCESSOR_MODE PreviousMode; // r14
  void *v8; // r15
  char v9; // r13
  struct _KTHREAD *CurrentThread; // rax
  __int64 v11; // rcx
  size_t Length; // rdi
  void *v13; // rdx
  wchar_t *v14; // rsi
  wchar_t *TransientPoolWithQuota; // rax
  __int64 v16; // r8
  unsigned __int16 v17; // ax
  int v18; // edi
  int v19; // eax
  bool v20; // zf
  int v21; // eax
  int v22; // eax
  char v23; // r12
  int v24; // r14d
  BOOLEAN UnloadRundown; // [rsp+42h] [rbp-2E6h]
  LARGE_INTEGER Interval; // [rsp+50h] [rbp-2D8h] BYREF
  PVOID Object; // [rsp+58h] [rbp-2D0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-2C8h] BYREF
  int v31; // [rsp+70h] [rbp-2B8h]
  int v32; // [rsp+74h] [rbp-2B4h]
  HANDLE Handle; // [rsp+78h] [rbp-2B0h] BYREF
  _QWORD v34[2]; // [rsp+80h] [rbp-2A8h] BYREF
  __int128 v35; // [rsp+90h] [rbp-298h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-288h]
  __int128 v37; // [rsp+B0h] [rbp-278h]
  __int64 v38; // [rsp+C0h] [rbp-268h]
  __m128i v39; // [rsp+D0h] [rbp-258h]
  __int128 v40[2]; // [rsp+E0h] [rbp-248h] BYREF
  __int64 v41; // [rsp+100h] [rbp-228h]
  _DWORD v42[116]; // [rsp+110h] [rbp-218h] BYREF

  QuadPart = (void *)a4.QuadPart;
  Interval = a4;
  v31 = a2;
  memset_0(v42, 0, sizeof(v42));
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  CmpInitializeParseContext((__int64)v42);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v8 = 0LL;
  Handle = 0LL;
  memset(v40, 0, sizeof(v40));
  v41 = 0LL;
  v9 = 0;
  v34[1] = v34;
  v34[0] = v34;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( !UnloadRundown )
  {
    v18 = -1073741431;
LABEL_38:
    v14 = 0LL;
    goto LABEL_39;
  }
  if ( !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
  {
    v18 = -1073741727;
    goto LABEL_38;
  }
  if ( (a2 & 0xFFFFFFFE) != 0 )
  {
    v18 = -1073741811;
    goto LABEL_38;
  }
  if ( PreviousMode == 1 && (a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v35 = *(_OWORD *)a1;
  v36 = *(_OWORD *)(a1 + 16);
  v37 = *(_OWORD *)(a1 + 32);
  if ( PreviousMode == 1 )
  {
    v39 = 0LL;
    v11 = v36;
    if ( (unsigned __int64)v36 >= 0x7FFFFFFF0000LL )
    {
      v11 = 0x7FFFFFFF0000LL;
    }
    v39.m128i_i32[0] = *(_DWORD *)v11;
    v16 = *(_QWORD *)(v11 + 8);
    v39.m128i_i64[1] = v16;
    DestinationString = (UNICODE_STRING)v39;
    v17 = _mm_cvtsi128_si32(v39);
    if ( v17 )
    {
      if ( (v16 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v11 = v17 + v16;
    }
  }
  else
  {
    DestinationString = *(UNICODE_STRING *)*(_QWORD *)(a1 + 16);
  }
  Length = DestinationString.Length;
  if ( DestinationString.Length )
  {
    TransientPoolWithQuota = (wchar_t *)CmpAllocateTransientPoolWithQuota(v11, DestinationString.Length, 0x35374D43u);
    v14 = TransientPoolWithQuota;
    if ( !TransientPoolWithQuota )
    {
      v18 = -1073741670;
      v32 = -1073741670;
      goto LABEL_39;
    }
    memmove(TransientPoolWithQuota, DestinationString.Buffer, Length);
    DestinationString.Length = Length;
    DestinationString.MaximumLength = Length;
    DestinationString.Buffer = v14;
    QuadPart = (void *)Interval.QuadPart;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
    v14 = 0LL;
  }
  *(_QWORD *)&v36 = &DestinationString;
  v37 = 0LL;
  if ( PreviousMode == 1 )
  {
    v18 = CmConvertHandleToKernelHandle(*((void **)&v35 + 1), v13, 1, 0, &Handle);
    if ( v18 < 0 )
    {
      goto LABEL_39;
    }
    *((_QWORD *)&v35 + 1) = Handle;
  }
  v42[6] = 0;
  v42[0] = 4;
  v19 = ObReferenceObjectByNameEx(
          (__int64)&v35,
          0LL,
          0,
          (POBJECT_TYPE)CmKeyObjectType,
          0,
          (__int64)v42,
          (PADAPTER_OBJECT *)&Object);
  if ( v19 == -1073741772 )
  {
    v19 = -1073741811;
  }
  v18 = v19;
  if ( v19 >= 0 )
  {
    if ( QuadPart )
    {
      Interval.QuadPart = 0LL;
      v18 = ObReferenceObjectByHandle(
              QuadPart,
              2u,
              (POBJECT_TYPE)ExEventObjectType,
              PreviousMode,
              (PVOID *)&Interval,
              0LL);
      v8 = (void *)Interval.QuadPart;
      if ( v18 < 0 )
      {
        goto LABEL_39;
      }
      KeResetEvent((PRKEVENT)Interval.QuadPart);
    }
    if ( !CmpCallBackCount || (v20 = CmpIsRegistryLockAcquired() == 0, v21 = 1, !v20) )
    {
      v21 = 0;
    }
    if ( v21 )
    {
      *(_QWORD *)&v40[0] = Object;
      *((_QWORD *)&v40[0] + 1) = v8;
      v22 = CmpCallCallBacksEx(34, v40, 0LL, 1, 35, (__int64)Object, (__int64)v34);
      if ( v22 < 0 )
      {
        v18 = 0;
        if ( v22 != -1073740541 )
        {
          v18 = v22;
        }
        goto LABEL_39;
      }
      v9 = 1;
    }
    ExWnfHiveUnloaded(&DestinationString);
    v23 = v31;
LABEL_32:
    v24 = 0;
    while ( !CmpIsHiveLoadUnloadRundownActive() )
    {
      v18 = CmpPerformUnloadKey((__int64)Object, v23, a3, v8);
      if ( v18 != -1073741267 )
      {
        goto LABEL_39;
      }
      if ( (unsigned int)++v24 > 0xA )
      {
        Interval.QuadPart = -10000000LL;
        KeDelayExecutionThread(0, 0, &Interval);
        goto LABEL_32;
      }
    }
    v18 = -1073741431;
  }
LABEL_39:
  if ( v9 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v34[0] != v34 )
  {
    v37 = 0LL;
    v38 = 0LL;
    *(_QWORD *)&v35 = Object;
    *((_QWORD *)&v35 + 1) = (unsigned int)v18;
    *((_QWORD *)&v36 + 1) = (unsigned int)v18;
    *(_QWORD *)&v36 = v40;
    CmpCallCallBacksEx(35, &v35, 0LL, 0, 35, (__int64)Object, (__int64)v34);
    v18 = DWORD2(v36);
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v14 )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)v14);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  CmpCleanupParseContext((__int64)v42, 0);
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v18;
}
