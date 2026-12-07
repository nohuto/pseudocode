/*
 * XREFs of NtUserGetClassInfoEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetClassInfoEx
 *     memmove
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RegisterDefaultClass
 *     RegisterIconTitleClass
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetClassInfoEx(__int64 a1, unsigned int *a2, _OWORD *a3, _QWORD *a4, int a5)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  struct tagTHREADINFO *v11; // r15
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  const WCHAR *v17; // rbx
  ULONG64 v18; // rdx
  unsigned __int64 v19; // rsi
  ULONG_PTR v20; // rax
  void *v21; // rdi
  __int64 v22; // rax
  _BYTE *v23; // rdx
  _DWORD *v24; // rdx
  __int64 v25; // rdx
  unsigned __int16 ClassInfo; // ax
  int v28; // [rsp+30h] [rbp-E8h]
  const WCHAR *AtomName_8; // [rsp+50h] [rbp-C8h]
  _QWORD v30[3]; // [rsp+58h] [rbp-C0h] BYREF
  ULONG_PTR BugCheckParameter2[4]; // [rsp+70h] [rbp-A8h] BYREF
  __int128 v32; // [rsp+90h] [rbp-88h] BYREF
  __int128 v33; // [rsp+A0h] [rbp-78h]
  __int128 v34; // [rsp+B0h] [rbp-68h]
  __int128 v35; // [rsp+C0h] [rbp-58h]
  __int128 v36; // [rsp+D0h] [rbp-48h]

  v30[0] = 0LL;
  memset_0(&v32, 0, 0x50uLL);
  EnterCrit(0LL, 0LL);
  v11 = PtiCurrent(v9, v8);
  v12 = *((_QWORD *)v11 + 58);
  if ( (*(_DWORD *)(v12 + 12) & 0x10000000) != 0 || (unsigned int)RegisterIconTitleClass(v12, v10) )
  {
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (unsigned int *)MmUserProbeAddress;
    }
    v16 = *a2;
    v28 = *a2;
    v17 = (const WCHAR *)*((_QWORD *)a2 + 1);
    AtomName_8 = v17;
    if ( ((unsigned __int64)v17 & 0xFFFFFFFFFFFF0000uLL) != 0 )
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
      if ( (unsigned __int16)v16 > HIWORD(v28) || (v16 & 1) != 0 )
      {
        if ( (v16 & 1) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 9905);
        }
        ExRaiseAccessViolation();
      }
    }
    if ( ((unsigned __int64)v17 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v19 = (unsigned __int16)v16;
      v20 = Win32AllocPoolWithQuotaZInit((unsigned __int16)v16 + 2LL, 2020897621LL);
      v21 = (void *)v20;
      AtomName_8 = (const WCHAR *)v20;
      if ( !v20 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
        BugCheckParameter2,
        v20,
        (__int64)Win32FreePool);
      memmove(v21, v17, (unsigned int)v19);
      *((_WORD *)v21 + (v19 >> 1)) = 0;
    }
    v22 = -PsGetCurrentProcessWow64Process(v16);
    v30[2] = (-(__int64)(v22 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 4;
    v23 = a3;
    if ( ((v22 != 0 ? 0 : 3) & (unsigned int)a3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      v23 = (_BYTE *)MmUserProbeAddress;
    }
    *v23 = *v23;
    v23[79] = v23[79];
    v24 = a4;
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      v24 = (_DWORD *)MmUserProbeAddress;
    }
    *v24 = *v24;
    v32 = *a3;
    v33 = a3[1];
    v34 = a3[2];
    v35 = a3[3];
    v36 = a3[4];
    if ( (*(_DWORD *)(*((_QWORD *)v11 + 58) + 12LL) & 0x2000) != 0 || (unsigned int)RegisterDefaultClass(AtomName_8) )
    {
      ClassInfo = GetClassInfoEx(a1, (__int64)AtomName_8, (__int64)&v32, v30, a5);
      v13 = ClassInfo;
      if ( ClassInfo )
      {
        *a3 = v32;
        a3[1] = v33;
        a3[2] = v34;
        a3[3] = v35;
        a3[4] = v36;
        *a4 = v30[0];
      }
    }
    else
    {
      v13 = 0;
      UserSetLastError(87);
    }
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v25);
  }
  else
  {
    v13 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return v13;
}
