/*
 * XREFs of NtUserSystemParametersInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1?$Win32RawOptionalLockedItemAlways@X$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AccessCheckOptions@1@@Z
 *     ?HasUILimit@tagPROCESSINFO@@QEBA_NK@Z
 *     ?MeetsUIPIThreshold@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     CheckSystemParametersAccess
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     EtwTraceUIPISystemError
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     xxxSystemParametersInfo
 */

__int64 __fastcall NtUserSystemParametersInfo(__int64 a1, __int64 a2, ULONG64 a3, char a4)
{
  unsigned int v5; // r14d
  unsigned int v6; // edi
  __int64 UserSessionState; // rbx
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // r8
  char v14; // al
  __int64 v15; // rax
  char v16; // bl
  __int64 v17; // rcx
  int v18; // eax
  unsigned __int8 v19; // cf
  bool v20; // zf
  unsigned int v21; // eax
  bool v22; // zf
  bool v23; // zf
  unsigned int v24; // eax
  bool v25; // zf
  bool v26; // zf
  unsigned int v27; // eax
  __int64 v28; // rsi
  bool v29; // zf
  unsigned int v30; // eax
  bool v31; // zf
  unsigned int v32; // eax
  bool v33; // zf
  volatile void **v34; // r12
  int v35; // ebx
  int v36; // ecx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v38; // rax
  int v39; // eax
  unsigned int *v40; // rdx
  __int64 v41; // rcx
  const void *v42; // r14
  size_t v43; // rsi
  ULONG64 v44; // rdx
  struct tagTHREADINFO *v45; // rax
  struct tagTHREADINFO *v46; // rax
  unsigned int v47; // eax
  __int64 CurrentProcessWow64Process; // rax
  ULONG64 v49; // rax
  __int64 v50; // rcx
  ULONG64 v51; // rdx
  bool v52; // zf
  bool v53; // zf
  unsigned int v54; // eax
  __int64 v55; // rax
  _OWORD *v56; // rax
  volatile void **v57; // rcx
  volatile void **v58; // rcx
  _OWORD *v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  unsigned int v63; // eax
  __int64 v64; // rax
  _DWORD *v65; // rbx
  _DWORD *v66; // rdx
  unsigned __int64 v67; // rax
  unsigned int Size; // [rsp+30h] [rbp-338h]
  int Size_4; // [rsp+34h] [rbp-334h]
  unsigned int v72; // [rsp+40h] [rbp-328h]
  ULONG_PTR v73[2]; // [rsp+48h] [rbp-320h] BYREF
  void (__fastcall *v74)(char *); // [rsp+58h] [rbp-310h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+60h] [rbp-308h] BYREF
  void (__fastcall *v76)(char *); // [rsp+70h] [rbp-2F8h]
  int v77; // [rsp+78h] [rbp-2F0h]
  unsigned int v78; // [rsp+7Ch] [rbp-2ECh]
  int v79; // [rsp+80h] [rbp-2E8h]
  volatile void *Address; // [rsp+88h] [rbp-2E0h]
  _DWORD v81[6]; // [rsp+A0h] [rbp-2C8h] BYREF
  __int128 Destination; // [rsp+B8h] [rbp-2B0h] BYREF
  volatile void *v83; // [rsp+C8h] [rbp-2A0h]
  __int128 v84; // [rsp+D0h] [rbp-298h]
  ULONG64 v85; // [rsp+E0h] [rbp-288h]
  ULONG64 v86; // [rsp+E8h] [rbp-280h]
  _BYTE v87[616]; // [rsp+100h] [rbp-268h] BYREF

  v5 = a2;
  v6 = a1;
  v72 = a2;
  v84 = 0LL;
  Size = 0;
  Address = 0LL;
  v77 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v9 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v9;
  if ( v9 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v8, v10);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)v73);
  v78 = a4 & 3;
  if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
    v13 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    v14 = UIPrivilegeIsolation::MeetsUIPIThreshold(
            (UIPrivilegeIsolation *)((v13 + 296) & -(__int64)(v13 != 0)),
            (const struct UIPIAccessor *)0x2000);
  }
  else
  {
    v81[0] = 0x2000;
    v81[1] = -1;
    v81[2] = 0;
    v15 = PsGetCurrentProcessWin32Process(v11);
    if ( v15 )
    {
      v15 &= -(__int64)(*(_QWORD *)v15 != 0LL);
    }
    v14 = UIPrivilegeIsolation::CheckAccess(
            (const struct tagUIPI_INFO *)(v15 + 296),
            (const struct tagUIPI_INFO *)v81,
            0);
  }
  v16 = v14;
  if ( (unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( CheckSystemParametersAccess(v6, v16) )
    {
      goto LABEL_128;
    }
LABEL_431:
    v35 = 0;
    v36 = 5;
    goto LABEL_432;
  }
  if ( !tagPROCESSINFO::HasUILimit(*(tagPROCESSINFO **)(v9 + 464), 8) && v16 )
  {
    goto LABEL_128;
  }
  if ( v6 <= 0x6D )
  {
    if ( v6 == 109 )
    {
      goto LABEL_428;
    }
    if ( v6 <= 0x37 )
    {
      if ( v6 == 55 )
      {
        goto LABEL_428;
      }
      if ( v6 <= 0x1D )
      {
        if ( v6 == 29 )
        {
          goto LABEL_428;
        }
        if ( v6 <= 0x13 )
        {
          v18 = 698452;
          v19 = _bittest(&v18, v6);
LABEL_24:
          if ( !v19 )
          {
            goto LABEL_128;
          }
          goto LABEL_428;
        }
        if ( v6 == 20 || v6 == 21 || v6 == 23 )
        {
          goto LABEL_428;
        }
        v21 = v6 - 24;
        v20 = v6 == 24;
        goto LABEL_123;
      }
      if ( v6 <= 0x2A )
      {
        if ( v6 != 42 && v6 != 30 && v6 != 32 && v6 != 33 && v6 != 34 && v6 != 36 )
        {
          v22 = v6 == 37;
          goto LABEL_127;
        }
LABEL_428:
        v67 = PsGetCurrentProcessWin32Process(v17);
        if ( v67 )
        {
          v67 &= -(__int64)(*(_QWORD *)v67 != 0LL);
        }
        EtwTraceUIPISystemError((PEPROCESS *)v67, 0LL, 1);
        goto LABEL_431;
      }
      if ( v6 == 44 || v6 == 46 )
      {
        goto LABEL_428;
      }
      v24 = v6 - 47;
      v23 = v6 == 47;
      goto LABEL_121;
    }
    if ( v6 <= 0x55 )
    {
      if ( v6 == 85 )
      {
        goto LABEL_428;
      }
      if ( v6 <= 0x49 )
      {
        if ( v6 - 57 > 0x10 )
        {
          goto LABEL_128;
        }
        v17 = 87317LL;
        v19 = _bittest((const int *)&v17, v6 - 57);
        goto LABEL_24;
      }
      if ( v6 == 75 || v6 == 76 || v6 == 77 || v6 == 78 || v6 == 81 )
      {
        goto LABEL_428;
      }
      v25 = v6 == 82;
LABEL_52:
      if ( !v25 )
      {
        goto LABEL_128;
      }
      goto LABEL_428;
    }
    if ( v6 > 0x60 )
    {
      if ( v6 - 97 > 0xA )
      {
        goto LABEL_128;
      }
      v25 = (((_BYTE)v6 - 97) & 1) == 0;
      goto LABEL_52;
    }
    if ( v6 == 96 || v6 == 86 || v6 == 87 || v6 == 88 || v6 == 90 )
    {
      goto LABEL_428;
    }
    v27 = v6 - 91;
    v26 = v6 == 91;
LABEL_125:
    if ( !v26 )
    {
      v22 = v27 == 2;
LABEL_127:
      if ( !v22 )
      {
LABEL_128:
        v28 = 4LL;
        goto LABEL_129;
      }
      goto LABEL_428;
    }
    goto LABEL_428;
  }
  if ( v6 <= 0x1017 )
  {
    if ( v6 == 4119 )
    {
      goto LABEL_428;
    }
    if ( v6 > 0xAD )
    {
      if ( v6 <= 0x1007 )
      {
        if ( v6 == 4103 || v6 == 175 || v6 == 177 || v6 == 179 )
        {
          goto LABEL_428;
        }
        v21 = v6 - 4097;
        v20 = v6 == 4097;
LABEL_123:
        if ( v20 )
        {
          goto LABEL_428;
        }
        v27 = v21 - 2;
        v26 = v27 == 0;
        goto LABEL_125;
      }
      if ( v6 == 4105 || v6 == 4107 || v6 == 4109 || v6 == 4111 )
      {
        goto LABEL_428;
      }
      v28 = 4LL;
      v32 = v6 - 4115;
      v31 = v6 == 4115;
      goto LABEL_114;
    }
    if ( v6 == 173 )
    {
      goto LABEL_428;
    }
    if ( v6 > 0x99 )
    {
      if ( v6 == 155 || v6 == 161 || v6 == 163 || v6 == 166 )
      {
        goto LABEL_428;
      }
      v27 = v6 - 169;
      v26 = v6 == 169;
      goto LABEL_125;
    }
    switch ( v6 )
    {
      case 0x99u:
        goto LABEL_428;
      case 0x6Fu:
        goto LABEL_428;
      case 0x71u:
        goto LABEL_428;
    }
    v28 = 4LL;
    if ( v6 == 117 || v6 == 119 )
    {
      goto LABEL_428;
    }
    v30 = v6 - 147;
    v29 = v6 == 147;
LABEL_112:
    if ( v29 )
    {
      goto LABEL_428;
    }
    v32 = v30 - 2;
    v31 = v32 == 0;
LABEL_114:
    if ( v31 )
    {
      goto LABEL_428;
    }
    v33 = v32 == 2;
    goto LABEL_116;
  }
  if ( v6 > 0x2005 )
  {
    if ( v6 > 0x201B )
    {
      if ( v6 == 8221 || v6 == 8241 )
      {
        goto LABEL_428;
      }
      v24 = v6 - 8243;
      v23 = v6 == 8243;
LABEL_121:
      if ( v23 )
      {
        goto LABEL_428;
      }
      v21 = v24 - 2;
      v20 = v21 == 0;
      goto LABEL_123;
    }
    if ( v6 == 8219 || v6 == 8201 || v6 == 8207 || v6 == 8209 )
    {
      goto LABEL_428;
    }
    v28 = 4LL;
    v30 = v6 - 8213;
    v29 = v6 == 8213;
    goto LABEL_112;
  }
  if ( v6 == 8197 )
  {
    goto LABEL_428;
  }
  if ( v6 > 0x104B )
  {
    if ( v6 == 4173 || v6 == 4175 || v6 == 4177 || v6 == 4179 )
    {
      goto LABEL_428;
    }
    v27 = v6 - 8193;
    v26 = v6 == 8193;
    goto LABEL_125;
  }
  if ( v6 == 4171 )
  {
    goto LABEL_428;
  }
  if ( v6 == 4121 )
  {
    goto LABEL_428;
  }
  v28 = 4LL;
  if ( v6 == 4125 || v6 == 4127 || v6 == 4135 || v6 == 4161 || v6 == 4163 )
  {
    goto LABEL_428;
  }
  v33 = v6 == 4169;
LABEL_116:
  if ( v33 )
  {
    goto LABEL_428;
  }
LABEL_129:
  v34 = (volatile void **)Win32AllocPoolWithQuotaZInitImpl(v17, 0x228uLL, 2037674837LL);
  if ( !v34 )
  {
    v35 = 0;
    v36 = 8;
LABEL_432:
    UserSetLastError(v36);
LABEL_433:
    Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(v73);
    Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(BugCheckParameter2);
    goto LABEL_434;
  }
  if ( v76 != (void (__fastcall *)(char *))-1LL )
  {
    BugCheckParameter4 = PtiCurrent();
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v34, (ULONG_PTR)BugCheckParameter4);
  }
  v38 = PtiCurrent();
  BugCheckParameter2[0] = *((_QWORD *)v38 + 48);
  *((_QWORD *)v38 + 48) = BugCheckParameter2;
  BugCheckParameter2[1] = (ULONG_PTR)v34;
  v76 = GreDeleteFastMutex;
  if ( v6 > 0x1026 )
  {
    if ( v6 == 4135 )
    {
      goto LABEL_425;
    }
    if ( v6 != 8221 )
    {
      goto LABEL_405;
    }
    if ( a3 <= 2 )
    {
      goto LABEL_425;
    }
    goto LABEL_330;
  }
  if ( v6 == 4134 )
  {
    goto LABEL_421;
  }
  if ( v6 <= 0x62 )
  {
    if ( v6 == 98 )
    {
      goto LABEL_421;
    }
    if ( v6 <= 0x32 )
    {
      if ( v6 == 50 )
      {
        Size = 24;
        goto LABEL_402;
      }
      if ( v6 <= 0x19 )
      {
        if ( v6 == 25 )
        {
          goto LABEL_421;
        }
        if ( v6 <= 0xE )
        {
          if ( v6 == 14 || v6 == 1 )
          {
            goto LABEL_421;
          }
          if ( v6 != 3 )
          {
            if ( v6 != 4 )
            {
              if ( v6 != 5 && v6 != 10 )
              {
                if ( v6 != 13 )
                {
                  goto LABEL_405;
                }
                goto LABEL_158;
              }
LABEL_421:
              Size = 4;
              Address = (volatile void *)a3;
              a3 = (ULONG64)v34;
              v66 = Address;
              if ( (unsigned __int64)Address >= MmUserProbeAddress )
              {
                v66 = (_DWORD *)MmUserProbeAddress;
              }
              *v66 = *v66;
              goto LABEL_231;
            }
            goto LABEL_150;
          }
          goto LABEL_151;
        }
        switch ( v6 )
        {
          case 0x10u:
          case 0x12u:
            goto LABEL_421;
          case 0x14u:
            if ( !a3 )
            {
              a3 = -1LL;
            }
            if ( a3 == -2LL || a3 == -1LL )
            {
              goto LABEL_162;
            }
            break;
          case 0x15u:
            if ( v5 == -1 )
            {
LABEL_425:
              v39 = xxxSystemParametersInfo(v6, v72, (void *)a3, v78);
LABEL_426:
              v35 = v39;
              Size_4 = v39;
              if ( v77 )
              {
                memmove((void *)Address, (const void *)a3, Size);
                v35 = Size_4;
              }
              goto LABEL_433;
            }
            if ( !a3 )
            {
LABEL_162:
              v39 = xxxSystemParametersInfo(v6, 0xFFFFFFFF, (void *)a3, v78);
              goto LABEL_426;
            }
            break;
          case 0x16u:
            goto LABEL_421;
          case 0x18u:
LABEL_158:
            if ( (a3 & 0xFFFFFFFFFFFF0000uLL) == 0 )
            {
              goto LABEL_425;
            }
            goto LABEL_421;
          default:
LABEL_405:
            if ( v6 < 0xB6 )
            {
              goto LABEL_425;
            }
            if ( v6 - 4096 > 0x55 && v6 - 0x2000 > 0x39 )
            {
              goto LABEL_330;
            }
            v35 = 0;
            if ( v5 && (*((_DWORD *)PtiCurrent() + 170) > 0x400u || v6 != 4159 || v5 != 1) )
            {
LABEL_420:
              UserSetLastError(87);
              Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(v73);
              Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(BugCheckParameter2);
              goto LABEL_434;
            }
            if ( (v6 & 1) != 0 )
            {
              if ( v6 == 8203 )
              {
                v86 = a3;
                if ( (a3 & 0xFFFFFFFC) != 0 )
                {
                  goto LABEL_420;
                }
              }
              else if ( v6 == 8211 )
              {
                v85 = a3;
                if ( (a3 & 0xFFFFFFFE) != 0 )
                {
                  goto LABEL_420;
                }
              }
              goto LABEL_425;
            }
            goto LABEL_421;
        }
        v40 = (unsigned int *)a3;
        if ( a3 >= MmUserProbeAddress )
        {
          v40 = (unsigned int *)MmUserProbeAddress;
        }
        v41 = *v40;
        v79 = v41;
        LODWORD(v84) = v41;
        v42 = (const void *)*((_QWORD *)v40 + 1);
        *((_QWORD *)&v84 + 1) = v42;
        if ( ((unsigned __int8)v42 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v43 = (unsigned __int16)v41;
        v44 = (ULONG64)v42 + (unsigned __int16)v41 + 2;
        if ( v44 <= (unsigned __int64)v42 || v44 >= MmUserProbeAddress )
        {
          ExRaiseAccessViolation();
        }
        if ( (unsigned __int16)v41 > HIWORD(v79) )
        {
          if ( (v41 & 1) == 0 )
          {
            goto LABEL_182;
          }
        }
        else if ( (v41 & 1) == 0 )
        {
          a3 = Win32AllocPoolWithQuotaZInitImpl(v41, (unsigned __int16)v41 + 2LL, 2037674837LL);
          if ( !a3 )
          {
            ExRaiseStatus(STATUS_NO_MEMORY);
          }
          if ( v74 != (void (__fastcall *)(char *))-1LL )
          {
            v45 = PtiCurrent();
            KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)v73, a3, (ULONG_PTR)v45);
          }
          v46 = PtiCurrent();
          v73[0] = *((_QWORD *)v46 + 48);
          *((_QWORD *)v46 + 48) = v73;
          v73[1] = a3;
          v74 = GreDeleteFastMutex;
          memmove((void *)a3, v42, v43);
          *(_WORD *)(a3 + 2 * (v43 >> 1)) = 0;
          goto LABEL_425;
        }
        v78 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 349);
LABEL_182:
        ExRaiseAccessViolation();
      }
      if ( v6 <= 0x2A )
      {
        if ( v6 != 42 )
        {
          if ( v6 == 27 )
          {
            goto LABEL_421;
          }
          if ( v6 == 31 )
          {
            Size = 92;
            goto LABEL_402;
          }
          if ( v6 != 34 )
          {
            if ( v6 == 35 || v6 == 38 )
            {
              goto LABEL_421;
            }
            if ( v6 != 41 )
            {
              goto LABEL_405;
            }
            if ( ((v5 - 500) & 0xFFFFFFFB) == 0 )
            {
              Size = v5;
              goto LABEL_402;
            }
            goto LABEL_330;
          }
          Size = 92;
LABEL_395:
          if ( (a3 & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          goto LABEL_397;
        }
        if ( ((v5 - 500) & 0xFFFFFFFB) != 0 )
        {
          goto LABEL_330;
        }
        Size = v5;
LABEL_394:
        if ( !Size )
        {
LABEL_397:
          memmove(v34, (const void *)a3, Size);
          a3 = (ULONG64)v34;
          v39 = xxxSystemParametersInfo(v6, v72, v34, v78);
          goto LABEL_426;
        }
        goto LABEL_395;
      }
      switch ( v6 )
      {
        case '+':
          Size = 20;
          goto LABEL_402;
        case ',':
          Size = 20;
          goto LABEL_395;
        case '-':
          Size = 108;
          goto LABEL_402;
        case '.':
          Size = 108;
          goto LABEL_395;
      }
      if ( v6 != 47 )
      {
        if ( v6 != 48 )
        {
          goto LABEL_405;
        }
        goto LABEL_205;
      }
      goto LABEL_337;
    }
    if ( v6 > 0x43 )
    {
      if ( v6 > 0x50 )
      {
        if ( v6 == 83 || v6 == 84 )
        {
          goto LABEL_421;
        }
        if ( v6 != 89 )
        {
          if ( v6 != 90 )
          {
            v47 = v6 - 94;
            if ( v6 == 94 )
            {
              goto LABEL_421;
            }
LABEL_259:
            v52 = v47 == 1;
LABEL_285:
            if ( !v52 )
            {
              goto LABEL_405;
            }
            goto LABEL_421;
          }
          goto LABEL_222;
        }
      }
      else
      {
        if ( v6 == 80 || v6 == 68 || v6 == 70 )
        {
          goto LABEL_421;
        }
        if ( v6 != 72 )
        {
          if ( v6 != 73 )
          {
            if ( v6 == 74 )
            {
              goto LABEL_421;
            }
            v52 = v6 == 79;
            goto LABEL_285;
          }
          goto LABEL_222;
        }
      }
LABEL_260:
      Size = 8;
      goto LABEL_402;
    }
    if ( v6 != 67 )
    {
      if ( v6 <= 0x3A )
      {
        if ( v6 != 58 )
        {
          if ( v6 == 51 )
          {
            Size = 24;
            goto LABEL_395;
          }
          if ( v6 != 52 )
          {
            if ( v6 != 53 )
            {
              if ( v6 != 54 )
              {
                v47 = v6 - 55;
                if ( v6 == 55 )
                {
LABEL_220:
                  Size = 28;
                  goto LABEL_395;
                }
                goto LABEL_259;
              }
LABEL_221:
              Size = 28;
              goto LABEL_402;
            }
LABEL_222:
            Size = 8;
            goto LABEL_395;
          }
        }
        goto LABEL_260;
      }
      if ( v6 == 59 )
      {
        goto LABEL_222;
      }
      if ( v6 != 60 )
      {
        if ( v6 != 61 )
        {
          if ( v6 != 64 )
          {
            if ( v6 != 65 )
            {
              if ( v6 != 66 )
              {
                goto LABEL_405;
              }
              Size = 16;
              CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
              ProbeForWrite((volatile void *)a3, 0x10uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
              Address = (volatile void *)a3;
              *(_OWORD *)v34 = *(_OWORD *)a3;
              a3 = (ULONG64)v34;
              ProbeForWrite(v34[1], 0x100uLL, 2u);
              goto LABEL_231;
            }
LABEL_232:
            Size = 56;
            goto LABEL_395;
          }
          goto LABEL_233;
        }
LABEL_150:
        Size = 12;
        goto LABEL_395;
      }
LABEL_151:
      Size = 12;
LABEL_402:
      Address = (volatile void *)a3;
      a3 = (ULONG64)v34;
      v64 = PsGetCurrentProcessWow64Process();
      v65 = Address;
      ProbeForWrite(Address, Size, v64 != 0 ? 1 : 4);
      v77 = 1;
      *(_DWORD *)v34 = *v65;
      v39 = xxxSystemParametersInfo(v6, v72, v34, v78);
      goto LABEL_426;
    }
    Destination = 0LL;
    v83 = 0LL;
    RtlCopyFromUser(&Destination, (volatile void *)a3, 0x18uLL);
    *(_OWORD *)v34 = Destination;
    v34[2] = v83;
    a3 = (ULONG64)v34;
    v49 = (ULONG64)v34[2];
    if ( (v49 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v50 = *((unsigned __int16 *)v34 + 4);
    v51 = v49 + v50 + 2;
    if ( v51 <= v49 || v51 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v50 > *((_WORD *)v34 + 5) )
    {
      if ( (v50 & 1) == 0 )
      {
        goto LABEL_244;
      }
    }
    else if ( (v50 & 1) == 0 )
    {
      if ( !(_WORD)v50 )
      {
        v34[2] = 0LL;
      }
      goto LABEL_425;
    }
    v79 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 491);
LABEL_244:
    ExRaiseAccessViolation();
  }
  if ( v6 > 0x94 )
  {
    if ( v6 <= 0xA5 )
    {
      if ( v6 != 165 )
      {
        if ( v6 > 0x9B )
        {
          if ( v6 == 156 )
          {
            if ( v5 != 16 )
            {
              goto LABEL_330;
            }
LABEL_205:
            Size = 16;
            goto LABEL_402;
          }
          if ( v6 != 157 )
          {
            if ( v6 == 158 || v6 == 160 )
            {
              goto LABEL_421;
            }
            if ( v6 == 162 )
            {
              goto LABEL_205;
            }
            if ( v6 != 163 )
            {
              goto LABEL_405;
            }
          }
LABEL_337:
          Size = 16;
          goto LABEL_395;
        }
        switch ( v6 )
        {
          case 0x9Bu:
            if ( v5 != 548 )
            {
              goto LABEL_330;
            }
            Size = 548;
            memset(v87, 0, 0x224uLL);
            RtlCopyFromUser(v87, (volatile void *)a3, 0x224uLL);
            v58 = v34;
            v59 = v87;
            do
            {
              *(_OWORD *)v58 = *v59;
              *((_OWORD *)v58 + 1) = v59[1];
              *((_OWORD *)v58 + 2) = v59[2];
              *((_OWORD *)v58 + 3) = v59[3];
              *((_OWORD *)v58 + 4) = v59[4];
              *((_OWORD *)v58 + 5) = v59[5];
              *((_OWORD *)v58 + 6) = v59[6];
              v58 += 16;
              *((_OWORD *)v58 - 1) = v59[7];
              v59 += 8;
              --v28;
            }
            while ( v28 );
            *(_OWORD *)v58 = *v59;
            *((_OWORD *)v58 + 1) = v59[1];
            *((_DWORD *)v58 + 8) = *((_DWORD *)v59 + 8);
            a3 = (ULONG64)v34;
            if ( *((_DWORD *)v34 + 6) > 0x104u )
            {
              goto LABEL_330;
            }
            goto LABEL_425;
          case 0x95u:
            if ( v5 != 40 )
            {
              goto LABEL_330;
            }
            Size = 40;
            goto LABEL_395;
          case 0x96u:
            if ( v5 != 28 )
            {
              goto LABEL_330;
            }
            goto LABEL_221;
          case 0x97u:
            if ( v5 != 28 )
            {
              goto LABEL_330;
            }
            goto LABEL_220;
          case 0x98u:
            if ( v5 == 128 )
            {
              Size = 128;
              goto LABEL_402;
            }
            goto LABEL_330;
          case 0x99u:
            if ( v5 != 128 )
            {
              goto LABEL_330;
            }
            Size = 128;
            goto LABEL_395;
        }
        if ( v5 != 548 )
        {
          goto LABEL_330;
        }
        Size = 548;
        v55 = PsGetCurrentProcessWow64Process();
        ProbeForWrite((volatile void *)a3, 0x224uLL, v55 != 0 ? 1 : 4);
        Address = (volatile void *)a3;
        v56 = (_OWORD *)a3;
        v57 = v34;
        do
        {
          *(_OWORD *)v57 = *v56;
          *((_OWORD *)v57 + 1) = v56[1];
          *((_OWORD *)v57 + 2) = v56[2];
          *((_OWORD *)v57 + 3) = v56[3];
          *((_OWORD *)v57 + 4) = v56[4];
          *((_OWORD *)v57 + 5) = v56[5];
          *((_OWORD *)v57 + 6) = v56[6];
          v57 += 16;
          *((_OWORD *)v57 - 1) = v56[7];
          v56 += 8;
          --v28;
        }
        while ( v28 );
        *(_OWORD *)v57 = *v56;
        *((_OWORD *)v57 + 1) = v56[1];
        *((_DWORD *)v57 + 8) = *((_DWORD *)v56 + 8);
        a3 = (ULONG64)v34;
LABEL_231:
        v77 = 1;
        goto LABEL_425;
      }
      goto LABEL_367;
    }
    if ( v6 > 0xAF )
    {
      switch ( v6 )
      {
        case 0xB0u:
          if ( v5 )
          {
            goto LABEL_330;
          }
          break;
        case 0xB2u:
          if ( v5 != 4 )
          {
            goto LABEL_330;
          }
          break;
        case 0xB3u:
          if ( v5 != 4 )
          {
            goto LABEL_330;
          }
          Size = 4;
          goto LABEL_394;
        case 0xB4u:
          if ( v5 != 56 )
          {
            goto LABEL_330;
          }
LABEL_233:
          Size = 56;
          goto LABEL_402;
        case 0xB5u:
          if ( v5 != 56 )
          {
            goto LABEL_330;
          }
          goto LABEL_232;
        default:
          goto LABEL_405;
      }
    }
    else
    {
      switch ( v6 )
      {
        case 0xAFu:
          if ( ((PsGetCurrentProcessWow64Process() == 0 ? 3 : 0) & (unsigned __int8)a3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( *(_DWORD *)a3 )
          {
            switch ( *(_DWORD *)a3 )
            {
              case 1:
                Size = 44;
                break;
              case 2:
                Size = 48;
                break;
              case 3:
              case 0xFFFFFFFF:
                Size = 64;
                break;
              default:
                goto LABEL_330;
            }
          }
          else
          {
            Size = 24;
          }
          if ( v72 < Size )
          {
            goto LABEL_330;
          }
          goto LABEL_394;
        case 0xA7u:
LABEL_367:
          if ( v5 != 12 )
          {
            goto LABEL_330;
          }
          goto LABEL_151;
        case 0xA8u:
        case 0xAAu:
          goto LABEL_421;
      }
      if ( v6 != 172 )
      {
        if ( v6 != 173 )
        {
          if ( v6 != 174 )
          {
            goto LABEL_405;
          }
          if ( ((PsGetCurrentProcessWow64Process() == 0 ? 3 : 0) & (unsigned __int8)a3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( *(_DWORD *)a3 )
          {
            switch ( *(_DWORD *)a3 )
            {
              case 1:
                v63 = 44;
                break;
              case 2:
                v63 = 48;
                break;
              case 3:
              case 0xFFFFFFFF:
                v63 = 64;
                break;
              default:
                goto LABEL_330;
            }
          }
          else
          {
            v63 = 24;
          }
          Size = v63;
          if ( v72 >= v63 )
          {
            *(_DWORD *)v34 = *(_DWORD *)a3;
            goto LABEL_402;
          }
          goto LABEL_330;
        }
        if ( v5 != 4 )
        {
          goto LABEL_330;
        }
        Size = 4;
        goto LABEL_395;
      }
      if ( v5 != 4 )
      {
        goto LABEL_330;
      }
    }
    Size = 4;
    goto LABEL_402;
  }
  if ( v6 == 148 )
  {
    if ( v5 == 40 )
    {
      Size = 40;
      goto LABEL_402;
    }
    goto LABEL_330;
  }
  if ( v6 <= 0x7A )
  {
    if ( v6 == 122 )
    {
      goto LABEL_421;
    }
    if ( v6 <= 0x70 )
    {
      if ( ((v6 - 100) & 0xFFFFFFF1) == 0 )
      {
        goto LABEL_421;
      }
      goto LABEL_405;
    }
    switch ( v6 )
    {
      case 'r':
        goto LABEL_421;
      case 's':
        Address = (volatile void *)a3;
        a3 = (ULONG64)v34;
        ProbeForWrite(Address, 2LL * v72, 2u);
        if ( v5 >= 0x104 )
        {
          v5 = 260;
        }
        v72 = v5;
        Size = 2 * v5;
        goto LABEL_231;
      case 't':
        goto LABEL_151;
      case 'u':
        goto LABEL_150;
    }
    v54 = v6 - 118;
    v53 = v6 == 118;
LABEL_283:
    if ( v53 )
    {
      goto LABEL_421;
    }
    v52 = v54 == 2;
    goto LABEL_285;
  }
  if ( v6 <= 0x88 )
  {
    if ( v6 == 136 || v6 == 124 || v6 == 126 || v6 == 128 || v6 == 130 )
    {
      goto LABEL_421;
    }
    v54 = v6 - 132;
    v53 = v6 == 132;
    goto LABEL_283;
  }
  if ( v6 == 138 || v6 == 140 || v6 == 142 || v6 == 144 )
  {
    goto LABEL_421;
  }
  if ( v6 == 146 )
  {
    if ( v5 == 68 )
    {
      Size = 68;
      goto LABEL_402;
    }
    goto LABEL_330;
  }
  if ( v6 != 147 )
  {
    goto LABEL_405;
  }
  if ( v5 == 68 )
  {
    Size = 68;
    goto LABEL_395;
  }
LABEL_330:
  UserSetLastError(87);
  v35 = 0;
  Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(v73);
  Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(BugCheckParameter2);
LABEL_434:
  UserSessionSwitchLeaveCritWithNonPaged(v61, v60, v62);
  return v35;
}
