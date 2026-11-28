/*
 * XREFs of HidpQueryIdForClientPdo @ 0x18003DF58
 * Callers:
 *     HidpPdoPnp @ 0x18003CB58 (HidpPdoPnp.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x180002CB4 (RtlStringCbPrintfW.c)
 *     RtlStringCchCopyW @ 0x180012DCC (RtlStringCchCopyW.c)
 *     WStrLen @ 0x1800151AC (WStrLen.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x1800155D8 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     MemDup @ 0x1800162E0 (MemDup.c)
 *     TraceLoggingStrSafeOverflow @ 0x18001E93C (TraceLoggingStrSafeOverflow.c)
 *     memmove @ 0x180028140 (memmove.c)
 *     HidpCallDriverSynchronous @ 0x18003E3A0 (HidpCallDriverSynchronous.c)
 *     SubstituteBusNames @ 0x18003E50C (SubstituteBusNames.c)
 *     BuildCompatibleID @ 0x18003EBA8 (BuildCompatibleID.c)
 */

__int64 __fastcall HidpQueryIdForClientPdo(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rbp
  _QWORD *v4; // r14
  int v7; // edx
  int v8; // edx
  int v9; // edx
  NTSTATUS v10; // edi
  wchar_t *v11; // r15
  int v12; // eax
  wchar_t *Pool2; // rbx
  int v14; // eax
  __int64 v15; // rax
  wchar_t *v16; // rcx
  void *v18; // rbx
  _DWORD *v19; // rax
  void *v20; // rbx
  unsigned int *v21; // r8
  unsigned int i; // r9d
  _WORD *v23; // r14
  __int64 v24; // rbx
  wchar_t *v25; // rax
  __int64 v26; // rbp
  _WORD *v27; // rax
  char *v28; // rax
  char *v29; // r12
  size_t v30; // rbx
  char v31; // dl

  v2 = *(_QWORD *)(a2 + 184);
  v3 = a1 + 32;
  v4 = *(_QWORD **)(a1 + 96);
  v7 = *(_DWORD *)(v2 + 8);
  if ( !v7 )
  {
    *(_OWORD *)(v2 - 72) = *(_OWORD *)v2;
    *(_OWORD *)(v2 - 56) = *(_OWORD *)(v2 + 16);
    *(_OWORD *)(v2 - 40) = *(_OWORD *)(v2 + 32);
    *(_QWORD *)(v2 - 24) = *(_QWORD *)(v2 + 48);
    *(_BYTE *)(v2 - 69) = 0;
    v10 = HidpCallDriverSynchronous(v4[4], a2, v2);
    if ( v10 < 0 )
      return (unsigned int)v10;
    v11 = *(wchar_t **)(a2 + 56);
    v12 = WStrLen(v11);
    Pool2 = (wchar_t *)ExAllocatePool2(256LL, 2LL * (unsigned int)(v12 + 2), 1130654024LL);
    if ( !Pool2 )
    {
      v10 = -1073741668;
      *(_QWORD *)(a2 + 56) = MmBadPointer;
      goto LABEL_13;
    }
    v14 = WStrLen(v11);
    v10 = RtlStringCchCopyW(Pool2, (unsigned int)(v14 + 2), v11);
    if ( v10 < 0 )
    {
      v31 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v31,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          v4[88],
          2u,
          2u,
          0x27u,
          (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
          *(_DWORD *)(v3 + 8),
          *(_QWORD *)(v3 + 48),
          v10);
      TraceLoggingStrSafeOverflow();
    }
    else
    {
      Pool2[(unsigned int)WStrLen(Pool2) + 1] = 0;
      v15 = SubstituteBusNames(Pool2, v4 + 4, v3);
      if ( v15 )
      {
        *(_QWORD *)(a2 + 56) = v15;
      }
      else
      {
        v10 = -1073741668;
        *(_QWORD *)(a2 + 56) = MmBadPointer;
      }
    }
    v16 = Pool2;
LABEL_12:
    ExFreePoolWithTag(v16, 0);
LABEL_13:
    ExFreePoolWithTag(v11, 0);
    return (unsigned int)v10;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    *(_OWORD *)(v2 - 72) = *(_OWORD *)v2;
    *(_OWORD *)(v2 - 56) = *(_OWORD *)(v2 + 16);
    *(_OWORD *)(v2 - 40) = *(_OWORD *)(v2 + 32);
    *(_QWORD *)(v2 - 24) = *(_QWORD *)(v2 + 48);
    *(_BYTE *)(v2 - 69) = 0;
    v10 = HidpCallDriverSynchronous(v4[4], a2, v2);
    if ( v10 < 0 )
      return (unsigned int)v10;
    v18 = *(void **)(a2 + 56);
    *(_QWORD *)(a2 + 56) = MmBadPointer;
    v11 = (wchar_t *)SubstituteBusNames(v18, v4 + 4, v3);
    ExFreePoolWithTag(v18, 0);
    if ( !v11 )
      return (unsigned int)-1073741670;
    v23 = (_WORD *)BuildCompatibleID(a1);
    if ( !v23 )
    {
      v10 = -1073741670;
      goto LABEL_13;
    }
    LODWORD(v24) = 0;
    if ( *v11 )
    {
      v25 = v11;
      do
      {
        v24 = (unsigned int)WStrLen(v25) + 1 + (unsigned int)v24;
        v25 = &v11[v24];
      }
      while ( *v25 );
    }
    LODWORD(v26) = 0;
    if ( *v23 )
    {
      v27 = v23;
      do
      {
        v26 = (unsigned int)WStrLen(v27) + 1 + (unsigned int)v26;
        v27 = &v23[v26];
      }
      while ( *v27 );
    }
    v28 = (char *)ExAllocatePool2(256LL, 2LL * (unsigned int)(v24 + v26 + 1), 1130654024LL);
    v29 = v28;
    if ( v28 )
    {
      v30 = 2LL * (unsigned int)v24;
      memmove(v28, v11, v30);
      memmove(&v29[v30], v23, 2LL * (unsigned int)(v26 + 1));
      *(_QWORD *)(a2 + 56) = v29;
    }
    else
    {
      v10 = -1073741670;
    }
    v16 = v23;
    goto LABEL_12;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v19 = (_DWORD *)ExAllocatePool2(256LL, 4LL, 1130654024LL);
    *(_QWORD *)(a2 + 56) = v19;
    if ( v19 )
    {
      *v19 = 0;
      return 0;
    }
    return (unsigned int)-1073741670;
  }
  if ( v9 == 1 )
  {
    v20 = MemDup(a1, L"0000", 0xAu);
    if ( v20 )
    {
      v21 = (unsigned int *)v4[38];
      for ( i = 0; i < *v21; ++i )
      {
        if ( *(_QWORD *)&v21[2 * i + 2] == *(_QWORD *)(v3 + 48) )
        {
          if ( RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v20, 0xAuLL, L"%04x") < 0 )
          {
            ExFreePoolWithTag(v20, 0);
            v20 = 0LL;
          }
          break;
        }
      }
      *(_QWORD *)(a2 + 56) = v20;
      return 0;
    }
    return (unsigned int)-1073741670;
  }
  return *(unsigned int *)(a2 + 48);
}
