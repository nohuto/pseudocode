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
  __int64 v2; // rdx
  __int64 v3; // rcx
  ULONG64 v4; // rax
  int v5; // ecx
  WCHAR *v6; // rbx
  ULONG64 v7; // r8
  WCHAR *v8; // rax
  __int64 v9; // rdx
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter2[4]; // [rsp+50h] [rbp-28h] BYREF
  int v17; // [rsp+88h] [rbp+10h]

  SourceString = 0LL;
  DestinationString = 0LL;
  EnterCrit(0LL, 0LL);
  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1187);
  PtiCurrent(v3, v2);
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  v4 = (ULONG64)a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v4 = MmUserProbeAddress;
  }
  v5 = *(_DWORD *)v4;
  v17 = *(_DWORD *)v4;
  *(_DWORD *)&SourceString.Length = *(_DWORD *)v4;
  v6 = *(WCHAR **)(v4 + 8);
  SourceString.Buffer = v6;
  if ( ((unsigned __int8)v6 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v7 = (ULONG64)v6 + HIWORD(v17);
  if ( v7 <= (unsigned __int64)v6 || v7 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v5 > HIWORD(v17) )
  {
    if ( (v5 & 1) == 0 )
    {
      goto LABEL_19;
    }
    goto LABEL_18;
  }
  if ( (v5 & 1) != 0 )
  {
LABEL_18:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1198);
LABEL_19:
    ExRaiseAccessViolation();
  }
  DestinationString = SourceString;
  if ( HIWORD(v17) )
  {
    v8 = (WCHAR *)Win32AllocPoolWithQuotaZInit(HIWORD(v17), 2037674837LL);
    SourceString.Buffer = v8;
    if ( !v8 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
      BugCheckParameter2,
      (ULONG_PTR)v8,
      (__int64)Win32FreePool);
    memmove(SourceString.Buffer, v6, SourceString.Length);
  }
  else
  {
    SourceString.Buffer = 0LL;
  }
  v10 = xxxResolveDesktopForWOW(&SourceString);
  if ( v10 >= 0 )
  {
    RtlCopyUnicodeString(&DestinationString, &SourceString);
    *a1 = DestinationString;
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v9);
  UserSessionSwitchLeaveCrit(v12, v11);
  return (unsigned int)v10;
}
