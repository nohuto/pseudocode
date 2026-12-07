/*
 * XREFs of NtUserGetClassName
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     AreUserModeMenusEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetLastNtError
 */

ULONG NtUserGetClassName(HWND WindowHandle, BOOL RealClassName, PUNICODE_STRING ClassName)
{
  ULONG AtomName; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  PWCH Buffer; // rsi
  __int64 v10; // rcx
  __int16 v11; // ax
  _BOOL8 v12; // rdx
  int v13; // ebx
  unsigned int v14; // ebx
  __int64 v15; // rbx
  unsigned __int16 v17; // [rsp+20h] [rbp-68h]
  int v18; // [rsp+30h] [rbp-58h]
  __int64 v19; // [rsp+58h] [rbp-30h] BYREF
  __int64 v20; // [rsp+60h] [rbp-28h]

  AtomName = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(&v19, 1LL);
  v8 = ValidateHwnd((__int64)WindowHandle);
  if ( v8 )
  {
    if ( (unsigned __int64)ClassName >= MmUserProbeAddress )
    {
      ClassName = (PUNICODE_STRING)MmUserProbeAddress;
    }
    v18 = *(_DWORD *)&ClassName->Length;
    Buffer = ClassName->Buffer;
    ProbeForWrite(Buffer, HIWORD(v18), 2u);
    LOBYTE(v10) = AreUserModeMenusEnabled();
    v11 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 8LL) + 2LL);
    if ( (_BYTE)v10 )
    {
      if ( v11 == -32765 )
      {
        v11 = 0x8000;
      }
      v17 = v11;
      v12 = RealClassName;
      if ( !RealClassName )
      {
        goto LABEL_19;
      }
      v10 = *(_WORD *)(*(_QWORD *)(v8 + 40) + 42LL) & 0x2FFF;
      if ( (_DWORD)v10 == 672 )
      {
        v12 = 0LL;
      }
    }
    else
    {
      v17 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 8LL) + 2LL);
      v12 = RealClassName;
    }
    if ( v12 )
    {
      v13 = *(_WORD *)(*(_QWORD *)(v8 + 40) + 42LL) & 0x2FFF;
      if ( v13 )
      {
        if ( v13 == 694 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 10053);
        }
        v14 = v13 - 666;
        if ( v14 < 0x1F )
        {
          _mm_lfence();
          v15 = byte_14037E0F8[v14];
          if ( (_BYTE)v15 != 25 && (_BYTE)v15 != 22 )
          {
            v20 = *(_QWORD *)(W32GetUserSessionState(v10, v12) + 21056);
            v17 = *(_WORD *)(v20 + 2 * v15 + 868);
          }
        }
      }
    }
LABEL_19:
    AtomName = UserGetAtomName(v17, (__int64)Buffer, HIWORD(v18) >> 1);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return AtomName;
}
