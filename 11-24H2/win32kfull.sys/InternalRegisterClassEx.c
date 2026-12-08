/*
 * XREFs of InternalRegisterClassEx
 * Callers:
 *     _RegisterClassEx
 *     RegisterDefaultClass
 *     RegisterIconTitleClass
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??$InitLookAsideRef@UtagCLS@@@@YAEPEAUtagCLS@@@Z
 *     ??0?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??4?$SharedPointerFieldlpszAnsiClassName@D@tagCLS@@QEAAPEADPEAD@Z
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     ?ClassAlloc@@YAPEAXPEAUtagDESKTOP@@KK@Z
 *     ?ClassAllocString@@YAPEAXQEAUtagDESKTOP@@KK@Z
 *     ?ClassFree@@YAXPEAUtagDESKTOP@@PEAD@Z
 *     ?ClassFree@@YAXPEAUtagDESKTOP@@PEAUtagCLS@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidateAndLockCursor@@YAHPEAPEAUtagCURSOR@@H@Z
 *     ?ValidateClassAtomForRegisterClass@@YAGPEAUtagPROCESSINFO@@G@Z
 *     _InnerGetClassPtr
 *     AllocateUnicodeString
 *     MapClientToServerPfn
 *     UserSetLastError
 */

__int64 __fastcall InternalRegisterClassEx(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v7; // rdi
  int v8; // r13d
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagTHREADINFO *v11; // r14
  __int64 *v12; // r8
  int v13; // eax
  __int64 v14; // rcx
  __int16 Atom; // r15
  __int64 v16; // rdx
  __int64 *v17; // r15
  struct tagDESKTOP *v18; // r15
  PVOID *v19; // rax
  PVOID *v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int16 v24; // bx
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int v27; // r9d
  int v28; // edx
  unsigned int v29; // r12d
  __int64 *v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int16 v34; // ax
  __int64 v35; // rcx
  __int16 v36; // ax
  __int64 v37; // r8
  const WCHAR *v38; // rdx
  int v39; // ebx
  PVOID v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // r8
  PWCH Buffer; // rdx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v49; // rbx
  __int64 v50; // rdx
  __int64 v51[2]; // [rsp+20h] [rbp-B8h] BYREF
  PCWSTR SourceString; // [rsp+30h] [rbp-A8h] BYREF
  __int64 *ClassPtr; // [rsp+38h] [rbp-A0h]
  int v54; // [rsp+40h] [rbp-98h]
  int v55; // [rsp+44h] [rbp-94h]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-90h] BYREF
  STRING v57; // [rsp+58h] [rbp-80h] BYREF
  _QWORD v58[2]; // [rsp+70h] [rbp-68h] BYREF
  UNICODE_STRING v59; // [rsp+80h] [rbp-58h] BYREF
  __int16 v60; // [rsp+E8h] [rbp+10h]
  int v61; // [rsp+F0h] [rbp+18h]

  v60 = a2;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v51, a2);
  DestinationString = 0LL;
  v57 = 0LL;
  v7 = 0LL;
  v55 = 0;
  v8 = 0;
  v11 = PtiCurrent(v10, v9);
  v12 = *(__int64 **)(a1 + 24);
  ClassPtr = v12;
  v13 = a3 & 1;
  v54 = v13;
  if ( (a3 & 1) == 0 && v12 == hModuleWin && *((_WORD *)v11 + 340) >= 0x400u )
  {
    goto LABEL_90;
  }
  v14 = *(_QWORD *)(a1 + 80);
  if ( (v14 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    Atom = UserFindAtom(v14);
    v12 = ClassPtr;
    v13 = v54;
  }
  else
  {
    Atom = *(_WORD *)(a1 + 80);
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( Atom && !v13 )
  {
    SourceString = (PCWSTR)*((_QWORD *)v11 + 58);
    ClassPtr = InnerGetClassPtr(Atom, (__int64 *)SourceString + 45, (__int64)v12);
    if ( ClassPtr )
    {
      if ( (unsigned int)PsGetWin32KFilterSet() == 5 )
      {
        if ( a4 )
        {
          *a4 = 1;
        }
        v7 = *ClassPtr;
        goto LABEL_87;
      }
      goto LABEL_22;
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x4000) != 0 )
    {
      v17 = InnerGetClassPtr(Atom, (__int64 *)SourceString + 46, 0LL);
      if ( v17 )
      {
        if ( (unsigned int)PsGetWin32KFilterSet() == 5 )
        {
          if ( a4 )
          {
            *a4 = 1;
          }
          v7 = *v17;
          goto LABEL_87;
        }
LABEL_22:
        UserSetLastError(1410);
LABEL_87:
        SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v51, v16);
        return v7;
      }
    }
  }
  v18 = 0LL;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v11 + 134, 0, 0) & 4) == 0 )
  {
    v18 = (struct tagDESKTOP *)*((_QWORD *)v11 + 62);
  }
  ClassPtr = (__int64 *)v18;
  if ( *(_DWORD *)(a1 + 16) >= 0xFFFFFFA8 )
  {
LABEL_90:
    UserSetLastError(87);
    SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v51, v50);
    return 0LL;
  }
  v19 = (PVOID *)ClassAlloc(v18, *(_DWORD *)(a1 + 16) + 88);
  v20 = v19;
  if ( v19 && !InitLookAsideRef<tagCLS>((__int64)v19) )
  {
    ClassFree((PVOID *)v18, v20);
    v20 = 0LL;
  }
  SmartObjStackRefBase<tagCLS>::operator=(v51, (__int64)v20);
  if ( !*(_QWORD *)v51[0] )
  {
    goto LABEL_87;
  }
  LockObjectAssignment(*(_QWORD *)v51[0] + 32LL, (__int64)v18);
  *(_QWORD *)(*(_QWORD *)v51[0] + 56LL) = *(_QWORD *)v51[0];
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 8LL) = *(_DWORD *)(a1 + 4);
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 32LL) = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 12LL) = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 80LL) = *(_DWORD *)(a1 + 20);
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 64LL) = *(_QWORD *)(a1 + 24);
  *(_OWORD *)(*(_QWORD *)v51[0] + 80LL) = *(_OWORD *)(a1 + 32);
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 72LL) = *(_QWORD *)(a1 + 48);
  v21 = *(_QWORD *)v51[0];
  *(_OWORD *)(v21 + 96) = *(_OWORD *)(a1 + 56);
  *(_QWORD *)(v21 + 112) = *(_QWORD *)(a1 + 72);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 84LL) = *(_DWORD *)(a1 + 88);
  *(_WORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 6LL) = a3;
  *(_WORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 4LL) = v60;
  if ( v60 )
  {
    v22 = *(_QWORD *)v51[0];
    v23 = *(_QWORD *)(*(_QWORD *)v51[0] + 8LL);
    if ( *(_DWORD *)(a1 + 92) == 1 )
    {
      v61 = *(_DWORD *)(v23 + 84);
    }
    else
    {
      v22 = *(unsigned int *)(v23 + 80);
      LOWORD(v61) = *(_DWORD *)(v23 + 80);
    }
    v24 = v61 + *(_WORD *)(W32GetUserSessionState(v22) + 58668);
    *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v25) + 21056) + 2LL * ((v60 & 0x2FFFu) - 666) + 328) = v24;
  }
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 6LL) & 1) == 0 )
  {
    v26 = MapClientToServerPfn(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 32LL));
    if ( v26 )
    {
      v27 = 0;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 6LL) |= 1u;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 6LL) &= ~2u;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 32LL) = v26;
      while ( v27 < 5 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 32LL) == *(_QWORD *)&gDefaultServerClasses[12 * v27 + 4] )
        {
          v28 = gDefaultServerClasses[12 * v27 + 6];
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 80LL) >= v28 )
          {
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 84LL) = v28;
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 80LL) -= gDefaultServerClasses[12 * v27 + 6];
          }
          break;
        }
        ++v27;
      }
    }
  }
  v29 = (a3 >> 6) & 1;
  if ( !(unsigned int)ValidateAndLockCursor((struct tagCURSOR **)(*(_QWORD *)v51[0] + 88LL), v29) )
  {
LABEL_86:
    SourceString = *(PCWSTR *)(*(_QWORD *)v51[0] + 32LL);
    *(_QWORD *)(*(_QWORD *)v51[0] + 32LL) = 0LL;
    ClassFree((PVOID *)v18, *(PVOID **)v51[0]);
    DeferrableUnlockObjectAssignment<tagDESKTOP>(&SourceString, v47);
    goto LABEL_87;
  }
  if ( !(unsigned int)ValidateAndLockCursor((struct tagCURSOR **)(*(_QWORD *)v51[0] + 80LL), v29) )
  {
LABEL_85:
    HMAssignmentUnlock(*(_QWORD *)v51[0] + 88LL);
    goto LABEL_86;
  }
  if ( !(unsigned int)ValidateAndLockCursor((struct tagCURSOR **)(*(_QWORD *)v51[0] + 112LL), v29) )
  {
LABEL_84:
    HMAssignmentUnlock(*(_QWORD *)v51[0] + 80LL);
    goto LABEL_85;
  }
  v30 = *(__int64 **)(*(_QWORD *)v51[0] + 112LL);
  v31 = *(_QWORD *)v51[0] + 112LL;
  if ( v30 )
  {
    v32 = *v30;
  }
  else
  {
    v32 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 56LL) = v32;
  v58[0] = v31;
  v58[1] = v30;
  HMAssignmentLock((__int64)v58, 0LL);
  v33 = *(_QWORD *)(a1 + 64);
  if ( (v33 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v55 = 1;
    v34 = UserAddAtomEx(v33, 0LL, 2LL);
  }
  else
  {
    v34 = ValidateClassAtomForRegisterClass(*((struct tagPROCESSINFO **)v11 + 58), *(_WORD *)(a1 + 64));
  }
  if ( !v34 )
  {
LABEL_83:
    v46 = *(_QWORD *)v51[0] + 112LL;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 56LL) = 0LL;
    HMAssignmentUnlock(v46);
    goto LABEL_84;
  }
  *(_WORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 2LL) = v34;
  v35 = *(_QWORD *)(a1 + 80);
  if ( (v35 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v8 = 1;
    v36 = UserAddAtomEx(v35, 0LL, 2LL);
  }
  else
  {
    v36 = ValidateClassAtomForRegisterClass(*((struct tagPROCESSINFO **)v11 + 58), *(_WORD *)(a1 + 80));
  }
  if ( !v36 )
  {
LABEL_81:
    if ( v55 )
    {
      UserDeleteAtom(*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 2LL));
    }
    goto LABEL_83;
  }
  **(_WORD **)(*(_QWORD *)v51[0] + 8LL) = v36;
  v38 = *(const WCHAR **)(a1 + 64);
  if ( ((unsigned __int64)v38 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlInitUnicodeString(&DestinationString, v38);
    v39 = DestinationString.Length + 1;
  }
  else
  {
    v39 = 7;
  }
  v40 = ClassAllocString(v18, v39, v37);
  if ( !v40 )
  {
LABEL_79:
    if ( v8 )
    {
      UserDeleteAtom(**(unsigned __int16 **)(*(_QWORD *)v51[0] + 8LL));
    }
    goto LABEL_81;
  }
  if ( v18 )
  {
    tagCLS::SharedPointerFieldlpszAnsiClassName<char>::operator=((_QWORD *)(*(_QWORD *)v51[0] + 104LL), (__int64)v40);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)v51[0] + 104LL) = v40;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 48LL) = 0LL;
  }
  if ( (*(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v57.MaximumLength = v39;
    v57.Buffer = *(PCHAR *)(*(_QWORD *)v51[0] + 104LL);
    RtlUnicodeStringToAnsiString(&v57, &DestinationString, 0);
  }
  else
  {
    **(_BYTE **)(*(_QWORD *)v51[0] + 104LL) = 35;
    RtlIntegerToChar(
      *(unsigned __int16 *)(a1 + 64),
      0xAu,
      v39 - 1,
      (PCHAR)(*(_QWORD *)(*(_QWORD *)v51[0] + 104LL) + 1LL));
  }
  SourceString = *(PCWSTR *)(*(_QWORD *)v51[0] + 96LL);
  if ( SourceString && ((unsigned __int64)SourceString & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( !DestinationString.Length )
    {
      v41 = *(_QWORD *)v51[0];
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 40LL) = 0LL;
      *(_QWORD *)(v41 + 96) = 0LL;
      goto LABEL_71;
    }
    v59 = 0LL;
    if ( (unsigned int)AllocateUnicodeString(&v59, &DestinationString.Length) )
    {
      v43 = *(_QWORD *)v51[0];
      Buffer = v59.Buffer;
      v45 = (__int64)v59.Buffer;
      if ( ((unsigned __int64)v59.Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        v45 = -1LL;
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 40LL) = v45;
      *(_QWORD *)(v43 + 96) = Buffer;
      goto LABEL_71;
    }
    ClassFree((PVOID *)v18, *(char **)(*(_QWORD *)v51[0] + 104LL));
    goto LABEL_79;
  }
LABEL_71:
  if ( v54 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 8LL) & 0x4000) != 0 )
  {
    v42 = *(_QWORD *)(*((_QWORD *)v11 + 58) + 368LL);
    **(_QWORD **)v51[0] = v42;
    *(_QWORD *)(*((_QWORD *)v11 + 58) + 368LL) = *(_QWORD *)v51[0];
  }
  else
  {
    v42 = *(_QWORD *)(*((_QWORD *)v11 + 58) + 360LL);
    **(_QWORD **)v51[0] = v42;
    *(_QWORD *)(*((_QWORD *)v11 + 58) + 360LL) = *(_QWORD *)v51[0];
  }
  v49 = *(_QWORD *)v51[0];
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v51, v42);
  return v49;
}
