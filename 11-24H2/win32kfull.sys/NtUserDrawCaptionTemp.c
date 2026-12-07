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
  __int64 v11; // rcx
  __int64 v12; // rdx
  struct tagTHREADINFO *v13; // r13
  unsigned int v14; // ebx
  __int64 v15; // rcx
  struct tagWND *v16; // rsi
  struct tagCURSOR *v17; // r14
  int v18; // ecx
  void *v19; // rdi
  ULONG64 v20; // rdx
  void *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v26; // [rsp+40h] [rbp-B8h]
  void *v27[2]; // [rsp+48h] [rbp-B0h] BYREF
  HFONT v28; // [rsp+58h] [rbp-A0h]
  HDC v29; // [rsp+60h] [rbp-98h]
  ULONG_PTR BugCheckParameter2[4]; // [rsp+68h] [rbp-90h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-70h] BYREF
  ULONG_PTR v32[2]; // [rsp+98h] [rbp-60h] BYREF
  RECT v33; // [rsp+A8h] [rbp-50h] BYREF

  v28 = a4;
  v29 = a2;
  v9 = a6;
  v33 = 0LL;
  *(_OWORD *)v27 = 0LL;
  EnterCrit(0LL, 0LL);
  v13 = PtiCurrent(v11, v10);
  v14 = 0;
  if ( a1 )
  {
    v16 = (struct tagWND *)ValidateHwnd(a1);
    if ( !v16 )
    {
      goto LABEL_28;
    }
  }
  else
  {
    v16 = 0LL;
  }
  if ( a5 )
  {
    LOBYTE(v12) = 3;
    v17 = (struct tagCURSOR *)HMValidateHandleWithDescriptor(a5, v12, 0);
    if ( !v17 )
    {
      goto LABEL_28;
    }
  }
  else
  {
    v17 = 0LL;
  }
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (RECT *)MmUserProbeAddress;
  }
  v33 = *a3;
  if ( a6 >= MmUserProbeAddress )
  {
    v9 = MmUserProbeAddress;
  }
  v18 = *(_DWORD *)v9;
  v26 = *(_DWORD *)v9;
  LODWORD(v27[0]) = *(_DWORD *)v9;
  v19 = *(void **)(v9 + 8);
  v27[1] = v19;
  if ( v19 )
  {
    if ( ((unsigned __int8)v19 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v20 = (ULONG64)v19 + (unsigned __int16)v18 + 2;
    if ( v20 <= (unsigned __int64)v19 || v20 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v18 > HIWORD(v26) )
    {
      if ( (v18 & 1) == 0 )
      {
        goto LABEL_26;
      }
    }
    else if ( (v18 & 1) == 0 )
    {
      v21 = (void *)Win32AllocPoolWithQuotaZInit((unsigned __int16)v18 + 2LL, 2020897621LL);
      v27[1] = v21;
      if ( !v21 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
        BugCheckParameter2,
        (ULONG_PTR)v21,
        (__int64)Win32FreePool);
      memmove(v27[1], v19, LOWORD(v27[0]));
      *((_WORD *)v27[1] + ((unsigned __int64)LOWORD(v27[0]) >> 1)) = 0;
      WORD1(v27[0]) = LOWORD(v27[0]) + 2;
      goto LABEL_22;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 10749);
LABEL_26:
    ExRaiseAccessViolation();
  }
LABEL_22:
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v32, (__int64)v13, (__int64)v16);
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(BugCheckParameter3, (__int64)v13, (__int64)v17);
  v14 = xxxDrawCaptionTemp(v16, (Gre::Base *)v29, &v33, v28, v17, (unsigned __int64)v27 & -(__int64)(v27[1] != 0LL), a7);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v32, v23);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v24);
LABEL_28:
  UserSessionSwitchLeaveCrit(v15, v12);
  return v14;
}
