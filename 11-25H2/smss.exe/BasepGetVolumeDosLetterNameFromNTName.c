/*
 * XREFs of BasepGetVolumeDosLetterNameFromNTName
 * Callers:
 *     GetFinalPathNameByHandleW
 * Callees:
 *     CloseHandle
 *     CreateFileW
 *     DeviceIoControl
 *     memcpy_0
 *     memmove_0
 */

__int64 __fastcall BasepGetVolumeDosLetterNameFromNTName(const wchar_t *Src, _QWORD *a2)
{
  _QWORD *v4; // rdi
  _DWORD *v5; // rax
  _DWORD *v6; // rcx
  unsigned int v7; // esi
  __int64 result; // rax
  HANDLE FileW; // r12
  DWORD v10; // ebp
  _WORD *Heap; // r14
  unsigned __int16 v12; // ax
  unsigned int v13; // ebx
  _QWORD *v14; // rax
  WCHAR *v15; // r15
  unsigned int v16; // ebx
  _OVERLAPPED *v17; // [rsp+38h] [rbp-40h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  DWORD BytesReturned; // [rsp+90h] [rbp+18h] BYREF

  v4 = 0LL;
  DestinationString = 0LL;
  BytesReturned = _wcsnicmp(Src, L"\\Device\\MUP", 0xBuLL);
  if ( BytesReturned )
  {
    FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v10 = 2 * wcslen(Src) + 4;
      Heap = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), KernelBaseGlobalData, v10);
      if ( Heap )
      {
        v12 = 2 * wcslen(Src);
        *Heap = v12;
        memcpy_0(Heap + 1, Src, v12);
        v13 = 536;
        while ( 1 )
        {
          if ( v4 )
          {
            RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v4);
          }
          v14 = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), KernelBaseGlobalData, v13);
          v4 = v14;
          if ( !v14 )
          {
            goto LABEL_38;
          }
          v15 = (WCHAR *)(v14 + 1);
          v7 = DeviceIoControl(FileW, 0x6D0030u, Heap, v10, v14 + 1, v13 - 8, &BytesReturned, v17);
          v13 = *(_DWORD *)v15 + 16;
          if ( v7 )
          {
            break;
          }
          if ( LODWORD(KeGetPcr()->Unused1[0]) != 234 )
          {
            RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v4);
LABEL_15:
            v4 = 0LL;
            goto LABEL_40;
          }
        }
        RtlInitUnicodeString(&DestinationString, v15 + 2);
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
          v16 = *(_DWORD *)v15;
          *a2 = v4;
          *v4 = 0x5C003F005C005CLL;
          memmove_0(v15, v15 + 2, v16);
          *((_WORD *)v4 + ((unsigned __int64)v16 >> 1) + 4) = 0;
          goto LABEL_15;
        }
        RtlSetLastWin32Error(3u);
      }
      else
      {
LABEL_38:
        RtlSetLastWin32Error(8u);
      }
      v7 = 0;
LABEL_40:
      CloseHandle(FileW);
      if ( v4 )
      {
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v4);
      }
      if ( Heap )
      {
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Heap);
      }
      return v7;
    }
  }
  else
  {
    v5 = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), KernelBaseGlobalData, 0x10uLL);
    *a2 = v5;
    v6 = v5;
    if ( v5 )
    {
      *(_QWORD *)v5 = *(_QWORD *)L"\\\\?\\UNC";
      v5[2] = *(_DWORD *)L"UNC";
      *((_WORD *)v5 + 6) = aUnc_0[6];
      result = 1LL;
      *((_WORD *)v6 + 7) = 0;
      return result;
    }
    RtlSetLastWin32Error(8u);
  }
  return 0;
}
