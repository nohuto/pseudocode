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
  __int64 v17; // rcx
  __int64 UserSessionState; // rax
  __int64 v19; // r10
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // r10
  int v27; // eax
  int v28; // ecx
  __int64 v29; // rdx
  int v30; // r8d
  __int64 v31; // rdx
  int v32; // r8d
  __int64 v33; // r9
  int v34; // ecx
  int v35; // r14d
  __int64 v36; // r12
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r15
  int v41; // eax
  __int64 v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  int v47; // r14d
  __int64 v48; // rbx
  __int64 v49; // r12
  __int64 *v50; // r14
  __int64 v51; // rcx
  Gre::Base **v52; // r15
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  Gre::Base *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v63; // rcx
  _QWORD v64[4]; // [rsp+30h] [rbp-B8h] BYREF
  _OWORD v65[2]; // [rsp+50h] [rbp-98h] BYREF
  _DWORD v66[12]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE v67[72]; // [rsp+A0h] [rbp-48h] BYREF
  struct _UNICODE_STRING *v69; // [rsp+100h] [rbp+18h]

  v69 = a3;
  v64[0] = a4;
  v8 = 0LL;
  memset(v65, 0, sizeof(v65));
  memset(v66, 0, 32);
  DpiDependentMetric = a6;
  if ( !a6 )
  {
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(7, DpiForSystem);
    a3 = v69;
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
  v64[3] = (char *)a1 + 56;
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
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v67);
      UserSessionState = W32GetUserSessionState(v17);
      *((_WORD *)a1 + 36) = (int)RtlStringCchCopyW((char *)(UserSessionState + 42916), 256LL, (char *)a2->Buffer) < 0
                          ? 0
                          : UserAddAtomEx(v19, 0LL, 2LL);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v67);
      if ( !*((_WORD *)a1 + 36) )
      {
        if ( (v13 & 8) == 0 )
        {
          v20 = *((_QWORD *)a4 + 4);
          if ( v20 )
          {
            GreDeleteObject(v20);
          }
          v21 = *((_QWORD *)a4 + 5);
          if ( v21 )
          {
            GreDeleteObject(v21);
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
        v22 = *((unsigned __int16 *)a1 + 36);
        if ( (_WORD)v22 )
        {
          UserDeleteAtom(v22);
          *((_WORD *)a1 + 36) = 0;
        }
        return 0;
      }
    }
    v23 = (unsigned int)(*((_DWORD *)a4 + 6) | *((_DWORD *)a1 + 20));
    *((_DWORD *)a1 + 20) = v23;
    *((_WORD *)a1 + 37) = *((_WORD *)a4 + 8);
    *((_DWORD *)a1 + 19) = DpiDependentMetric;
    if ( (v23 & 8) != 0 )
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
      v24 = *((_QWORD *)a1 + 12);
      v25 = v24 + *((_QWORD *)a4 + 14);
      *((_QWORD *)a1 + 13) = v25;
      v26 = v24 + *((_QWORD *)a4 + 15);
      *((_QWORD *)a1 + 14) = v26;
      v27 = 0;
      v28 = *((_DWORD *)a1 + 23);
      if ( v28 > 0 )
      {
        v29 = 0LL;
        do
        {
          v30 = *(_DWORD *)(v29 + v25);
          if ( v30 < 0 || v30 >= *((_DWORD *)a1 + 22) )
          {
            goto LABEL_47;
          }
          ++v27;
          v29 += 4LL;
        }
        while ( v27 < v28 );
      }
      v31 = 0LL;
      v32 = *((_DWORD *)a1 + 23);
      if ( v28 > 0 )
      {
        v33 = 0LL;
        do
        {
          v32 = *((_DWORD *)a1 + 23);
          if ( (unsigned int)(100 * *(_DWORD *)(v33 + v26)) >= 6 )
          {
            break;
          }
          v31 = (unsigned int)(v31 + 1);
          v33 += 4LL;
        }
        while ( (int)v31 < v28 );
      }
      if ( (_DWORD)v31 == v32 )
      {
LABEL_47:
        v34 = 87;
LABEL_48:
        UserSetLastError(v34);
        Win32FreePool(*((void **)a1 + 12));
        *((_QWORD *)a1 + 12) = 0LL;
        *((_QWORD *)a1 + 13) = 0LL;
        *((_QWORD *)a1 + 14) = 0LL;
        *((_QWORD *)a1 + 11) = 0LL;
        *((_DWORD *)a1 + 30) = 0;
        return 0;
      }
      v35 = 0;
      if ( *((int *)a1 + 22) > 0 )
      {
        v36 = 0LL;
        while ( 1 )
        {
          LOBYTE(v31) = 3;
          v37 = HMValidateHandleWithDescriptor(*(_QWORD *)(v36 + *((_QWORD *)a1 + 12)), v31, 0);
          v40 = v37;
          if ( !v37 )
          {
            break;
          }
          v41 = *(_DWORD *)(v37 + 80);
          if ( (v41 & 8) != 0 )
          {
            break;
          }
          if ( (v41 & 0x40) == 0 )
          {
            break;
          }
          v42 = *(_QWORD *)(W32GetUserGdiSessionState(v39, v38) + 40);
          if ( PsGetCurrentProcess(v44, v43, v45, v46) != v42 && !*(_QWORD *)(v40 + 24) )
          {
            break;
          }
          *(_QWORD *)(v36 + *((_QWORD *)a1 + 12)) = 0LL;
          v64[0] = *((_QWORD *)a1 + 12) + 8LL * v35;
          v64[1] = v40;
          HMAssignmentLock((__int64)v64, 0LL);
          ++v35;
          v36 += 8LL;
          if ( v35 >= *((_DWORD *)a1 + 22) )
          {
            goto LABEL_83;
          }
        }
        v47 = v35 - 1;
        if ( v47 >= 0 )
        {
          v48 = 8LL * v47;
          do
          {
            HMAssignmentUnlock(v48 + *((_QWORD *)a1 + 12));
            v48 -= 8LL;
            --v47;
          }
          while ( v47 >= 0 );
        }
        v34 = 1402;
        goto LABEL_48;
      }
LABEL_83:
      *((_QWORD *)a1 + 6) = a1;
      v59 = *((unsigned int *)a1 + 20);
      if ( (v59 & 0x40) == 0 )
      {
        v60 = *((_QWORD *)a1 + 3);
        if ( !v60 )
        {
          v61 = *(_QWORD *)(W32GetUserSessionState(v59) + 37464);
          *((_QWORD *)a1 + 4) = v61;
          *(_QWORD *)(W32GetUserSessionState(v61) + 37464) = a1;
LABEL_88:
          *((_DWORD *)a1 + 20) |= 0x100u;
          return 1;
        }
        if ( (v59 & 4) != 0 )
        {
          *((_QWORD *)a1 + 4) = *(_QWORD *)(v60 + 736);
          *(_QWORD *)(v60 + 736) = a1;
          goto LABEL_88;
        }
      }
      return 1;
    }
    v49 = *((_QWORD *)PtiCurrent(v23, (__int64)a2) + 58);
    *((_QWORD *)a4 + 6) = 0LL;
    *(_OWORD *)((char *)a4 + 56) = 0LL;
    *(_OWORD *)((char *)a1 + 84) = *(_OWORD *)((char *)a4 + 28);
    *(_OWORD *)((char *)a1 + 100) = *(_OWORD *)((char *)a4 + 44);
    *(_OWORD *)((char *)a1 + 116) = *(_OWORD *)((char *)a4 + 60);
    *(_OWORD *)((char *)a1 + 132) = *(_OWORD *)((char *)a4 + 76);
    *((_DWORD *)a1 + 37) = *((_DWORD *)a4 + 23);
    *((_QWORD *)a1 + 11) = 0LL;
    *((_QWORD *)a1 + 12) = 0LL;
    v50 = (__int64 *)((char *)a4 + 32);
    v51 = *((_QWORD *)a4 + 4);
    v52 = (Gre::Base **)((char *)a4 + 32);
    if ( v51 )
    {
      if ( (int)GreReferenceObject(v51) < 0 )
      {
        GreDeleteObject(*v50);
        v53 = *((_QWORD *)a4 + 5);
        if ( v53 )
        {
          GreDeleteObject(v53);
        }
        return 0;
      }
      v52 = (Gre::Base **)(v64[0] + 32LL);
    }
    v54 = *((_QWORD *)a4 + 5);
    if ( v54 && (int)GreReferenceObject(v54) < 0 )
    {
      GreDeleteObject(*((_QWORD *)a4 + 5));
      v55 = *v50;
    }
    else
    {
      if ( *((_DWORD *)a1 + 35)
        && *((_DWORD *)a1 + 36)
        && *v52
        && (!*((_QWORD *)a4 + 5)
         || (unsigned int)GreExtGetObjectW(*v52, 32LL, (__int64)v65)
         && (unsigned int)GreExtGetObjectW(*((Gre::Base **)a4 + 5), 32LL, (__int64)v66)
         && (v66[2] == SDWORD2(v65[0]) >> 1 || v66[2] == DWORD2(v65[0]))
         && v66[1] >= SDWORD1(v65[0])) )
      {
        *((_QWORD *)a1 + 11) = *((_QWORD *)a4 + 4);
        v56 = (Gre::Base *)*((_QWORD *)a4 + 5);
        *((_QWORD *)a1 + 12) = v56;
        *((_QWORD *)a1 + 16) = ProcessAlphaBitmap(v56);
        GreSetBitmapOwner(*((_QWORD *)a1 + 11), 0LL);
        GreIncQuotaCount(v49);
        v57 = *((_QWORD *)a1 + 12);
        if ( v57 )
        {
          GreSetBitmapOwner(v57, 0LL);
          GreIncQuotaCount(v49);
        }
        v58 = *((_QWORD *)a1 + 16);
        if ( v58 )
        {
          GreSetBitmapOwner(v58, 0LL);
          GreIncQuotaCount(v49);
        }
        goto LABEL_83;
      }
      UserSetLastError(87);
      v63 = *((_QWORD *)a4 + 4);
      if ( v63 )
      {
        GreDereferenceObject(v63, 0);
      }
      v55 = *((_QWORD *)a4 + 5);
    }
    if ( v55 )
    {
      GreDereferenceObject(v55, 0);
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
