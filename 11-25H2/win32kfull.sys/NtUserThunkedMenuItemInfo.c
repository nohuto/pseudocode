/*
 * XREFs of NtUserThunkedMenuItemInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VSmartObjStackRef@@@?$Win32HMThreadLock@UtagMENU@@@@QEAA@AEAV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     AccessMaskFromMenuItemInfo
 *     AreUserModeMenusEnabled
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     xxxInsertMenuItem
 *     xxxSetMenuItemInfo
 */

__int64 __fastcall NtUserThunkedMenuItemInfo(__int64 a1, unsigned int a2, int a3, int a4, ULONG64 a5, ULONG64 a6)
{
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _OWORD *v14; // rcx
  unsigned int *v15; // rdx
  __int64 v16; // rcx
  WCHAR *v17; // rdx
  ULONG64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rax
  bool v21; // zf
  int inserted; // eax
  __int64 v23; // rdx
  unsigned int v24; // eax
  __int64 v25; // rax
  int v27; // [rsp+30h] [rbp-A8h]
  __int64 *v28[2]; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+48h] [rbp-90h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-88h] BYREF
  _OWORD v31[5]; // [rsp+60h] [rbp-78h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+B8h] [rbp-20h] BYREF

  memset_0(v31, 0, sizeof(v31));
  DestinationString = 0LL;
  EnterCrit(0LL, 0LL);
  v11 = 0;
  if ( !AreUserModeMenusEnabled() )
  {
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v28, v10);
    v14 = (_OWORD *)a5;
    if ( a5 >= MmUserProbeAddress )
    {
      v14 = (_OWORD *)MmUserProbeAddress;
    }
    v31[0] = *v14;
    v31[1] = v14[1];
    v31[2] = v14[2];
    v31[3] = v14[3];
    v31[4] = v14[4];
    v15 = (unsigned int *)a6;
    if ( a6 )
    {
      if ( a6 >= MmUserProbeAddress )
      {
        v15 = (unsigned int *)MmUserProbeAddress;
      }
      v16 = *v15;
      v27 = *v15;
      *(_DWORD *)&DestinationString.Length = *v15;
      v17 = (WCHAR *)*((_QWORD *)v15 + 1);
      DestinationString.Buffer = v17;
      if ( ((unsigned __int8)v17 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v18 = (ULONG64)v17 + (unsigned __int16)v16 + 2;
      if ( v18 <= (unsigned __int64)v17 || v18 >= MmUserProbeAddress )
      {
        ExRaiseAccessViolation();
      }
      if ( (unsigned __int16)v16 > HIWORD(v27) || (v16 & 1) != 0 )
      {
        if ( (v16 & 1) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4920);
        }
        ExRaiseAccessViolation();
      }
    }
    else
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
    }
    v19 = DWORD1(v31[0]);
    if ( (BYTE4(v31[0]) & 1) != 0 && (HIDWORD(v31[0]) & 0xFFFFEF74) != 0 )
    {
      goto LABEL_21;
    }
    if ( a4 )
    {
      v20 = ValidateHmenu(a1, 16LL);
      v29 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v28, v20);
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v28)
        && (*(_DWORD *)(*(_QWORD *)(*v28[0] + 40) + 40LL) & 0x40) == 0 )
      {
        v21 = (*(_DWORD *)(*(_QWORD *)(*v28[0] + 40) + 40LL) & 0x200) == 0;
        goto LABEL_26;
      }
    }
    else
    {
      v24 = AccessMaskFromMenuItemInfo(v16, SBYTE4(v31[0]), SWORD6(v31[0]));
      v25 = ValidateHmenu(a1, v24);
      v29 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v28, v25);
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v28) )
      {
        v21 = (*(_DWORD *)(*(_QWORD *)(*v28[0] + 40) + 40LL) & 0x40) == 0;
LABEL_26:
        if ( v21 )
        {
          Win32HMThreadLock<tagMENU>::Win32HMThreadLock<tagMENU>(BugCheckParameter3, (__int64)v28);
          if ( a4 )
          {
            inserted = xxxInsertMenuItem((__int64)v28, a2, a3, (__int64)v31, &DestinationString.Length);
          }
          else
          {
            inserted = xxxSetMenuItemInfo(v28, a2, a3, (__int64)v31, &DestinationString.Length);
          }
          v11 = inserted;
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v23);
        }
      }
    }
LABEL_21:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v28, v19);
    goto LABEL_33;
  }
  UserSetLastError(50);
LABEL_33:
  UserSessionSwitchLeaveCrit(v13, v12);
  return v11;
}
