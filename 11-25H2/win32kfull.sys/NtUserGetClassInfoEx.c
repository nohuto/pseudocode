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

__int64 __fastcall NtUserGetClassInfoEx(__int64 a1, unsigned int *a2, _OWORD *a3, _QWORD *a4, unsigned int a5)
{
  struct tagTHREADINFO *v8; // r15
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  const WCHAR *v13; // rbx
  ULONG64 v14; // rdx
  unsigned __int64 v15; // rsi
  ULONG_PTR v16; // rax
  void *v17; // rdi
  __int64 v18; // rax
  _BYTE *v19; // rdx
  _DWORD *v20; // rdx
  __int64 v21; // rdx
  unsigned __int16 ClassInfo; // ax
  int v24; // [rsp+30h] [rbp-E8h]
  const WCHAR *AtomName_8; // [rsp+50h] [rbp-C8h]
  _QWORD v26[3]; // [rsp+58h] [rbp-C0h] BYREF
  ULONG_PTR BugCheckParameter2[4]; // [rsp+70h] [rbp-A8h] BYREF
  __int128 v28; // [rsp+90h] [rbp-88h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-78h]
  __int128 v30; // [rsp+B0h] [rbp-68h]
  __int128 v31; // [rsp+C0h] [rbp-58h]
  __int128 v32; // [rsp+D0h] [rbp-48h]

  v26[0] = 0LL;
  memset_0(&v28, 0, 0x50uLL);
  EnterCrit(0LL, 0LL);
  v8 = PtiCurrent();
  if ( (*(_DWORD *)(*((_QWORD *)v8 + 58) + 12LL) & 0x10000000) != 0 || (unsigned int)RegisterIconTitleClass() )
  {
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (unsigned int *)MmUserProbeAddress;
    }
    v12 = *a2;
    v24 = *a2;
    v13 = (const WCHAR *)*((_QWORD *)a2 + 1);
    AtomName_8 = v13;
    if ( ((unsigned __int64)v13 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( ((unsigned __int8)v13 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v14 = (ULONG64)v13 + (unsigned __int16)v12 + 2;
      if ( v14 <= (unsigned __int64)v13 || v14 >= MmUserProbeAddress )
      {
        ExRaiseAccessViolation();
      }
      if ( (unsigned __int16)v12 > HIWORD(v24) || (v12 & 1) != 0 )
      {
        if ( (v12 & 1) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 9922);
        }
        ExRaiseAccessViolation();
      }
    }
    if ( ((unsigned __int64)v13 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v15 = (unsigned __int16)v12;
      v16 = Win32AllocPoolWithQuotaZInit((unsigned __int16)v12 + 2LL, 2020897621LL);
      v17 = (void *)v16;
      AtomName_8 = (const WCHAR *)v16;
      if ( !v16 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
        BugCheckParameter2,
        v16,
        (__int64)Win32FreePool);
      memmove(v17, v13, (unsigned int)v15);
      *((_WORD *)v17 + (v15 >> 1)) = 0;
    }
    v18 = -PsGetCurrentProcessWow64Process(v12);
    v26[2] = (-(__int64)(v18 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 4;
    v19 = a3;
    if ( ((v18 != 0 ? 0 : 3) & (unsigned int)a3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      v19 = (_BYTE *)MmUserProbeAddress;
    }
    *v19 = *v19;
    v19[79] = v19[79];
    v20 = a4;
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      v20 = (_DWORD *)MmUserProbeAddress;
    }
    *v20 = *v20;
    v28 = *a3;
    v29 = a3[1];
    v30 = a3[2];
    v31 = a3[3];
    v32 = a3[4];
    if ( (*(_DWORD *)(*((_QWORD *)v8 + 58) + 12LL) & 0x2000) != 0 || (unsigned int)RegisterDefaultClass(AtomName_8) )
    {
      ClassInfo = GetClassInfoEx(a1, (__int64)AtomName_8, (__int64)&v28, v26, a5);
      v9 = ClassInfo;
      if ( ClassInfo )
      {
        *a3 = v28;
        a3[1] = v29;
        a3[2] = v30;
        a3[3] = v31;
        a3[4] = v32;
        *a4 = v26[0];
      }
    }
    else
    {
      v9 = 0;
      UserSetLastError(87);
    }
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v21);
  }
  else
  {
    v9 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v9;
}
