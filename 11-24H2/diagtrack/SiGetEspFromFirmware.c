/*
 * XREFs of SiGetEspFromFirmware @ 0x18034E91C
 * Callers:
 *     SiGetEfiSystemDevice @ 0x18034E43C (SiGetEfiSystemDevice.c)
 * Callees:
 *     _wcsicmp @ 0x18019B404 (_wcsicmp.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     SiBootEntryGetNtFilePath @ 0x18034E268 (SiBootEntryGetNtFilePath.c)
 *     SiGetEfiBootEntryById @ 0x18034E418 (SiGetEfiBootEntryById.c)
 *     SiIsValidWindowsBootEntry @ 0x18034EE74 (SiIsValidWindowsBootEntry.c)
 *     BiAcquirePrivilege @ 0x18034F400 (BiAcquirePrivilege.c)
 *     BiAdjustPrivilege @ 0x18034F4B0 (BiAdjustPrivilege.c)
 */

__int64 __fastcall SiGetEspFromFirmware(__int64 a1, void *a2, int a3)
{
  void *v4; // r14
  ULONG *v5; // r12
  int *v6; // r15
  __int64 result; // rax
  NTSTATUS v8; // eax
  ULONG v9; // edi
  signed int NtFilePath; // ebx
  ULONG v11; // eax
  PVOID Heap; // rax
  ULONG v13; // eax
  _BOOT_OPTIONS *v14; // rax
  ULONG v15; // edi
  NTSTATUS v16; // eax
  unsigned int *EfiBootEntryById; // rax
  unsigned int *v18; // rdi
  NTSTATUS v19; // eax
  ULONG v20; // edi
  ULONG v21; // eax
  ULONG *v22; // rax
  ULONG i; // ebx
  unsigned int *v24; // rax
  unsigned int *v25; // rdi
  const wchar_t *v26; // rsi
  char *v27; // rdx
  __int64 v28; // rax
  ULONG v29; // eax
  PVOID P; // [rsp+20h] [rbp-20h] BYREF
  PVOID v31; // [rsp+28h] [rbp-18h] BYREF
  _QWORD ThreadInformation[2]; // [rsp+30h] [rbp-10h] BYREF
  ULONG BufferLength; // [rsp+80h] [rbp+40h] BYREF
  int v34; // [rsp+90h] [rbp+50h] BYREF
  ULONG Count; // [rsp+98h] [rbp+58h] BYREF

  v34 = a3;
  BufferLength = a1;
  Count = 0;
  ThreadInformation[0] = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  P = 0LL;
  v6 = 0LL;
  v31 = 0LL;
  result = BiAcquirePrivilege(a1, ThreadInformation);
  if ( (int)result >= 0 )
  {
    BufferLength = 0;
    v8 = NtEnumerateBootEntries(0LL, &BufferLength);
    v9 = 0;
    while ( 1 )
    {
      NtFilePath = v8;
      if ( v8 != -1073741789 )
        break;
      v11 = BufferLength;
      if ( v9 >= BufferLength )
        goto LABEL_47;
      if ( v4 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
        v11 = BufferLength;
      }
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      v4 = Heap;
      if ( !Heap )
        goto LABEL_46;
      v9 = BufferLength;
      v8 = NtEnumerateBootEntries(Heap, &BufferLength);
    }
    if ( v8 < 0 )
      goto LABEL_47;
    if ( !BufferLength )
    {
LABEL_11:
      NtFilePath = -1073741275;
      goto LABEL_47;
    }
    v13 = 24;
    BufferLength = 24;
    while ( 1 )
    {
      if ( v6 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
        v13 = BufferLength;
      }
      v14 = (_BOOT_OPTIONS *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
      v6 = (int *)v14;
      if ( !v14 )
        break;
      v15 = BufferLength;
      v16 = NtQueryBootOptions(v14, &BufferLength);
      NtFilePath = v16;
      if ( v16 != -1073741789 )
      {
        if ( v16 < 0 )
          goto LABEL_47;
        EfiBootEntryById = SiGetEfiBootEntryById((unsigned int *)v4, v6[3]);
        v18 = EfiBootEntryById;
        if ( EfiBootEntryById )
        {
          NtFilePath = SiBootEntryGetNtFilePath((__int64)EfiBootEntryById, (_FILE_PATH **)&P);
          if ( NtFilePath >= 0 )
          {
            if ( (unsigned __int8)SiIsValidWindowsBootEntry(v18, P) )
              goto LABEL_47;
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
            P = 0LL;
          }
        }
        v19 = NtQueryBootEntryOrder(0LL, &Count);
        v20 = 0;
        while ( 1 )
        {
          NtFilePath = v19;
          if ( v19 != -1073741789 )
            break;
          v21 = Count;
          if ( v20 >= Count )
            goto LABEL_47;
          if ( v5 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
            v21 = Count;
          }
          v22 = (ULONG *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 4LL * v21);
          v5 = v22;
          if ( !v22 )
            goto LABEL_46;
          v20 = Count;
          v19 = NtQueryBootEntryOrder(v22, &Count);
        }
        if ( !v19 )
        {
          if ( !Count )
            goto LABEL_11;
          for ( i = 0; i < Count; ++i )
          {
            v24 = SiGetEfiBootEntryById((unsigned int *)v4, v5[i]);
            v25 = v24;
            if ( v24 )
            {
              if ( (int)SiBootEntryGetNtFilePath((__int64)v24, (_FILE_PATH **)&v31) >= 0 )
              {
                v26 = (const wchar_t *)v31;
                if ( (unsigned __int8)SiIsValidWindowsBootEntry(v25, v31) )
                {
                  if ( P )
                  {
                    if ( wcsicmp((const wchar_t *)P + 6, v26 + 6) )
                    {
                      NtFilePath = -1073740719;
                      goto LABEL_47;
                    }
                  }
                  else
                  {
                    P = v31;
                    v31 = 0LL;
                  }
                }
              }
              if ( v31 )
              {
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
                v31 = 0LL;
              }
            }
          }
          NtFilePath = P == 0LL ? 0xC0000225 : 0;
        }
        goto LABEL_47;
      }
      v13 = BufferLength;
      if ( v15 >= BufferLength )
        goto LABEL_47;
    }
LABEL_46:
    NtFilePath = -1073741801;
LABEL_47:
    LOBYTE(v34) = 0;
    if ( !BYTE4(ThreadInformation[0]) )
      BiAdjustPrivilege(LODWORD(ThreadInformation[0]), 0LL, &v34);
    if ( !BYTE5(ThreadInformation[0]) )
    {
      ThreadInformation[0] = 0LL;
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, ThreadInformation, 8u);
    }
    if ( NtFilePath >= 0 )
    {
      if ( P )
      {
        v27 = (char *)P + 12;
        v28 = -1LL;
        do
          ++v28;
        while ( *(_WORD *)&v27[2 * v28] );
        v29 = 2 * v28 + 2;
        BufferLength = v29;
        if ( v29 <= 0x6A )
          memcpy_0(a2, v27, v29);
        else
          NtFilePath = -1073741789;
      }
      else
      {
        NtFilePath = -1073741823;
      }
    }
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    if ( v5 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    if ( v6 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v31 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
    return (unsigned int)NtFilePath;
  }
  return result;
}
