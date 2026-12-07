/*
 * XREFs of xxxValidateClassAndSize
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     xxxMenuWindowProc
 * Callees:
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??1?$Win32RawOptionalLockedItem@X$0A@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@X$0A@$00$00$00@@AEAAX_N0@Z
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyVolatileMemory
 *     xxxClientAllocWindowClassExtraBytes
 *     xxxClientFreeWindowClassExtraBytes
 *     xxxDefWindowProc
 */

__int64 __fastcall xxxValidateClassAndSize(
        struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        int a6,
        _QWORD *a7)
{
  __int64 v8; // r10
  __int16 v9; // ax
  __int16 v11; // si
  int v12; // edi
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // edi
  int v21; // ebx
  unsigned int v22; // esi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int v30; // r12d
  __int64 v31; // r15
  __int64 v32; // rdx
  unsigned int j; // ecx
  __int64 v34; // rcx
  size_t v35; // rdi
  __int64 v36; // rdx
  volatile void *v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rdx
  unsigned int i; // ecx
  ULONG_PTR BugCheckParameter2[4]; // [rsp+20h] [rbp-48h] BYREF

  *a7 = 0LL;
  v8 = *((_QWORD *)a1 + 5);
  v9 = *(_WORD *)(v8 + 42);
  if ( (v9 & 0xD000) != 0 )
  {
    if ( (v9 & 0x1000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 2528);
    }
    return 0LL;
  }
  v11 = a5;
  if ( v9 != a5 )
  {
    if ( v9 )
    {
      return 0LL;
    }
    if ( (_DWORD)a2 != a6 )
    {
      *a7 = xxxDefWindowProc(a1, a2, a3, a4);
      return 0LL;
    }
    *(_WORD *)(v8 + 42) = 4096;
    v12 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL);
    v13 = *(unsigned __int16 *)(W32GetUserSessionState(53248LL, a2) + 58668);
    v16 = (a5 & 0x2FFFu) - 666;
    v18 = *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v15, v14) + 21056) + 2 * v16 + 328);
    if ( v12 + v13 >= (unsigned int)v18 )
    {
      v42 = *((_QWORD *)a1 + 35);
      if ( v42 )
      {
        for ( i = 0; i < *(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL); ++i )
        {
          if ( *(_BYTE *)(i + v42) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2710);
            break;
          }
        }
        memset_0(*((void **)a1 + 35), 0, *(unsigned int *)(*((_QWORD *)a1 + 5) + 248LL));
      }
    }
    else
    {
      v19 = *((_QWORD *)a1 + 5);
      v20 = *(_DWORD *)(v19 + 248);
      v21 = *(_DWORD *)(v19 + 200);
      v22 = v20 + v21 + *(unsigned __int16 *)(W32GetUserSessionState(v18, v17) + 58668);
      v26 = *(_QWORD *)(W32GetUserSessionState(v24, v23) + 21056);
      if ( v22 < *(unsigned __int16 *)(v26 + 2 * v16 + 328) )
      {
        goto LABEL_12;
      }
      v27 = *(_QWORD *)(W32GetUserSessionState(v26, v25) + 21056);
      v30 = *(unsigned __int16 *)(v27 + 2 * v16 + 328) - *(unsigned __int16 *)(W32GetUserSessionState(v29, v28) + 58668);
      v31 = Win32AllocPoolZInit(v30, 1937208149LL);
      if ( !v31 )
      {
        goto LABEL_12;
      }
      PtiCurrent();
      Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
        BugCheckParameter2,
        v31,
        (__int64)Win32FreePool);
      v32 = *((_QWORD *)a1 + 35);
      if ( v32 )
      {
        for ( j = 0; j < *(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL); ++j )
        {
          if ( *(_BYTE *)(j + v32) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2623);
            break;
          }
        }
        Win32FreePool(*((void **)a1 + 35));
        *((_QWORD *)a1 + 35) = 0LL;
      }
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL) = 0;
      v34 = *((_QWORD *)a1 + 5);
      v35 = *(unsigned int *)(v34 + 200);
      if ( (_DWORD)v35 )
      {
        v37 = xxxClientAllocWindowClassExtraBytes((unsigned int)v35, v32);
        if ( !v37 || (v34 = *((_QWORD *)a1 + 5), (*(_WORD *)(v34 + 42) & 0xC000) != 0) )
        {
LABEL_23:
          Win32RawOptionalLockedItem<void,0>::~Win32RawOptionalLockedItem<void,0>(BugCheckParameter2, v36);
LABEL_12:
          *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) &= ~0x1000u;
          return 0LL;
        }
      }
      else
      {
        v37 = 0LL;
      }
      v38 = *(_QWORD *)(v34 + 296);
      if ( v38 )
      {
        if ( v37 )
        {
          RtlCopyVolatileMemory(v37, (const volatile void *)(v38 + v30), v35);
        }
        v39 = *((_QWORD *)a1 + 5);
        v40 = *(_QWORD *)(v39 + 296);
        *(_QWORD *)(v39 + 296) = v37;
        *(_DWORD *)(*((_QWORD *)a1 + 5) + 200LL) = v35;
        xxxClientFreeWindowClassExtraBytes((__int64)a1, v40);
        if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0xC000) != 0 )
        {
          goto LABEL_23;
        }
      }
      else
      {
        *(_QWORD *)(v34 + 296) = v37;
        *(_DWORD *)(*((_QWORD *)a1 + 5) + 200LL) = v35;
      }
      Win32RawLockedItemBase<void,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 0);
      *((_QWORD *)a1 + 35) = v31;
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL) = v30;
      Win32RawOptionalLockedItem<void,0>::~Win32RawOptionalLockedItem<void,0>(BugCheckParameter2, v41);
      v11 = a5;
    }
    *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) = v11;
    *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) &= ~0x1000u;
  }
  return 1LL;
}
