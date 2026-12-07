/*
 * XREFs of ?xxxSendMessageToUI@@YA_JPEAUtagTHREADINFO@@REAUtagIMEUI@@I_K_J@Z
 * Callers:
 *     ?xxxSendOpenStatusNotify@@YAXPEAUtagTHREADINFO@@PEAUtagIMEUI@@PEAUtagWND@@H@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1Win32RawLockedW32Thread@@QEAA@XZ
 *     ?ManualLock@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleNoSecure
 *     xxxSendTransformableMessageTimeout
 */

unsigned __int64 __fastcall xxxSendMessageToUI(
        ULONG_PTR BugCheckParameter3,
        struct tagIMEUI *volatile a2,
        __int64 a3,
        unsigned __int64 a4)
{
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  struct tagIMEUI *volatile v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  const struct tagTHREADINFO **v14; // [rsp+50h] [rbp-78h]
  ULONG_PTR BugCheckParameter3a[2]; // [rsp+70h] [rbp-58h] BYREF
  ULONG_PTR BugCheckParameter2[9]; // [rsp+80h] [rbp-48h] BYREF
  unsigned __int64 v19; // [rsp+F0h] [rbp+28h]

  v19 = 0LL;
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  v6 = 0;
  if ( (struct tagTHREADINFO *)BugCheckParameter3 != PtiCurrent(v8, v7) )
  {
    v6 = 1;
    Win32RawLockedW32Thread::ManualLock(BugCheckParameter2, BugCheckParameter3);
    KeAttachProcess(**(PRKPROCESS **)(BugCheckParameter3 + 464));
  }
  v10 = (struct tagIMEUI *volatile)MmUserProbeAddress;
  if ( (unsigned __int64)a2 < MmUserProbeAddress )
  {
    v10 = a2;
  }
  LOBYTE(v9) = 1;
  v14 = (const struct tagTHREADINFO **)HMValidateHandleNoSecure(*((_QWORD *)v10 + 4), v9);
  if ( v14 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a2 + 10);
    if ( v6 )
    {
      KeDetachProcess();
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3a, (__int64)v14);
    v19 = xxxSendTransformableMessageTimeout(v14, 642LL, a4, 0LL, 0, 0, 0LL, 1u, 1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3a, v12);
    if ( v6 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter3 + 536), 0, 0) & 1) != 0 )
      {
        goto LABEL_14;
      }
      KeAttachProcess(**(PRKPROCESS **)(BugCheckParameter3 + 464));
    }
    _InterlockedDecrement((volatile signed __int32 *)a2 + 10);
  }
  if ( v6 )
  {
    KeDetachProcess();
  }
LABEL_14:
  Win32RawLockedW32Thread::~Win32RawLockedW32Thread((Win32RawLockedW32Thread *)BugCheckParameter2, v11);
  return v19;
}
