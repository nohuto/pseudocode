/*
 * XREFs of NtUserResolveDesktopForWOW
 * Callers:
 *     <none>
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxResolveDesktopForWOW
 */

__int64 __fastcall NtUserResolveDesktopForWOW(UNICODE_STRING *a1)
{
  ULONG64 v2; // rax
  int v3; // ecx
  WCHAR *v4; // rbx
  ULONG64 v5; // r8
  WCHAR *v6; // rax
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter2[4]; // [rsp+50h] [rbp-28h] BYREF
  int v15; // [rsp+88h] [rbp+10h]

  SourceString = 0LL;
  DestinationString = 0LL;
  EnterCrit(0LL, 0LL);
  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1188);
  PtiCurrent();
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  v2 = (ULONG64)a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v2 = MmUserProbeAddress;
  }
  v3 = *(_DWORD *)v2;
  v15 = *(_DWORD *)v2;
  *(_DWORD *)&SourceString.Length = *(_DWORD *)v2;
  v4 = *(WCHAR **)(v2 + 8);
  SourceString.Buffer = v4;
  if ( ((unsigned __int8)v4 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v5 = (ULONG64)v4 + HIWORD(v15);
  if ( v5 <= (unsigned __int64)v4 || v5 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v3 > HIWORD(v15) )
  {
    if ( (v3 & 1) == 0 )
    {
      goto LABEL_19;
    }
    goto LABEL_18;
  }
  if ( (v3 & 1) != 0 )
  {
LABEL_18:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1199);
LABEL_19:
    ExRaiseAccessViolation();
  }
  DestinationString = SourceString;
  if ( HIWORD(v15) )
  {
    v6 = (WCHAR *)Win32AllocPoolWithQuotaZInit(HIWORD(v15), 2037674837LL);
    SourceString.Buffer = v6;
    if ( !v6 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
      BugCheckParameter2,
      (ULONG_PTR)v6,
      (__int64)Win32FreePool);
    memmove(SourceString.Buffer, v4, SourceString.Length);
  }
  else
  {
    SourceString.Buffer = 0LL;
  }
  v8 = xxxResolveDesktopForWOW(&SourceString);
  if ( v8 >= 0 )
  {
    RtlCopyUnicodeString(&DestinationString, &SourceString);
    *a1 = DestinationString;
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v7);
  UserSessionSwitchLeaveCrit(v10, v9);
  return (unsigned int)v8;
}
