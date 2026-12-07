/*
 * XREFs of VidSchiAcquireSyncObject
 * Callers:
 *     VidSchWaitForSingleSyncObject
 * Callees:
 *     ?InsertTailListInstrumented@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VidSchiAcquireSyncObject(__int64 a1, __int64 a2, LARGE_INTEGER *a3)
{
  char v3; // r9
  char v4; // r11
  int v7; // edx
  LARGE_INTEGER v8; // r9
  LARGE_INTEGER *v9; // rax
  __int64 v12; // rcx
  int v13; // eax
  LARGE_INTEGER v14; // rcx
  LARGE_INTEGER v15; // rcx
  LARGE_INTEGER v16; // rcx
  __int64 v17; // rax
  LARGE_INTEGER v18; // rax
  LARGE_INTEGER v19; // rax
  int v20; // ecx
  int v21; // eax
  __int64 v22; // rax
  LARGE_INTEGER *v23; // r8
  LARGE_INTEGER **v24; // rcx
  LONGLONG v25; // rcx
  LARGE_INTEGER *v26; // r8
  LARGE_INTEGER **v27; // rax
  LARGE_INTEGER **v28; // rcx

  v3 = 0;
  v4 = 0;
  if ( *(_DWORD *)(a2 + 36) == 0x7FFFFFFF )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 25906;
    ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[88])(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Synchronization object already has LONG_MAX reference pending, can't reference more.\n",
      25906LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
  v7 = *(_DWORD *)(a2 + 48);
  switch ( v7 )
  {
    case 5:
LABEL_3:
      v8 = a3[100];
      if ( *(_BYTE *)(a2 + 29) )
      {
        goto LABEL_7;
      }
      v9 = *(LARGE_INTEGER **)(a2 + 72);
      if ( *(_BYTE *)(a2 + 30)
         ? v9->QuadPart >= (unsigned __int64)v8.QuadPart
         : (signed int)(v9->LowPart - v8.LowPart) >= 0 )
      {
        goto LABEL_7;
      }
      if ( *(_QWORD *)(a2 + 88) )
      {
        v22 = *(_QWORD *)(*(_QWORD *)(a3[11].QuadPart + 104) + 32LL);
        ++*(_DWORD *)(v22 + 876);
        a3[94].LowPart |= 8u;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 808));
        break;
      }
      if ( *(_BYTE *)(a2 + 31) )
      {
        if ( *(_BYTE *)(a2 + 28) )
        {
          v14 = *(LARGE_INTEGER *)(*(_QWORD *)(a2 + 304) + 40LL);
        }
        else
        {
          v13 = *(_DWORD *)(a2 + 48);
          if ( v13 == 2 )
          {
            v14 = *(LARGE_INTEGER *)(a2 + 72);
          }
          else
          {
            v14 = v13 == 6 ? *(LARGE_INTEGER *)(a2 + 168) : *(LARGE_INTEGER *)(a2 + 96);
          }
        }
        if ( a3[100].QuadPart <= (unsigned __int64)v14.QuadPart )
        {
          goto LABEL_34;
        }
      }
      goto LABEL_36;
    case 0:
      if ( *(_QWORD *)(a2 + 72) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 25924;
        ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[88])(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Trying to acquire mutex without corresponding signal having been submitted.\n",
          25924LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225473LL;
      }
      if ( !*(_QWORD *)(a2 + 64) )
      {
        v18 = a3[11];
        if ( !v18.QuadPart )
        {
          v18 = a3[12];
        }
        *(LARGE_INTEGER *)(a2 + 64) = v18;
        v3 = 1;
      }
      v19 = a3[11];
      if ( !v19.QuadPart )
      {
        v19 = a3[12];
      }
      *(LARGE_INTEGER *)(a2 + 72) = v19;
LABEL_45:
      if ( v3 )
      {
LABEL_7:
        a3[94].LowPart |= 1u;
        return 0LL;
      }
      break;
    case 1:
      v20 = *(_DWORD *)(a2 + 72);
      if ( !v20 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 25956;
        ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[88])(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Trying to acquire semaphore without corresponding signal having been submitted.\n",
          25956LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225473LL;
      }
      v21 = *(_DWORD *)(a2 + 64);
      if ( v21 )
      {
        v3 = 1;
        *(_DWORD *)(a2 + 64) = v21 - 1;
      }
      *(_DWORD *)(a2 + 72) = v20 - 1;
      goto LABEL_45;
    case 2:
      if ( *(_BYTE *)(a2 + 28) )
      {
        v15 = *(LARGE_INTEGER *)(*(_QWORD *)(a2 + 304) + 40LL);
      }
      else
      {
        v15 = *(LARGE_INTEGER *)(a2 + 72);
      }
      if ( v15.QuadPart >= (unsigned __int64)a3[100].QuadPart )
      {
        if ( *(_BYTE *)(a2 + 28) )
        {
          v16 = *(LARGE_INTEGER *)(*(_QWORD *)(a2 + 304) + 32LL);
        }
        else
        {
          v16 = *(LARGE_INTEGER *)(a2 + 80);
        }
        if ( v16.QuadPart >= (unsigned __int64)a3[100].QuadPart )
        {
          goto LABEL_7;
        }
        goto LABEL_34;
      }
      if ( *(_BYTE *)(a2 + 25) )
      {
LABEL_36:
        ++*(_DWORD *)(a2 + 40);
        v4 = 1;
        ++*(_DWORD *)(a3[11].QuadPart + 804);
        ++*(_DWORD *)(*(_QWORD *)(a3[11].QuadPart + 104) + 1844LL);
        v17 = *(_QWORD *)(*(_QWORD *)(a3[11].QuadPart + 104) + 32LL);
        ++*(_DWORD *)(v17 + 872);
        a3[94].LowPart |= 4u;
LABEL_34:
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 808));
        break;
      }
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 25992;
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[88])(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Trying to wait the fence without signal having been submitted.\n",
        25992LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225473LL;
    case 3:
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 26072;
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[88])(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Trying to wait on CpuNotification.\n",
        26072LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225473LL;
    case 4:
      goto LABEL_3;
  }
  if ( (unsigned int)(*(_DWORD *)(a2 + 48) - 4) <= 1 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 32LL);
    if ( *(_BYTE *)(v12 + 7059) )
    {
      InsertTailListInstrumented((KSPIN_LOCK *)v12, a3);
LABEL_16:
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 36));
      return 0LL;
    }
    v25 = v12 + 880;
    v26 = a3 + 96;
    v27 = *(LARGE_INTEGER ***)(v25 + 8);
    if ( *v27 == (LARGE_INTEGER *)v25 )
    {
      v26->QuadPart = v25;
      v26[1].QuadPart = (LONGLONG)v27;
      *v27 = v26;
      *(_QWORD *)(v25 + 8) = v26;
      goto LABEL_16;
    }
LABEL_54:
    __fastfail(3u);
  }
  v23 = a3 + 96;
  if ( v4 )
  {
    v28 = *(LARGE_INTEGER ***)(a2 + 200);
    if ( *v28 != (LARGE_INTEGER *)(a2 + 192) )
    {
      goto LABEL_54;
    }
    v23->QuadPart = a2 + 192;
    v23[1].QuadPart = (LONGLONG)v28;
    *v28 = v23;
    *(_QWORD *)(a2 + 200) = v23;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 36));
    return 0LL;
  }
  else
  {
    v24 = *(LARGE_INTEGER ***)(a2 + 184);
    if ( *v24 != (LARGE_INTEGER *)(a2 + 176) )
    {
      goto LABEL_54;
    }
    v23->QuadPart = a2 + 176;
    v23[1].QuadPart = (LONGLONG)v24;
    *v24 = v23;
    *(_QWORD *)(a2 + 184) = v23;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 36));
    return 0LL;
  }
}
