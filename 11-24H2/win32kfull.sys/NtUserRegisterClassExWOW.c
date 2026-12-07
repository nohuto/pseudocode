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
  __int64 v9; // rcx
  __int64 i; // rdx
  struct tagTHREADINFO *v11; // rcx
  __int64 v12; // rcx
  unsigned __int16 v13; // di
  int v14; // ebx
  unsigned __int64 v15; // r14
  int v16; // r15d
  unsigned __int64 v17; // r13
  ULONG64 v18; // rdx
  ULONG64 v19; // rdx
  unsigned __int64 *v20; // rcx
  ULONG_PTR v21; // rax
  char *v22; // r8
  ULONG_PTR v23; // rax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int16 Atom; // r14
  unsigned int j; // ebx
  int v30; // eax
  unsigned int v31; // ecx
  int v32; // eax
  int v34; // [rsp+20h] [rbp-1B8h]
  int v35; // [rsp+24h] [rbp-1B4h]
  void *AtomName_8; // [rsp+30h] [rbp-1A8h]
  int v37; // [rsp+38h] [rbp-1A0h]
  void *v38; // [rsp+50h] [rbp-188h]
  struct tagTHREADINFO *v39; // [rsp+60h] [rbp-178h]
  unsigned __int64 v40; // [rsp+78h] [rbp-160h]
  __int128 Destination; // [rsp+80h] [rbp-158h] BYREF
  ULONG64 v42; // [rsp+90h] [rbp-148h]
  ULONG_PTR v43[3]; // [rsp+98h] [rbp-140h] BYREF
  ULONG_PTR BugCheckParameter2[3]; // [rsp+B0h] [rbp-128h] BYREF
  __int128 v45; // [rsp+C8h] [rbp-110h] BYREF
  ULONG64 v46; // [rsp+D8h] [rbp-100h]
  __int128 v47; // [rsp+E0h] [rbp-F8h] BYREF
  __int128 v48; // [rsp+F0h] [rbp-E8h]
  __int128 v49; // [rsp+100h] [rbp-D8h]
  __int128 v50; // [rsp+110h] [rbp-C8h]
  __int128 v51; // [rsp+120h] [rbp-B8h]
  __int64 v52; // [rsp+130h] [rbp-A8h]
  __int64 v53; // [rsp+138h] [rbp-A0h]
  __int128 v54; // [rsp+140h] [rbp-98h]
  _OWORD v55[8]; // [rsp+158h] [rbp-80h] BYREF

  v54 = 0LL;
  memset_0(&v47, 0, 0x60uLL);
  v45 = 0LL;
  v46 = 0LL;
  EnterCrit(0LL, 0LL);
  v11 = PtiCurrent(v9, v8);
  v39 = v11;
  if ( (a6 & 0xFFFFFF3D) != 0 )
  {
    UserSetLastError(1004);
    v13 = 0;
  }
  else
  {
    v13 = 0;
    if ( a5 )
    {
      v12 = 666LL;
      if ( (unsigned __int16)(a5 - 666) > 0x1Eu )
      {
        goto LABEL_85;
      }
      for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
      {
        if ( LOWORD(gDefaultServerClasses[12 * (unsigned int)i + 1]) == a5 )
        {
          UserSetLastError(87);
          goto LABEL_85;
        }
      }
      v11 = v39;
    }
    if ( (*(_DWORD *)(*((_QWORD *)v11 + 58) + 12LL) & 0x10000000) != 0
      || (unsigned int)RegisterIconTitleClass((__int64)v11, i) )
    {
      tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
      tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)v43);
      if ( a2 >= MmUserProbeAddress )
      {
        a2 = MmUserProbeAddress;
      }
      v14 = *(_DWORD *)a2;
      v35 = *(_DWORD *)a2;
      v15 = *(_QWORD *)(a2 + 8);
      AtomName_8 = (void *)v15;
      if ( a3 >= MmUserProbeAddress )
      {
        a3 = MmUserProbeAddress;
      }
      v16 = *(_DWORD *)a3;
      v37 = *(_DWORD *)a3;
      v17 = *(_QWORD *)(a3 + 8);
      v38 = (void *)v17;
      Destination = 0LL;
      v42 = 0LL;
      RtlCopyFromUser(&Destination, a4, 0x18uLL);
      v45 = Destination;
      v46 = v42;
      v18 = v42;
      if ( v42 >= MmUserProbeAddress )
      {
        v18 = MmUserProbeAddress;
      }
      v34 = *(_DWORD *)v18;
      LODWORD(v54) = *(_DWORD *)v18;
      v40 = *(_QWORD *)(v18 + 8);
      *((_QWORD *)&v54 + 1) = v40;
      memset_0(v55, 0, 0x50uLL);
      RtlCopyFromUser(v55, a1, 0x50uLL);
      v47 = v55[0];
      v48 = v55[1];
      v49 = v55[2];
      v50 = v55[3];
      v51 = v55[4];
      if ( (v15 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (v15 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v19 = v15 + (unsigned __int16)v14 + 2LL;
        if ( v19 <= v15 || (v20 = (unsigned __int64 *)MmUserProbeAddress, v19 >= MmUserProbeAddress) )
        {
          ExRaiseAccessViolation();
        }
        if ( (unsigned __int16)v14 > HIWORD(v35) || (v14 & 1) != 0 )
        {
          if ( (v14 & 1) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 10255);
          }
          ExRaiseAccessViolation();
        }
      }
      else
      {
        v20 = (unsigned __int64 *)MmUserProbeAddress;
      }
      if ( (v15 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (unsigned __int16)(v14 + 2) < (unsigned __int16)v14 )
        {
          ExRaiseStatus(STATUS_INTEGER_OVERFLOW);
        }
        v21 = Win32AllocPoolWithQuotaZInit((unsigned __int16)(v14 + 2), 2020897621LL);
        AtomName_8 = (void *)v21;
        if ( !v21 )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
          BugCheckParameter2,
          v21,
          (__int64)Win32FreePool);
        memmove(AtomName_8, (const void *)v15, (unsigned __int16)v14);
        *((_WORD *)AtomName_8 + ((unsigned __int64)(unsigned __int16)v14 >> 1)) = 0;
        v20 = (unsigned __int64 *)MmUserProbeAddress;
      }
      if ( (v17 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (v17 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v22 = (char *)(v17 + (unsigned __int16)v16 + 2LL);
        if ( (unsigned __int64)v22 <= v17 || (unsigned __int64)v22 >= *v20 )
        {
          ExRaiseAccessViolation();
        }
        if ( (unsigned __int16)v16 > HIWORD(v37) || (v16 & 1) != 0 )
        {
          if ( (v16 & 1) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 10277);
          }
          ExRaiseAccessViolation();
        }
      }
      if ( (v17 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (unsigned __int16)(v16 + 2) < (unsigned __int16)v16 )
        {
          ExRaiseStatus(STATUS_INTEGER_OVERFLOW);
        }
        v23 = Win32AllocPoolWithQuotaZInit((unsigned __int16)(v16 + 2), 2020897621LL);
        v38 = (void *)v23;
        if ( !v23 )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
          v43,
          v23,
          (__int64)Win32FreePool);
        memmove(v38, (const void *)v17, (unsigned __int16)v16);
        *((_WORD *)v38 + ((unsigned __int64)(unsigned __int16)v16 >> 1)) = 0;
        v20 = (unsigned __int64 *)MmUserProbeAddress;
      }
      if ( (v40 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( (v40 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v24 = v40 + (unsigned __int16)v34 + 2LL;
        if ( v24 <= v40 || v24 >= *v20 )
        {
          ExRaiseAccessViolation();
        }
        if ( (unsigned __int16)v34 > HIWORD(v34) || (v34 & 1) != 0 )
        {
          if ( (v34 & 1) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 10299);
          }
          ExRaiseAccessViolation();
        }
      }
      *(_QWORD *)&v51 = AtomName_8;
      v52 = (__int64)v38;
      *((_QWORD *)&v50 + 1) = v40;
      if ( (*(_DWORD *)(*((_QWORD *)v39 + 58) + 12LL) & 0x2000) != 0
        || (unsigned int)RegisterDefaultClass((PCWSTR)AtomName_8) )
      {
        v27 = v52;
        if ( (v52 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        {
          Atom = UserFindAtom(v52);
        }
        else
        {
          Atom = v52;
        }
        v53 = 0LL;
        if ( Atom )
        {
          for ( j = 0; j < 5; ++j )
          {
            v27 = *(_QWORD *)(W32GetUserSessionState(v27) + 21056);
            if ( Atom == *(_WORD *)(v27 + 2LL * (((unsigned int)gDefaultServerClasses[12 * j] >> 3) & 0x1F) + 868) )
            {
              v30 = HIWORD(gDefaultServerClasses[12 * j + 1]);
              if ( (_WORD)v30 )
              {
                v31 = v30 | a6;
                if ( ((v30 | a6) & 0x200) != 0 && SDWORD1(v48) < gDefaultServerClasses[12 * j + 6] )
                {
                  UserSetLastError(5);
                  UserSetLastError(0);
                  goto LABEL_68;
                }
                v32 = gDefaultServerClasses[12 * j + 6];
                if ( SDWORD1(v48) >= v32 )
                {
                  LODWORD(v53) = gDefaultServerClasses[12 * j + 6];
                  DWORD1(v48) -= v32;
                }
                goto LABEL_84;
              }
            }
          }
        }
        v31 = a6;
LABEL_84:
        v13 = RegisterClassEx((__int64)&v47, &v45, a5, v31);
      }
LABEL_68:
      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(v43, v25);
      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v26);
    }
  }
LABEL_85:
  UserSessionSwitchLeaveCrit(v12, i);
  return v13;
}
