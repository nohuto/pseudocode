/*
 * XREFs of NtUserRegisterClassExWOW
 * Callers:
 *     <none>
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _RegisterClassEx
 *     memmove
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RegisterDefaultClass
 *     RegisterIconTitleClass
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterClassExWOW(
        volatile void *a1,
        ULONG64 a2,
        ULONG64 a3,
        volatile void *a4,
        unsigned __int16 a5,
        unsigned int a6)
{
  __int64 v8; // rdx
  struct tagTHREADINFO *v9; // rcx
  __int64 v10; // rcx
  unsigned __int16 v11; // di
  unsigned int i; // edx
  int v13; // ebx
  unsigned __int64 v14; // r14
  int v15; // r15d
  unsigned __int64 v16; // r13
  ULONG64 v17; // rdx
  ULONG64 v18; // rdx
  unsigned __int64 *v19; // rcx
  ULONG_PTR v20; // rax
  char *v21; // r8
  ULONG_PTR v22; // rax
  __int64 v23; // rdx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int16 Atom; // r14
  unsigned int j; // ebx
  int v29; // eax
  unsigned int v30; // ecx
  int v31; // eax
  int v33; // [rsp+20h] [rbp-1B8h]
  int v34; // [rsp+24h] [rbp-1B4h]
  void *AtomName_8; // [rsp+30h] [rbp-1A8h]
  int v36; // [rsp+38h] [rbp-1A0h]
  void *v37; // [rsp+50h] [rbp-188h]
  struct tagTHREADINFO *v38; // [rsp+60h] [rbp-178h]
  unsigned __int64 v39; // [rsp+78h] [rbp-160h]
  __int128 Destination; // [rsp+80h] [rbp-158h] BYREF
  ULONG64 v41; // [rsp+90h] [rbp-148h]
  ULONG_PTR v42[3]; // [rsp+98h] [rbp-140h] BYREF
  ULONG_PTR BugCheckParameter2[3]; // [rsp+B0h] [rbp-128h] BYREF
  __int128 v44; // [rsp+C8h] [rbp-110h] BYREF
  ULONG64 v45; // [rsp+D8h] [rbp-100h]
  __int128 v46; // [rsp+E0h] [rbp-F8h] BYREF
  __int128 v47; // [rsp+F0h] [rbp-E8h]
  __int128 v48; // [rsp+100h] [rbp-D8h]
  __int128 v49; // [rsp+110h] [rbp-C8h]
  __int128 v50; // [rsp+120h] [rbp-B8h]
  __int64 v51; // [rsp+130h] [rbp-A8h]
  __int64 v52; // [rsp+138h] [rbp-A0h]
  __int128 v53; // [rsp+140h] [rbp-98h]
  _OWORD v54[8]; // [rsp+158h] [rbp-80h] BYREF

  v53 = 0LL;
  memset_0(&v46, 0, 0x60uLL);
  v44 = 0LL;
  v45 = 0LL;
  EnterCrit(0LL, 0LL);
  v9 = PtiCurrent();
  v38 = v9;
  if ( (a6 & 0xFFFFFF3D) != 0 )
  {
    UserSetLastError(1004);
    v11 = 0;
  }
  else
  {
    v11 = 0;
    if ( a5 )
    {
      v10 = 666LL;
      if ( (unsigned __int16)(a5 - 666) > 0x1Eu )
      {
        goto LABEL_85;
      }
      for ( i = 0; i < 5; ++i )
      {
        if ( LOWORD(gDefaultServerClasses[12 * i + 1]) == a5 )
        {
          UserSetLastError(87);
          goto LABEL_85;
        }
      }
      v9 = v38;
    }
    if ( (*(_DWORD *)(*((_QWORD *)v9 + 58) + 12LL) & 0x10000000) != 0 || (unsigned int)RegisterIconTitleClass() )
    {
      tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
      tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)v42);
      if ( a2 >= MmUserProbeAddress )
      {
        a2 = MmUserProbeAddress;
      }
      v13 = *(_DWORD *)a2;
      v34 = *(_DWORD *)a2;
      v14 = *(_QWORD *)(a2 + 8);
      AtomName_8 = (void *)v14;
      if ( a3 >= MmUserProbeAddress )
      {
        a3 = MmUserProbeAddress;
      }
      v15 = *(_DWORD *)a3;
      v36 = *(_DWORD *)a3;
      v16 = *(_QWORD *)(a3 + 8);
      v37 = (void *)v16;
      Destination = 0LL;
      v41 = 0LL;
      RtlCopyFromUser(&Destination, a4, 0x18uLL);
      v44 = Destination;
      v45 = v41;
      v17 = v41;
      if ( v41 >= MmUserProbeAddress )
      {
        v17 = MmUserProbeAddress;
      }
      v33 = *(_DWORD *)v17;
      LODWORD(v53) = *(_DWORD *)v17;
      v39 = *(_QWORD *)(v17 + 8);
      *((_QWORD *)&v53 + 1) = v39;
      memset_0(v54, 0, 0x50uLL);
      RtlCopyFromUser(v54, a1, 0x50uLL);
      v46 = v54[0];
      v47 = v54[1];
      v48 = v54[2];
      v49 = v54[3];
      v50 = v54[4];
      if ( (v14 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (v14 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v18 = v14 + (unsigned __int16)v13 + 2LL;
        if ( v18 <= v14 || (v19 = (unsigned __int64 *)MmUserProbeAddress, v18 >= MmUserProbeAddress) )
        {
          ExRaiseAccessViolation();
        }
        if ( (unsigned __int16)v13 > HIWORD(v34) || (v13 & 1) != 0 )
        {
          if ( (v13 & 1) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 10272);
          }
          ExRaiseAccessViolation();
        }
      }
      else
      {
        v19 = (unsigned __int64 *)MmUserProbeAddress;
      }
      if ( (v14 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (unsigned __int16)(v13 + 2) < (unsigned __int16)v13 )
        {
          ExRaiseStatus(STATUS_INTEGER_OVERFLOW);
        }
        v20 = Win32AllocPoolWithQuotaZInit((unsigned __int16)(v13 + 2), 2020897621LL);
        AtomName_8 = (void *)v20;
        if ( !v20 )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
          BugCheckParameter2,
          v20,
          (__int64)Win32FreePool);
        memmove(AtomName_8, (const void *)v14, (unsigned __int16)v13);
        *((_WORD *)AtomName_8 + ((unsigned __int64)(unsigned __int16)v13 >> 1)) = 0;
        v19 = (unsigned __int64 *)MmUserProbeAddress;
      }
      if ( (v16 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (v16 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v21 = (char *)(v16 + (unsigned __int16)v15 + 2LL);
        if ( (unsigned __int64)v21 <= v16 || (unsigned __int64)v21 >= *v19 )
        {
          ExRaiseAccessViolation();
        }
        if ( (unsigned __int16)v15 > HIWORD(v36) || (v15 & 1) != 0 )
        {
          if ( (v15 & 1) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 10294);
          }
          ExRaiseAccessViolation();
        }
      }
      if ( (v16 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (unsigned __int16)(v15 + 2) < (unsigned __int16)v15 )
        {
          ExRaiseStatus(STATUS_INTEGER_OVERFLOW);
        }
        v22 = Win32AllocPoolWithQuotaZInit((unsigned __int16)(v15 + 2), 2020897621LL);
        v37 = (void *)v22;
        if ( !v22 )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
          v42,
          v22,
          (__int64)Win32FreePool);
        memmove(v37, (const void *)v16, (unsigned __int16)v15);
        *((_WORD *)v37 + ((unsigned __int64)(unsigned __int16)v15 >> 1)) = 0;
        v19 = (unsigned __int64 *)MmUserProbeAddress;
      }
      v23 = v39;
      if ( (v39 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (v39 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v24 = v39 + (unsigned __int16)v33 + 2LL;
        if ( v24 <= v39 || v24 >= *v19 )
        {
          ExRaiseAccessViolation();
        }
        if ( (unsigned __int16)v33 > HIWORD(v33) || (v33 & 1) != 0 )
        {
          if ( (v33 & 1) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 10316);
          }
          ExRaiseAccessViolation();
        }
      }
      *(_QWORD *)&v50 = AtomName_8;
      v51 = (__int64)v37;
      *((_QWORD *)&v49 + 1) = v39;
      if ( (*(_DWORD *)(*((_QWORD *)v38 + 58) + 12LL) & 0x2000) != 0
        || (unsigned int)RegisterDefaultClass((PCWSTR)AtomName_8) )
      {
        v26 = v51;
        if ( (v51 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        {
          Atom = UserFindAtom(v51);
        }
        else
        {
          Atom = v51;
        }
        v52 = 0LL;
        if ( Atom )
        {
          for ( j = 0; j < 5; ++j )
          {
            v26 = *(_QWORD *)(W32GetUserSessionState(v26, v23) + 21056);
            v23 = 6LL * j;
            if ( Atom == *(_WORD *)(v26 + 2LL * (((unsigned int)gDefaultServerClasses[12 * j] >> 3) & 0x1F) + 868) )
            {
              v29 = HIWORD(gDefaultServerClasses[12 * j + 1]);
              if ( (_WORD)v29 )
              {
                v30 = v29 | a6;
                if ( ((v29 | a6) & 0x200) != 0 && SDWORD1(v47) < gDefaultServerClasses[12 * j + 6] )
                {
                  UserSetLastError(5);
                  UserSetLastError(0);
                  goto LABEL_68;
                }
                v31 = gDefaultServerClasses[12 * j + 6];
                if ( SDWORD1(v47) >= v31 )
                {
                  LODWORD(v52) = gDefaultServerClasses[12 * j + 6];
                  DWORD1(v47) -= v31;
                }
                goto LABEL_84;
              }
            }
          }
        }
        v30 = a6;
LABEL_84:
        v11 = RegisterClassEx((__int64)&v46, &v44, a5, v30);
      }
LABEL_68:
      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(v42, v23);
      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v25);
    }
  }
LABEL_85:
  UserSessionSwitchLeaveCrit(v10, v8);
  return v11;
}
