/*
 * XREFs of NtUserGetKeyboardLayoutName
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetKeyboardLayoutName(ULONG64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rsi
  int v5; // ebx
  UNICODE_STRING String; // [rsp+40h] [rbp-18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  String = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v8, 1LL);
  v4 = *((_QWORD *)PtiCurrent() + 60);
  v5 = 0;
  if ( v4 )
  {
    if ( a1 >= MmUserProbeAddress )
    {
      a1 = MmUserProbeAddress;
    }
    *(_DWORD *)&String.Length = *(_DWORD *)a1;
    String.Buffer = *(PWCH *)(a1 + 8);
    ProbeForWrite(String.Buffer, String.MaximumLength, 2u);
    if ( (*(_WORD *)(v4 + 42) & 0xF000) == 0xE000 )
    {
      RtlIntegerToUnicodeString(*(_DWORD *)(v4 + 40), 0x10u, &String);
    }
    else
    {
      if ( String.MaximumLength < 0x12u
        || RtlIntegerToUnicode(*(_DWORD *)(v4 + 112), 0x10u, 0xFFFFFFF8, String.Buffer) < 0 )
      {
        UserSetLastError(87);
        goto LABEL_11;
      }
      String.Length = 16;
      String.Buffer[8] = 0;
    }
    v5 = 1;
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v3, v2);
  return v5;
}
