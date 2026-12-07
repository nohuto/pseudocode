/*
 * XREFs of ??1EUDCCountRegion@@QEAA@XZ
 * Callers:
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     GreExtTextOutW
 *     GreGetTextCharsetInfo
 *     GreGetTextExtentW
 *     GreGetTextMetricsW
 *     NtGdiExtEscape
 *     NtGdiExtTextOutW
 *     NtGdiFontIsLinked
 *     NtGdiGetCharABCWidthsW
 *     NtGdiGetCharacterPlacementW
 *     NtGdiGetCharWidthInfo
 *     NtGdiGetCharWidthW
 *     NtGdiGetEmbUFI
 *     NtGdiGetETM
 *     NtGdiGetFontData
 *     NtGdiGetFontUnicodeRanges
 *     NtGdiGetGlyphIndicesWInternal
 *     NtGdiGetGlyphOutline
 *     NtGdiGetKerningPairs
 *     NtGdiGetLinkedUFIs
 *     NtGdiGetOutlineTextMetricsInternalW
 *     NtGdiGetRealizationInfo
 *     NtGdiGetStringBitmapW
 *     NtGdiGetTextCharsetInfo
 *     NtGdiGetTextExtent
 *     NtGdiGetTextExtentExW
 *     NtGdiGetTextMetricsW
 *     NtGdiGetUFI
 *     NtGdiGetWidthTable
 *     NtGdiPolyTextOutW
 *     NtGdiQueryFontAssocInfo
 *     NtGdiStartDoc
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall EUDCCountRegion::~EUDCCountRegion(EUDCCountRegion *this)
{
  __int64 v2; // r14
  __int64 v3; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 *ThreadWin32Thread; // rax
  __int64 *v6; // rbx
  __int64 v7; // r8
  char v8; // dl
  struct _KTHREAD *v9; // rbp
  __int64 v10; // rsi
  __int64 *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rsi
  _QWORD *v14; // rcx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v18; // ebx
  __int64 v19; // rax
  int v20; // edx
  unsigned __int64 i; // rcx
  int v22; // eax

  if ( *((_DWORD *)this + 8) )
  {
    PopThreadGuardedObject((__int64)this);
    *((_DWORD *)this + 8) = 0;
  }
  v2 = *((_QWORD *)this + 5);
  v3 = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v3 = *ThreadWin32Thread;
    }
  }
  v6 = (__int64 *)((v3 + 8) & -(__int64)(v3 != 0));
  if ( v6 )
  {
    if ( (*v6 & 0xFFFFFFFFFFFF0000uLL) != 0 && (*v6 & 0x10000) == 0 )
    {
      v20 = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v22 = i;
        v7 = *v6;
        if ( !_bittest64(&v7, i) )
        {
          v22 = v20;
        }
        v20 = v22;
      }
      if ( v22 > 16 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v22);
      }
    }
    v8 = *(_BYTE *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0x18);
    *(_BYTE *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0x18) = v8 + 1;
    if ( !v8 )
    {
      *v6 |= 0x10000uLL;
    }
  }
  W32AcquirePushLockSharedEx((PULONG_PTR)(v2 + 8608), 2u);
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 5) + 8636LL));
  W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)(*((_QWORD *)this + 5) + 8608LL), 2u);
  v9 = KeGetCurrentThread();
  v10 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (v18 = W32GetCurrentWin32kSessionId(),
        v19 = PsGetCurrentThreadProcess(),
        v18 == (unsigned int)PsGetProcessSessionIdEx(v19)) )
  {
    v11 = (__int64 *)PsGetThreadWin32Thread((__int64)v9);
    if ( v11 )
    {
      v10 = *v11;
    }
  }
  v12 = v10 + 8;
  v13 = -v10;
  v14 = (_QWORD *)(v12 & -(__int64)(v13 != 0));
  if ( v14 )
  {
    if ( (*(_BYTE *)((v12 & -(__int64)(v13 != 0)) + 0x18))-- == 1 )
    {
      *v14 &= ~0x10000uLL;
    }
    if ( !*v14 )
    {
      GrepOnAllLocksReleased();
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    PopThreadGuardedObject((__int64)this);
    *((_DWORD *)this + 8) = 0;
  }
}
