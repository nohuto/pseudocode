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
        unsigned int a2,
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
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // edi
  int v19; // ebx
  unsigned int v20; // esi
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rcx
  unsigned int v25; // r12d
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r15
  __int64 v29; // rdx
  unsigned int j; // ecx
  __int64 v31; // rcx
  size_t v32; // rdi
  __int64 v33; // rdx
  volatile void *v34; // rbx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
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
    if ( a2 != a6 )
    {
      *a7 = xxxDefWindowProc(a1, a2, a3, a4);
      return 0LL;
    }
    *(_WORD *)(v8 + 42) = 4096;
    v12 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL);
    v13 = *(unsigned __int16 *)(W32GetUserSessionState(53248LL) + 58668);
    v15 = (a5 & 0x2FFFu) - 666;
    v16 = *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v14) + 21056) + 2 * v15 + 328);
    if ( v12 + v13 >= (unsigned int)v16 )
    {
      v39 = *((_QWORD *)a1 + 35);
      if ( v39 )
      {
        for ( i = 0; i < *(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL); ++i )
        {
          if ( *(_BYTE *)(i + v39) )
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
      v17 = *((_QWORD *)a1 + 5);
      v18 = *(_DWORD *)(v17 + 248);
      v19 = *(_DWORD *)(v17 + 200);
      v20 = v18 + v19 + *(unsigned __int16 *)(W32GetUserSessionState(v16) + 58668);
      v22 = *(_QWORD *)(W32GetUserSessionState(v21) + 21056);
      if ( v20 < *(unsigned __int16 *)(v22 + 2 * v15 + 328) )
      {
        goto LABEL_12;
      }
      v23 = *(_QWORD *)(W32GetUserSessionState(v22) + 21056);
      v25 = *(unsigned __int16 *)(v23 + 2 * v15 + 328) - *(unsigned __int16 *)(W32GetUserSessionState(v24) + 58668);
      v28 = Win32AllocPoolZInit(v25, 1937208149LL);
      if ( !v28 )
      {
        goto LABEL_12;
      }
      PtiCurrent(v27, v26);
      Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
        BugCheckParameter2,
        v28,
        (__int64)Win32FreePool);
      v29 = *((_QWORD *)a1 + 35);
      if ( v29 )
      {
        for ( j = 0; j < *(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL); ++j )
        {
          if ( *(_BYTE *)(j + v29) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2623);
            break;
          }
        }
        Win32FreePool(*((void **)a1 + 35));
        *((_QWORD *)a1 + 35) = 0LL;
      }
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL) = 0;
      v31 = *((_QWORD *)a1 + 5);
      v32 = *(unsigned int *)(v31 + 200);
      if ( (_DWORD)v32 )
      {
        v34 = xxxClientAllocWindowClassExtraBytes((unsigned int)v32, v29);
        if ( !v34 || (v31 = *((_QWORD *)a1 + 5), (*(_WORD *)(v31 + 42) & 0xC000) != 0) )
        {
LABEL_23:
          Win32RawOptionalLockedItem<void,0>::~Win32RawOptionalLockedItem<void,0>(BugCheckParameter2, v33);
LABEL_12:
          *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) &= ~0x1000u;
          return 0LL;
        }
      }
      else
      {
        v34 = 0LL;
      }
      v35 = *(_QWORD *)(v31 + 296);
      if ( v35 )
      {
        if ( v34 )
        {
          RtlCopyVolatileMemory(v34, (const volatile void *)(v35 + v25), v32);
        }
        v36 = *((_QWORD *)a1 + 5);
        v37 = *(_QWORD *)(v36 + 296);
        *(_QWORD *)(v36 + 296) = v34;
        *(_DWORD *)(*((_QWORD *)a1 + 5) + 200LL) = v32;
        xxxClientFreeWindowClassExtraBytes((__int64)a1, v37);
        if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0xC000) != 0 )
        {
          goto LABEL_23;
        }
      }
      else
      {
        *(_QWORD *)(v31 + 296) = v34;
        *(_DWORD *)(*((_QWORD *)a1 + 5) + 200LL) = v32;
      }
      Win32RawLockedItemBase<void,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 0);
      *((_QWORD *)a1 + 35) = v28;
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL) = v25;
      Win32RawOptionalLockedItem<void,0>::~Win32RawOptionalLockedItem<void,0>(BugCheckParameter2, v38);
      v11 = a5;
    }
    *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) = v11;
    *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) &= ~0x1000u;
  }
  return 1LL;
}
