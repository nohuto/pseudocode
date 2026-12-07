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
  struct tagTHREADINFO *v9; // r14
  __int64 *v10; // r8
  int v11; // eax
  __int64 v12; // rcx
  __int16 Atom; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 *v19; // r15
  struct tagDESKTOP *v20; // r15
  PVOID *v21; // rax
  PVOID *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int16 v27; // bx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  unsigned int v31; // r9d
  int v32; // edx
  int v33; // r12d
  __int64 *v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int16 v38; // ax
  __int64 v39; // rcx
  __int16 v40; // ax
  __int64 v41; // r8
  const WCHAR *v42; // rdx
  int v43; // ebx
  PVOID v44; // rax
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // r8
  PWCH Buffer; // rdx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v54; // rbx
  __int64 v55; // rdx
  __int64 v56[2]; // [rsp+20h] [rbp-B8h] BYREF
  PCWSTR SourceString; // [rsp+30h] [rbp-A8h] BYREF
  __int64 *ClassPtr; // [rsp+38h] [rbp-A0h]
  int v59; // [rsp+40h] [rbp-98h]
  int v60; // [rsp+44h] [rbp-94h]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-90h] BYREF
  STRING v62; // [rsp+58h] [rbp-80h] BYREF
  _QWORD v63[2]; // [rsp+70h] [rbp-68h] BYREF
  UNICODE_STRING v64; // [rsp+80h] [rbp-58h] BYREF
  __int16 v65; // [rsp+E8h] [rbp+10h]
  int v66; // [rsp+F0h] [rbp+18h]

  v65 = a2;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v56, a2);
  DestinationString = 0LL;
  v62 = 0LL;
  v7 = 0LL;
  v60 = 0;
  v8 = 0;
  v9 = PtiCurrent();
  v10 = *(__int64 **)(a1 + 24);
  ClassPtr = v10;
  v11 = a3 & 1;
  v59 = v11;
  if ( (a3 & 1) == 0 && v10 == hModuleWin && *((_WORD *)v9 + 340) >= 0x400u )
  {
    goto LABEL_90;
  }
  v12 = *(_QWORD *)(a1 + 80);
  if ( (v12 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    Atom = UserFindAtom(v12);
    v10 = ClassPtr;
    v11 = v59;
  }
  else
  {
    Atom = *(_WORD *)(a1 + 80);
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( Atom && !v11 )
  {
    SourceString = (PCWSTR)*((_QWORD *)v9 + 58);
    ClassPtr = InnerGetClassPtr(Atom, (__int64 *)SourceString + 45, (__int64)v10);
    if ( ClassPtr )
    {
      if ( (unsigned int)PsGetWin32KFilterSet(v15, v14) == 5 )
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
      v19 = InnerGetClassPtr(Atom, (__int64 *)SourceString + 46, 0LL);
      if ( v19 )
      {
        if ( (unsigned int)PsGetWin32KFilterSet(v18, v17) == 5 )
        {
          if ( a4 )
          {
            *a4 = 1;
          }
          v7 = *v19;
          goto LABEL_87;
        }
LABEL_22:
        UserSetLastError(1410);
LABEL_87:
        SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v56, v16);
        return v7;
      }
    }
  }
  v20 = 0LL;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v9 + 134, 0, 0) & 4) == 0 )
  {
    v20 = (struct tagDESKTOP *)*((_QWORD *)v9 + 62);
  }
  ClassPtr = (__int64 *)v20;
  if ( *(_DWORD *)(a1 + 16) >= 0xFFFFFFA8 )
  {
LABEL_90:
    UserSetLastError(87);
    SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v56, v55);
    return 0LL;
  }
  v21 = (PVOID *)ClassAlloc(v20, (unsigned int)(*(_DWORD *)(a1 + 16) + 88));
  v22 = v21;
  if ( v21 && !InitLookAsideRef<tagCLS>((__int64)v21) )
  {
    ClassFree((PVOID *)v20, v22);
    v22 = 0LL;
  }
  SmartObjStackRefBase<tagCLS>::operator=(v56, (__int64)v22);
  if ( !*(_QWORD *)v56[0] )
  {
    goto LABEL_87;
  }
  LockObjectAssignment(*(_QWORD *)v56[0] + 32LL, (__int64)v20);
  *(_QWORD *)(*(_QWORD *)v56[0] + 56LL) = *(_QWORD *)v56[0];
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 8LL) = *(_DWORD *)(a1 + 4);
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 32LL) = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 12LL) = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 80LL) = *(_DWORD *)(a1 + 20);
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 64LL) = *(_QWORD *)(a1 + 24);
  *(_OWORD *)(*(_QWORD *)v56[0] + 80LL) = *(_OWORD *)(a1 + 32);
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 72LL) = *(_QWORD *)(a1 + 48);
  v23 = *(_QWORD *)v56[0];
  *(_OWORD *)(v23 + 96) = *(_OWORD *)(a1 + 56);
  *(_QWORD *)(v23 + 112) = *(_QWORD *)(a1 + 72);
  v24 = *(_QWORD *)(*(_QWORD *)v56[0] + 8LL);
  *(_DWORD *)(v24 + 84) = *(_DWORD *)(a1 + 88);
  *(_WORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 6LL) = a3;
  *(_WORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 4LL) = v65;
  if ( v65 )
  {
    v25 = *(_QWORD *)v56[0];
    v26 = *(_QWORD *)(*(_QWORD *)v56[0] + 8LL);
    if ( *(_DWORD *)(a1 + 92) == 1 )
    {
      v66 = *(_DWORD *)(v26 + 84);
    }
    else
    {
      v25 = *(unsigned int *)(v26 + 80);
      LOWORD(v66) = *(_DWORD *)(v26 + 80);
    }
    v27 = v66 + *(_WORD *)(W32GetUserSessionState(v25, v24) + 58668);
    *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v29, v28) + 21056) + 2LL * ((v65 & 0x2FFFu) - 666) + 328) = v27;
  }
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 6LL) & 1) == 0 )
  {
    v30 = MapClientToServerPfn(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 32LL), v24);
    if ( v30 )
    {
      v31 = 0;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 6LL) |= 1u;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 6LL) &= ~2u;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 32LL) = v30;
      while ( v31 < 5 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 32LL) == *(_QWORD *)&gDefaultServerClasses[12 * v31 + 4] )
        {
          v32 = gDefaultServerClasses[12 * v31 + 6];
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 80LL) >= v32 )
          {
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 84LL) = v32;
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 80LL) -= gDefaultServerClasses[12 * v31 + 6];
          }
          break;
        }
        ++v31;
      }
    }
  }
  v33 = (a3 >> 6) & 1;
  if ( !(unsigned int)ValidateAndLockCursor((struct tagCURSOR **)(*(_QWORD *)v56[0] + 88LL), v33) )
  {
LABEL_86:
    SourceString = *(PCWSTR *)(*(_QWORD *)v56[0] + 32LL);
    *(_QWORD *)(*(_QWORD *)v56[0] + 32LL) = 0LL;
    ClassFree((PVOID *)v20, *(PVOID **)v56[0]);
    DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)&SourceString);
    goto LABEL_87;
  }
  if ( !(unsigned int)ValidateAndLockCursor((struct tagCURSOR **)(*(_QWORD *)v56[0] + 80LL), v33) )
  {
LABEL_85:
    HMAssignmentUnlock(*(_QWORD *)v56[0] + 88LL);
    goto LABEL_86;
  }
  if ( !(unsigned int)ValidateAndLockCursor((struct tagCURSOR **)(*(_QWORD *)v56[0] + 112LL), v33) )
  {
LABEL_84:
    HMAssignmentUnlock(*(_QWORD *)v56[0] + 80LL);
    goto LABEL_85;
  }
  v34 = *(__int64 **)(*(_QWORD *)v56[0] + 112LL);
  v35 = *(_QWORD *)v56[0] + 112LL;
  if ( v34 )
  {
    v36 = *v34;
  }
  else
  {
    v36 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 56LL) = v36;
  v63[0] = v35;
  v63[1] = v34;
  HMAssignmentLock((__int64)v63, 0LL);
  v37 = *(_QWORD *)(a1 + 64);
  if ( (v37 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v60 = 1;
    v38 = UserAddAtomEx(v37, 0LL, 2LL);
  }
  else
  {
    v38 = ValidateClassAtomForRegisterClass(*((struct tagPROCESSINFO **)v9 + 58), *(unsigned __int16 *)(a1 + 64));
  }
  if ( !v38 )
  {
LABEL_83:
    v52 = *(_QWORD *)v56[0] + 112LL;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 56LL) = 0LL;
    HMAssignmentUnlock(v52);
    goto LABEL_84;
  }
  *(_WORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 2LL) = v38;
  v39 = *(_QWORD *)(a1 + 80);
  if ( (v39 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v8 = 1;
    v40 = UserAddAtomEx(v39, 0LL, 2LL);
  }
  else
  {
    v40 = ValidateClassAtomForRegisterClass(*((struct tagPROCESSINFO **)v9 + 58), *(unsigned __int16 *)(a1 + 80));
  }
  if ( !v40 )
  {
LABEL_81:
    if ( v60 )
    {
      UserDeleteAtom(*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 2LL));
    }
    goto LABEL_83;
  }
  **(_WORD **)(*(_QWORD *)v56[0] + 8LL) = v40;
  v42 = *(const WCHAR **)(a1 + 64);
  if ( ((unsigned __int64)v42 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlInitUnicodeString(&DestinationString, v42);
    v43 = DestinationString.Length + 1;
  }
  else
  {
    v43 = 7;
  }
  v44 = ClassAllocString(v20, v43, v41);
  if ( !v44 )
  {
LABEL_79:
    if ( v8 )
    {
      UserDeleteAtom(**(unsigned __int16 **)(*(_QWORD *)v56[0] + 8LL));
    }
    goto LABEL_81;
  }
  if ( v20 )
  {
    tagCLS::SharedPointerFieldlpszAnsiClassName<char>::operator=(
      (_QWORD *)(*(_QWORD *)v56[0] + 104LL),
      (__int64)v44,
      v45,
      v46);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)v56[0] + 104LL) = v44;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 48LL) = 0LL;
  }
  if ( (*(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v62.MaximumLength = v43;
    v62.Buffer = *(PCHAR *)(*(_QWORD *)v56[0] + 104LL);
    RtlUnicodeStringToAnsiString(&v62, &DestinationString, 0);
  }
  else
  {
    **(_BYTE **)(*(_QWORD *)v56[0] + 104LL) = 35;
    RtlIntegerToChar(
      *(unsigned __int16 *)(a1 + 64),
      0xAu,
      v43 - 1,
      (PCHAR)(*(_QWORD *)(*(_QWORD *)v56[0] + 104LL) + 1LL));
  }
  SourceString = *(PCWSTR *)(*(_QWORD *)v56[0] + 96LL);
  if ( SourceString && ((unsigned __int64)SourceString & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( !DestinationString.Length )
    {
      v47 = *(_QWORD *)v56[0];
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 40LL) = 0LL;
      *(_QWORD *)(v47 + 96) = 0LL;
      goto LABEL_71;
    }
    v64 = 0LL;
    if ( (unsigned int)AllocateUnicodeString(&v64, &DestinationString.Length) )
    {
      v49 = *(_QWORD *)v56[0];
      Buffer = v64.Buffer;
      v51 = (__int64)v64.Buffer;
      if ( ((unsigned __int64)v64.Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        v51 = -1LL;
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 40LL) = v51;
      *(_QWORD *)(v49 + 96) = Buffer;
      goto LABEL_71;
    }
    ClassFree((PVOID *)v20, *(char **)(*(_QWORD *)v56[0] + 104LL));
    goto LABEL_79;
  }
LABEL_71:
  if ( v59 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 8LL) & 0x4000) != 0 )
  {
    v48 = *(_QWORD *)(*((_QWORD *)v9 + 58) + 368LL);
    **(_QWORD **)v56[0] = v48;
    *(_QWORD *)(*((_QWORD *)v9 + 58) + 368LL) = *(_QWORD *)v56[0];
  }
  else
  {
    v48 = *(_QWORD *)(*((_QWORD *)v9 + 58) + 360LL);
    **(_QWORD **)v56[0] = v48;
    *(_QWORD *)(*((_QWORD *)v9 + 58) + 360LL) = *(_QWORD *)v56[0];
  }
  v54 = *(_QWORD *)v56[0];
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v56, v48);
  return v54;
}
