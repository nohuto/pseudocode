/*
 * XREFs of SiGetEspFromFirmware @ 0x18035F588
 * Callers:
 *     SiGetEfiSystemDevice @ 0x18035F3D8 (SiGetEfiSystemDevice.c)
 * Callees:
 *     _wcsicmp @ 0x1801FF894 (_wcsicmp.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     SiBootEntryGetNtFilePath @ 0x18035F1F8 (SiBootEntryGetNtFilePath.c)
 *     SiGetEfiBootEntryById @ 0x18035F3B4 (SiGetEfiBootEntryById.c)
 *     SiIsValidWindowsBootEntry @ 0x18035FA0C (SiIsValidWindowsBootEntry.c)
 *     BiAcquirePrivilege @ 0x1803604D8 (BiAcquirePrivilege.c)
 *     BiAdjustPrivilege @ 0x18036058C (BiAdjustPrivilege.c)
 */

__int64 __fastcall SiGetEspFromFirmware(__int64 a1, void *a2, int a3)
{
  ULONG v3; // esi
  void *v4; // r15
  ULONG *v5; // r12
  int *v6; // r13
  wchar_t *v7; // rdi
  wchar_t *v8; // r14
  __int64 result; // rax
  void *i; // rcx
  NTSTATUS v11; // ebx
  ULONG v12; // eax
  PVOID Heap; // rax
  ULONG v14; // eax
  _BOOT_OPTIONS *v15; // rax
  ULONG v16; // esi
  unsigned int *EfiBootEntryById; // rax
  unsigned int *v18; // rsi
  int NtFilePath; // eax
  char IsValidWindowsBootEntry; // al
  ULONG v21; // esi
  ULONG *j; // rcx
  ULONG v23; // eax
  ULONG *v24; // rax
  ULONG k; // ebx
  unsigned int *v26; // rax
  unsigned int *v27; // rsi
  int v28; // eax
  _WORD *v29; // rdx
  __int64 v30; // rax
  ULONG v31; // eax
  PVOID v32; // [rsp+20h] [rbp-28h] BYREF
  __int64 v33; // [rsp+28h] [rbp-20h] BYREF
  PVOID P[3]; // [rsp+30h] [rbp-18h] BYREF
  ULONG BufferLength; // [rsp+90h] [rbp+48h] BYREF
  void *v36; // [rsp+98h] [rbp+50h]
  int v37; // [rsp+A0h] [rbp+58h] BYREF
  ULONG Count; // [rsp+A8h] [rbp+60h] BYREF

  v37 = a3;
  v36 = a2;
  BufferLength = a1;
  v3 = 0;
  Count = 0;
  v4 = 0LL;
  v33 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  P[0] = 0LL;
  v7 = 0LL;
  v32 = 0LL;
  v8 = 0LL;
  result = BiAcquirePrivilege(a1, &v33);
  if ( (int)result >= 0 )
  {
    BufferLength = 0;
    for ( i = 0LL; ; i = Heap )
    {
      v11 = NtEnumerateBootEntries(i, &BufferLength);
      if ( v11 != -1073741789 )
        break;
      v12 = BufferLength;
      if ( v3 >= BufferLength )
        goto LABEL_47;
      if ( v4 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
        v12 = BufferLength;
      }
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      v4 = Heap;
      if ( !Heap )
        goto LABEL_9;
      v3 = BufferLength;
    }
    if ( v11 >= 0 )
    {
      if ( BufferLength )
      {
        v14 = 24;
        BufferLength = 24;
        while ( 1 )
        {
          if ( v6 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
            v14 = BufferLength;
          }
          v15 = (_BOOT_OPTIONS *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
          v6 = (int *)v15;
          if ( !v15 )
            break;
          v16 = BufferLength;
          v11 = NtQueryBootOptions(v15, &BufferLength);
          if ( v11 == -1073741789 )
          {
            v14 = BufferLength;
            if ( v16 < BufferLength )
              continue;
          }
          if ( v11 < 0 )
            goto LABEL_47;
          EfiBootEntryById = SiGetEfiBootEntryById((unsigned int *)v4, v6[3]);
          v18 = EfiBootEntryById;
          if ( EfiBootEntryById
            && (NtFilePath = SiBootEntryGetNtFilePath((__int64)EfiBootEntryById, (_FILE_PATH **)P),
                v7 = (wchar_t *)P[0],
                v11 = NtFilePath,
                NtFilePath >= 0) )
          {
            IsValidWindowsBootEntry = SiIsValidWindowsBootEntry(v18, P[0]);
            v21 = 0;
            if ( IsValidWindowsBootEntry )
              goto LABEL_47;
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
            v7 = 0LL;
          }
          else
          {
            v21 = 0;
          }
          for ( j = 0LL; ; j = v24 )
          {
            v11 = NtQueryBootEntryOrder(j, &Count);
            if ( v11 != -1073741789 )
              break;
            v23 = Count;
            if ( v21 >= Count )
              goto LABEL_47;
            if ( v5 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
              v23 = Count;
            }
            v24 = (ULONG *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 4LL * v23);
            v5 = v24;
            if ( !v24 )
              goto LABEL_9;
            v21 = Count;
          }
          if ( !v11 )
          {
            if ( !Count )
              goto LABEL_12;
            for ( k = 0; k < Count; ++k )
            {
              v26 = SiGetEfiBootEntryById((unsigned int *)v4, v5[k]);
              v27 = v26;
              if ( v26 )
              {
                v28 = SiBootEntryGetNtFilePath((__int64)v26, (_FILE_PATH **)&v32);
                v8 = (wchar_t *)v32;
                if ( v28 >= 0 && (unsigned __int8)SiIsValidWindowsBootEntry(v27, v32) )
                {
                  if ( v7 )
                  {
                    if ( wcsicmp(v7 + 6, v8 + 6) )
                    {
                      v11 = -1073740719;
                      goto LABEL_47;
                    }
                  }
                  else
                  {
                    v7 = v8;
                    v32 = 0LL;
                    v8 = 0LL;
                  }
                }
                if ( v8 )
                {
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
                  v8 = 0LL;
                  v32 = 0LL;
                }
              }
            }
            v11 = v7 == 0LL ? 0xC0000225 : 0;
          }
          goto LABEL_47;
        }
LABEL_9:
        v11 = -1073741801;
        goto LABEL_47;
      }
LABEL_12:
      v11 = -1073741275;
    }
LABEL_47:
    LOBYTE(v37) = 0;
    if ( !BYTE4(v33) )
      BiAdjustPrivilege((unsigned int)v33, 0LL, &v37);
    if ( !BYTE5(v33) )
    {
      P[0] = 0LL;
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, P, 8u);
    }
    if ( v11 >= 0 )
    {
      if ( v7 )
      {
        v29 = v7 + 6;
        v30 = -1LL;
        do
          ++v30;
        while ( v29[v30] );
        v31 = 2 * v30 + 2;
        BufferLength = v31;
        if ( v31 <= 0x6A )
          memcpy_0(v36, v29, v31);
        else
          v11 = -1073741789;
      }
      else
      {
        v11 = -1073741823;
      }
    }
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    if ( v5 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    if ( v6 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    if ( v7 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    if ( v8 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    return (unsigned int)v11;
  }
  return result;
}
