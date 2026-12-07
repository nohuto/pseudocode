/*
 * XREFs of IovCallDriver
 * Callers:
 *     IofCallDriver
 *     IofCallDriverSpecifyReturn
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     IopfCallDriver
 *     IopPerfCallDriver
 *     IovpCallDriverNoIrpTracking
 *     IovpCallDriverWithStackBuffer
 *     IovpValidateDeviceObject
 *     KeAcquireSpinLockRaiseToDpc
 *     VfAfterCallDriver
 *     VfBeforeCallDriver
 *     VfBugCheckNoStackUsage
 *     VfIrpAllocateCallDriverData
 */

__int64 __fastcall IovCallDriver(__int64 *Object, IRP *a2, __int64 a3)
{
  unsigned __int8 CurrentIrql; // di
  ULONG_PTR v8; // rax
  PVOID v9; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  PFILE_OBJECT FileObject; // rax
  int v12; // eax
  unsigned int v13; // ebx
  PVOID Entry; // [rsp+58h] [rbp+20h] BYREF

  Entry = 0LL;
  if ( (IovpEnabledInThePast || (MmVerifierData & 0x20) != 0)
    && (ViVerifyAllDrivers == 1 || (a2->Flags & 0x40000000) != 0) )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql > 2u && !_bittest((const signed __int32 *)&VfRuleClasses, 0x16u) )
    {
      KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
      v8 = CurrentIrql;
      BugCheckParameter1 = 16LL;
      goto LABEL_21;
    }
    if ( !(unsigned int)VfIrpAllocateCallDriverData((unsigned __int64)a2, &Entry) )
    {
      return IovpCallDriverWithStackBuffer(Object, a2, a3);
    }
    v9 = Entry;
    if ( !Entry )
    {
      return IovpCallDriverNoIrpTracking(Object, a2);
    }
    *((_QWORD *)Entry + 20) = Object;
    *((_QWORD *)v9 + 21) = a2;
    *((_QWORD *)v9 + 22) = a3;
    if ( **((_WORD **)v9 + 21) != 6 && !_bittest((const signed __int32 *)&VfRuleClasses, 0x16u) )
    {
      *((_BYTE *)v9 + 157) = KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
      v8 = *((_QWORD *)v9 + 21);
      BugCheckParameter1 = 3LL;
      goto LABEL_21;
    }
    if ( !IovpValidateDeviceObject((__int64)Object) && !_bittest((const signed __int32 *)&VfRuleClasses, 0x16u) )
    {
      *((_BYTE *)v9 + 157) = KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
      v8 = *((_QWORD *)v9 + 20);
      BugCheckParameter1 = 4LL;
LABEL_21:
      *(_QWORD *)&VfBugcheckTmpData = 201LL;
      *(_OWORD *)&xmmword_140FFEA48 = 0LL;
      qword_140FFEA40 = v8;
      VfBugCheckNoStackUsage();
    }
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    if ( !CurrentStackLocation[-1].MajorFunction )
    {
      FileObject = CurrentStackLocation[-1].FileObject;
      if ( FileObject )
      {
        if ( (FileObject->Flags & 0x204000) == 0x204000 && !_bittest((const signed __int32 *)&VfRuleClasses, 0x16u) )
        {
          *((_BYTE *)v9 + 157) = KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
          qword_140FFEA40 = *((_QWORD *)v9 + 20);
          xmmword_140FFEA48 = *((_QWORD *)v9 + 21);
          *(&xmmword_140FFEA48 + 1) = (ULONG_PTR)CurrentStackLocation[-1].FileObject;
          *(_QWORD *)&VfBugcheckTmpData = 201LL;
          BugCheckParameter1 = 15LL;
          VfBugCheckNoStackUsage();
        }
      }
    }
    VfBeforeCallDriver((__int64)Object, (ULONG_PTR)a2, (__int64)v9);
    if ( (IopFunctionPointerMask & 2) != 0 )
    {
      v12 = IopPerfCallDriver(Object, a2);
    }
    else
    {
      v12 = IopfCallDriver((__int64)Object, a2);
    }
    *((_DWORD *)v9 + 46) = v12;
    VfAfterCallDriver((__int64)v9, (int *)v9 + 46);
    v13 = *((_DWORD *)v9 + 46);
    ExFreeToNPagedLookasideList(&ViIrpCallDriverDataList, v9);
    return v13;
  }
  else if ( (IopFunctionPointerMask & 2) != 0 )
  {
    return IopPerfCallDriver(Object, a2);
  }
  else
  {
    return IopfCallDriver((__int64)Object, a2);
  }
}
