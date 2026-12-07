/*
 * XREFs of IovpCallDriverWithStackBuffer
 * Callers:
 *     IovCallDriver
 * Callees:
 *     __security_check_cookie
 *     IopfCallDriver
 *     IopPerfCallDriver
 *     IovpValidateDeviceObject
 *     KeAcquireSpinLockRaiseToDpc
 *     memset_0
 *     VfAfterCallDriver
 *     VfBeforeCallDriver
 *     VfBugCheckNoStackUsage
 */

__int64 __fastcall IovpCallDriverWithStackBuffer(__int64 *Object, IRP *a2, __int64 a3)
{
  bool v6; // zf
  KIRQL v7; // al
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  PFILE_OBJECT FileObject; // rax
  unsigned int v10; // eax
  unsigned int v12; // [rsp+20h] [rbp-89h] BYREF
  _BYTE v13[157]; // [rsp+28h] [rbp-81h] BYREF
  KIRQL v14; // [rsp+C5h] [rbp+1Ch]
  __int64 *v15; // [rsp+C8h] [rbp+1Fh]
  IRP *v16; // [rsp+D0h] [rbp+27h]
  __int64 v17; // [rsp+D8h] [rbp+2Fh]

  memset_0(v13, 0, 0xC0uLL);
  v6 = a2->Type == 6;
  v15 = Object;
  v16 = a2;
  v17 = a3;
  if ( !v6 && !_bittest((const signed __int32 *)&VfRuleClasses, 0x16u) )
  {
    v7 = KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
    BugCheckParameter1 = 3LL;
    qword_140FFEA40 = (ULONG_PTR)a2;
    goto LABEL_7;
  }
  if ( !IovpValidateDeviceObject((__int64)Object) && !_bittest((const signed __int32 *)&VfRuleClasses, 0x16u) )
  {
    v7 = KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
    BugCheckParameter1 = 4LL;
    qword_140FFEA40 = (ULONG_PTR)Object;
LABEL_7:
    *(_QWORD *)&VfBugcheckTmpData = 201LL;
    *(_OWORD *)&xmmword_140FFEA48 = 0LL;
    v14 = v7;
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
        v14 = KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
        *(&xmmword_140FFEA48 + 1) = (ULONG_PTR)CurrentStackLocation[-1].FileObject;
        *(_QWORD *)&VfBugcheckTmpData = 201LL;
        BugCheckParameter1 = 15LL;
        qword_140FFEA40 = (ULONG_PTR)Object;
        xmmword_140FFEA48 = (ULONG_PTR)a2;
        VfBugCheckNoStackUsage();
      }
    }
  }
  VfBeforeCallDriver((__int64)Object, (ULONG_PTR)a2, (__int64)v13);
  if ( (IopFunctionPointerMask & 2) != 0 )
  {
    v10 = IopPerfCallDriver(Object, a2);
  }
  else
  {
    v10 = IopfCallDriver((__int64)Object, a2);
  }
  v12 = v10;
  VfAfterCallDriver((__int64)v13, (int *)&v12);
  return v12;
}
