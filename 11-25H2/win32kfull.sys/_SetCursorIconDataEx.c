/*
 * XREFs of ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 * Callers:
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     NtUserSetCursorIconDataEx
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ProcessAlphaBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     AllocateUnicodeString
 *     Feature_1542687035__private_IsEnabledDeviceUsageNoInline
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GreDereferenceObject
 *     GreExtGetObjectW
 *     GreReferenceObject
 *     HMValidateHandleWithDescriptor
 *     RtlCopyVolatileMemory
 *     UserSetLastError
 */

char __fastcall _SetCursorIconDataEx(
        struct tagCURSOR *a1,
        struct _UNICODE_STRING *a2,
        struct _UNICODE_STRING *a3,
        struct tagCURSORDATA *a4,
        size_t Length,
        unsigned int a6)
{
  volatile void *v8; // r12
  unsigned int DpiDependentMetric; // r13d
  UINT DpiForSystem; // eax
  unsigned int v11; // r15d
  int v12; // eax
  char v13; // r15
  struct _UNICODE_STRING *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  __int64 v20; // r10
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // r10
  int v28; // eax
  int v29; // ecx
  __int64 v30; // rdx
  int v31; // r8d
  __int64 v32; // rdx
  int v33; // r8d
  __int64 v34; // r9
  int v35; // ecx
  int v36; // r14d
  __int64 v37; // r12
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r15
  int v42; // eax
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  int v48; // r14d
  __int64 v49; // rbx
  __int64 v50; // r12
  __int64 *v51; // r14
  __int64 v52; // rcx
  Gre::Base **v53; // r15
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  Gre::Base *v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v65; // rcx
  _QWORD v66[4]; // [rsp+30h] [rbp-B8h] BYREF
  _OWORD v67[2]; // [rsp+50h] [rbp-98h] BYREF
  _DWORD v68[12]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE v69[72]; // [rsp+A0h] [rbp-48h] BYREF
  struct _UNICODE_STRING *v71; // [rsp+100h] [rbp+18h]

  v71 = a3;
  v66[0] = a4;
  v8 = 0LL;
  memset(v67, 0, sizeof(v67));
  memset(v68, 0, 32);
  DpiDependentMetric = a6;
  if ( !a6 )
  {
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(7, DpiForSystem);
    a3 = v71;
  }
  v11 = *((_DWORD *)a1 + 20) & 0xFFFFF7FF;
  *((_DWORD *)a1 + 20) = v11;
  v12 = *((_DWORD *)a4 + 6);
  v13 = v12 | v11;
  if ( (v12 & 8) != 0 && *((_QWORD *)a1 + 12) )
  {
    return 0;
  }
  v14 = (struct _UNICODE_STRING *)((char *)a1 + 56);
  v66[3] = (char *)a1 + 56;
  if ( !a3->Length )
  {
    *v14 = *a3;
    goto LABEL_13;
  }
  if ( (unsigned int)AllocateUnicodeString((UNICODE_STRING *)((char *)a1 + 56), &a3->Length) )
  {
LABEL_13:
    if ( a2->Buffer )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v69);
      UserSessionState = W32GetUserSessionState(v18, v17);
      *((_WORD *)a1 + 36) = (int)RtlStringCchCopyW((char *)(UserSessionState + 42916), 256LL, (char *)a2->Buffer) < 0
                          ? 0
                          : UserAddAtomEx(v20, 0LL, 2LL);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v69);
      if ( !*((_WORD *)a1 + 36) )
      {
        if ( (v13 & 8) == 0 )
        {
          v21 = *((_QWORD *)a4 + 4);
          if ( v21 )
          {
            GreDeleteObject(v21);
          }
          v22 = *((_QWORD *)a4 + 5);
          if ( v22 )
          {
            GreDeleteObject(v22);
          }
        }
        if ( !v14->Length )
        {
          return 0;
        }
        Win32FreePool(*((void **)a1 + 8));
        goto LABEL_25;
      }
    }
    if ( (v13 & 8) != 0 )
    {
      if ( (_DWORD)Length )
      {
        v8 = (volatile void *)Win32AllocPoolWithQuotaZInit((unsigned int)Length, 1969451861LL);
      }
      if ( !v8 )
      {
        if ( v14->Length )
        {
          Win32FreePool(*((void **)a1 + 8));
          *((_QWORD *)a1 + 8) = 0LL;
          v14->Length = 0;
          *((_WORD *)a1 + 29) = 0;
        }
        v23 = *((unsigned __int16 *)a1 + 36);
        if ( (_WORD)v23 )
        {
          UserDeleteAtom(v23);
          *((_WORD *)a1 + 36) = 0;
        }
        return 0;
      }
    }
    v24 = *((_DWORD *)a4 + 6) | *((_DWORD *)a1 + 20);
    *((_DWORD *)a1 + 20) = v24;
    *((_WORD *)a1 + 37) = *((_WORD *)a4 + 8);
    *((_DWORD *)a1 + 19) = DpiDependentMetric;
    if ( (v24 & 8) != 0 )
    {
      *(_OWORD *)((char *)a1 + 88) = *((_OWORD *)a4 + 6);
      *(_OWORD *)((char *)a1 + 104) = *((_OWORD *)a4 + 7);
      *((_QWORD *)a1 + 15) = *((_QWORD *)a4 + 16);
      if ( (unsigned int)Feature_1542687035__private_IsEnabledDeviceUsageNoInline() )
      {
        *((_DWORD *)a1 + 30) = 0;
      }
      *((_QWORD *)a1 + 12) = v8;
      RtlCopyVolatileMemory(v8, *((const volatile void **)a4 + 13), (unsigned int)Length);
      v25 = *((_QWORD *)a1 + 12);
      v26 = v25 + *((_QWORD *)a4 + 14);
      *((_QWORD *)a1 + 13) = v26;
      v27 = v25 + *((_QWORD *)a4 + 15);
      *((_QWORD *)a1 + 14) = v27;
      v28 = 0;
      v29 = *((_DWORD *)a1 + 23);
      if ( v29 > 0 )
      {
        v30 = 0LL;
        do
        {
          v31 = *(_DWORD *)(v30 + v26);
          if ( v31 < 0 || v31 >= *((_DWORD *)a1 + 22) )
          {
            goto LABEL_47;
          }
          ++v28;
          v30 += 4LL;
        }
        while ( v28 < v29 );
      }
      v32 = 0LL;
      v33 = *((_DWORD *)a1 + 23);
      if ( v29 > 0 )
      {
        v34 = 0LL;
        do
        {
          v33 = *((_DWORD *)a1 + 23);
          if ( (unsigned int)(100 * *(_DWORD *)(v34 + v27)) >= 6 )
          {
            break;
          }
          v32 = (unsigned int)(v32 + 1);
          v34 += 4LL;
        }
        while ( (int)v32 < v29 );
      }
      if ( (_DWORD)v32 == v33 )
      {
LABEL_47:
        v35 = 87;
LABEL_48:
        UserSetLastError(v35);
        Win32FreePool(*((void **)a1 + 12));
        *((_QWORD *)a1 + 12) = 0LL;
        *((_QWORD *)a1 + 13) = 0LL;
        *((_QWORD *)a1 + 14) = 0LL;
        *((_QWORD *)a1 + 11) = 0LL;
        *((_DWORD *)a1 + 30) = 0;
        return 0;
      }
      v36 = 0;
      if ( *((int *)a1 + 22) > 0 )
      {
        v37 = 0LL;
        while ( 1 )
        {
          LOBYTE(v32) = 3;
          v38 = HMValidateHandleWithDescriptor(*(_QWORD *)(v37 + *((_QWORD *)a1 + 12)), v32, 0);
          v41 = v38;
          if ( !v38 )
          {
            break;
          }
          v42 = *(_DWORD *)(v38 + 80);
          if ( (v42 & 8) != 0 )
          {
            break;
          }
          if ( (v42 & 0x40) == 0 )
          {
            break;
          }
          v43 = *(_QWORD *)(W32GetUserGdiSessionState(v40, v39) + 40);
          if ( PsGetCurrentProcess(v45, v44, v46, v47) != v43 && !*(_QWORD *)(v41 + 24) )
          {
            break;
          }
          *(_QWORD *)(v37 + *((_QWORD *)a1 + 12)) = 0LL;
          v66[0] = *((_QWORD *)a1 + 12) + 8LL * v36;
          v66[1] = v41;
          HMAssignmentLock((__int64)v66, 0LL);
          ++v36;
          v37 += 8LL;
          if ( v36 >= *((_DWORD *)a1 + 22) )
          {
            goto LABEL_83;
          }
        }
        v48 = v36 - 1;
        if ( v48 >= 0 )
        {
          v49 = 8LL * v48;
          do
          {
            HMAssignmentUnlock(v49 + *((_QWORD *)a1 + 12));
            v49 -= 8LL;
            --v48;
          }
          while ( v48 >= 0 );
        }
        v35 = 1402;
        goto LABEL_48;
      }
LABEL_83:
      *((_QWORD *)a1 + 6) = a1;
      v60 = *((unsigned int *)a1 + 20);
      if ( (v60 & 0x40) == 0 )
      {
        v61 = *((_QWORD *)a1 + 3);
        if ( !v61 )
        {
          v62 = *(_QWORD *)(W32GetUserSessionState(v60, v32) + 37464);
          *((_QWORD *)a1 + 4) = v62;
          *(_QWORD *)(W32GetUserSessionState(v62, v63) + 37464) = a1;
LABEL_88:
          *((_DWORD *)a1 + 20) |= 0x100u;
          return 1;
        }
        if ( (v60 & 4) != 0 )
        {
          *((_QWORD *)a1 + 4) = *(_QWORD *)(v61 + 736);
          *(_QWORD *)(v61 + 736) = a1;
          goto LABEL_88;
        }
      }
      return 1;
    }
    v50 = *((_QWORD *)PtiCurrent() + 58);
    *((_QWORD *)a4 + 6) = 0LL;
    *(_OWORD *)((char *)a4 + 56) = 0LL;
    *(_OWORD *)((char *)a1 + 84) = *(_OWORD *)((char *)a4 + 28);
    *(_OWORD *)((char *)a1 + 100) = *(_OWORD *)((char *)a4 + 44);
    *(_OWORD *)((char *)a1 + 116) = *(_OWORD *)((char *)a4 + 60);
    *(_OWORD *)((char *)a1 + 132) = *(_OWORD *)((char *)a4 + 76);
    *((_DWORD *)a1 + 37) = *((_DWORD *)a4 + 23);
    *((_QWORD *)a1 + 11) = 0LL;
    *((_QWORD *)a1 + 12) = 0LL;
    v51 = (__int64 *)((char *)a4 + 32);
    v52 = *((_QWORD *)a4 + 4);
    v53 = (Gre::Base **)((char *)a4 + 32);
    if ( v52 )
    {
      if ( (int)GreReferenceObject(v52) < 0 )
      {
        GreDeleteObject(*v51);
        v54 = *((_QWORD *)a4 + 5);
        if ( v54 )
        {
          GreDeleteObject(v54);
        }
        return 0;
      }
      v53 = (Gre::Base **)(v66[0] + 32LL);
    }
    v55 = *((_QWORD *)a4 + 5);
    if ( v55 && (int)GreReferenceObject(v55) < 0 )
    {
      GreDeleteObject(*((_QWORD *)a4 + 5));
      v56 = *v51;
    }
    else
    {
      if ( *((_DWORD *)a1 + 35)
        && *((_DWORD *)a1 + 36)
        && *v53
        && (!*((_QWORD *)a4 + 5)
         || (unsigned int)GreExtGetObjectW(*v53, 32LL, (__int64)v67)
         && (unsigned int)GreExtGetObjectW(*((Gre::Base **)a4 + 5), 32LL, (__int64)v68)
         && (v68[2] == SDWORD2(v67[0]) >> 1 || v68[2] == DWORD2(v67[0]))
         && v68[1] >= SDWORD1(v67[0])) )
      {
        *((_QWORD *)a1 + 11) = *((_QWORD *)a4 + 4);
        v57 = (Gre::Base *)*((_QWORD *)a4 + 5);
        *((_QWORD *)a1 + 12) = v57;
        *((_QWORD *)a1 + 16) = ProcessAlphaBitmap(v57);
        GreSetBitmapOwner(*((_QWORD *)a1 + 11), 0LL);
        GreIncQuotaCount(v50);
        v58 = *((_QWORD *)a1 + 12);
        if ( v58 )
        {
          GreSetBitmapOwner(v58, 0LL);
          GreIncQuotaCount(v50);
        }
        v59 = *((_QWORD *)a1 + 16);
        if ( v59 )
        {
          GreSetBitmapOwner(v59, 0LL);
          GreIncQuotaCount(v50);
        }
        goto LABEL_83;
      }
      UserSetLastError(87);
      v65 = *((_QWORD *)a4 + 4);
      if ( v65 )
      {
        GreDereferenceObject(v65, 0);
      }
      v56 = *((_QWORD *)a4 + 5);
    }
    if ( v56 )
    {
      GreDereferenceObject(v56, 0);
    }
    return 0;
  }
  if ( (v13 & 8) == 0 )
  {
    v15 = *((_QWORD *)a4 + 4);
    if ( v15 )
    {
      GreDeleteObject(v15);
    }
    v16 = *((_QWORD *)a4 + 5);
    if ( v16 )
    {
      GreDeleteObject(v16);
    }
  }
LABEL_25:
  *((_QWORD *)a1 + 8) = 0LL;
  v14->Length = 0;
  *((_WORD *)a1 + 29) = 0;
  return 0;
}
