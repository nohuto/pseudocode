/*
 * XREFs of NtUserDrawCaptionTemp
 * Callers:
 *     <none>
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     HMValidateHandleWithDescriptor
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxDrawCaptionTemp
 */

__int64 __fastcall NtUserDrawCaptionTemp(__int64 a1, HDC a2, RECT *a3, HFONT a4, __int64 a5, ULONG64 a6, __int16 a7)
{
  ULONG64 v9; // r15
  __int64 v10; // rdx
  struct tagTHREADINFO *v11; // r13
  unsigned int v12; // ebx
  __int64 v13; // rcx
  struct tagWND *v14; // rsi
  struct tagCURSOR *v15; // r14
  int v16; // ecx
  void *v17; // rdi
  ULONG64 v18; // rdx
  void *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v24; // [rsp+40h] [rbp-B8h]
  void *v25[2]; // [rsp+48h] [rbp-B0h] BYREF
  HFONT v26; // [rsp+58h] [rbp-A0h]
  HDC v27; // [rsp+60h] [rbp-98h]
  ULONG_PTR BugCheckParameter2[4]; // [rsp+68h] [rbp-90h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-70h] BYREF
  ULONG_PTR v30[2]; // [rsp+98h] [rbp-60h] BYREF
  RECT v31; // [rsp+A8h] [rbp-50h] BYREF

  v26 = a4;
  v27 = a2;
  v9 = a6;
  v31 = 0LL;
  *(_OWORD *)v25 = 0LL;
  EnterCrit(0LL, 0LL);
  v11 = PtiCurrent();
  v12 = 0;
  if ( a1 )
  {
    v14 = (struct tagWND *)ValidateHwnd(a1);
    if ( !v14 )
    {
      goto LABEL_28;
    }
  }
  else
  {
    v14 = 0LL;
  }
  if ( a5 )
  {
    LOBYTE(v10) = 3;
    v15 = (struct tagCURSOR *)HMValidateHandleWithDescriptor(a5, v10, 0);
    if ( !v15 )
    {
      goto LABEL_28;
    }
  }
  else
  {
    v15 = 0LL;
  }
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (RECT *)MmUserProbeAddress;
  }
  v31 = *a3;
  if ( a6 >= MmUserProbeAddress )
  {
    v9 = MmUserProbeAddress;
  }
  v16 = *(_DWORD *)v9;
  v24 = *(_DWORD *)v9;
  LODWORD(v25[0]) = *(_DWORD *)v9;
  v17 = *(void **)(v9 + 8);
  v25[1] = v17;
  if ( v17 )
  {
    if ( ((unsigned __int8)v17 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v18 = (ULONG64)v17 + (unsigned __int16)v16 + 2;
    if ( v18 <= (unsigned __int64)v17 || v18 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v16 > HIWORD(v24) )
    {
      if ( (v16 & 1) == 0 )
      {
        goto LABEL_26;
      }
    }
    else if ( (v16 & 1) == 0 )
    {
      v19 = (void *)Win32AllocPoolWithQuotaZInit((unsigned __int16)v16 + 2LL, 2020897621LL);
      v25[1] = v19;
      if ( !v19 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
        BugCheckParameter2,
        (ULONG_PTR)v19,
        (__int64)Win32FreePool);
      memmove(v25[1], v17, LOWORD(v25[0]));
      *((_WORD *)v25[1] + ((unsigned __int64)LOWORD(v25[0]) >> 1)) = 0;
      WORD1(v25[0]) = LOWORD(v25[0]) + 2;
      goto LABEL_22;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 10766);
LABEL_26:
    ExRaiseAccessViolation();
  }
LABEL_22:
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v30, (__int64)v11, (__int64)v14);
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(BugCheckParameter3, (__int64)v11, (__int64)v15);
  v12 = xxxDrawCaptionTemp(v14, (Gre::Base *)v27, &v31, v26, v15, (unsigned __int64)v25 & -(__int64)(v25[1] != 0LL), a7);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v30, v21);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v22);
LABEL_28:
  UserSessionSwitchLeaveCrit(v13, v10);
  return v12;
}
