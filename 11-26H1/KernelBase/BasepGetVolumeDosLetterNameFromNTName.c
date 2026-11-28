/*
 * XREFs of BasepGetVolumeDosLetterNameFromNTName @ 0x1800C40A4
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x1800C3740 (GetFinalPathNameByHandleW.c)
 * Callees:
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

__int64 __fastcall BasepGetVolumeDosLetterNameFromNTName(const wchar_t *Src, WCHAR **a2)
{
  HANDLE FileW; // r12
  WCHAR *v5; // rdi
  DWORD v6; // ebp
  _WORD *Heap; // r14
  unsigned __int16 v8; // ax
  unsigned int i; // ebx
  char *v10; // rax
  unsigned int *v11; // r15
  unsigned int v12; // esi
  unsigned int v13; // eax
  unsigned __int64 v14; // rbx
  WCHAR *v16; // rax
  ULONG v17; // ecx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-58h] BYREF
  DWORD BytesReturned; // [rsp+B0h] [rbp+18h] BYREF

  DestinationString = 0LL;
  if ( _wcsnicmp(Src, L"\\Device\\MUP", 0xBuLL) )
  {
    FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v5 = 0LL;
      v6 = 2 * wcslen(Src) + 4;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v6);
      if ( Heap )
      {
        v8 = 2 * wcslen(Src);
        *Heap = v8;
        memcpy_0(Heap + 1, Src, v8);
        for ( i = 536; ; i = *v11 + 16 )
        {
          if ( v5 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
          v10 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, i);
          v5 = (WCHAR *)v10;
          if ( !v10 )
            goto LABEL_30;
          v11 = (unsigned int *)(v10 + 8);
          v12 = DeviceIoControl(FileW, 0x6D0030u, Heap, v6, v10 + 8, i - 8, &BytesReturned, 0LL);
          if ( v12 )
            break;
          if ( NtCurrentTeb()->LastErrorValue != 234 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
            goto LABEL_12;
          }
        }
        RtlInitUnicodeString(&DestinationString, v5 + 6);
        if ( DestinationString.Length != 96 && (DestinationString.Length != 98 || DestinationString.Buffer[48] != 92)
          || *DestinationString.Buffer != 92
          || DestinationString.Buffer[1] != 63 && DestinationString.Buffer[1] != 92
          || DestinationString.Buffer[2] != 63
          || DestinationString.Buffer[3] != 92
          || DestinationString.Buffer[4] != 86
          || DestinationString.Buffer[5] != 111
          || DestinationString.Buffer[6] != 108
          || DestinationString.Buffer[7] != 117
          || DestinationString.Buffer[8] != 109
          || DestinationString.Buffer[9] != 101
          || DestinationString.Buffer[10] != 123
          || DestinationString.Buffer[19] != 45
          || DestinationString.Buffer[24] != 45
          || DestinationString.Buffer[29] != 45
          || DestinationString.Buffer[34] != 45
          || DestinationString.Buffer[47] != 125 )
        {
          v13 = *v11;
          *a2 = v5;
          *(_QWORD *)v5 = 0x5C003F005C005CLL;
          v14 = v13;
          memmove_0(v11, v5 + 6, v13);
          v5[(v14 >> 1) + 4] = 0;
LABEL_12:
          v5 = 0LL;
          goto LABEL_13;
        }
        v17 = 3;
      }
      else
      {
LABEL_30:
        v17 = 8;
      }
      RtlSetLastWin32Error(v17);
      v12 = 0;
LABEL_13:
      CloseHandle(FileW);
      if ( v5 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      if ( Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return v12;
    }
    return 0;
  }
  v16 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x10uLL);
  *a2 = v16;
  if ( !v16 )
  {
    RtlSetLastWin32Error(8u);
    return 0;
  }
  *(_QWORD *)v16 = *(_QWORD *)L"\\\\?\\UNC";
  *((_DWORD *)v16 + 2) = *(_DWORD *)L"UNC";
  v16[6] = aUnc_0[6];
  v16[7] = 0;
  return 1LL;
}
