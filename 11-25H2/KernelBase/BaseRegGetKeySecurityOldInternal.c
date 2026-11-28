/*
 * XREFs of BaseRegGetKeySecurityOldInternal @ 0x1800DFD70
 * Callers:
 *     RegGetKeySecurity @ 0x1800DFAF0 (RegGetKeySecurity.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18004BD20 (Wow64NtOpenKey.c)
 */

ULONG __fastcall BaseRegGetKeySecurityOldInternal(HANDLE Handle, SECURITY_INFORMATION SecurityInformation, __int64 a3)
{
  HANDLE v5; // rbx
  ULONG *v6; // rsi
  PVOID Heap; // r14
  int SelfRelativeSD; // eax
  ULONG v9; // ebx
  PVOID v10; // rax
  ULONG v11; // ebx
  ULONG v12; // eax
  ULONG result; // eax
  NTSTATUS v14; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  __int128 v16; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING *p_DestinationString; // [rsp+50h] [rbp-20h]
  int v18; // [rsp+58h] [rbp-18h]
  int v19; // [rsp+5Ch] [rbp-14h]
  __int128 v20; // [rsp+60h] [rbp-10h]
  ULONG LengthNeeded; // [rsp+A0h] [rbp+30h] BYREF
  HANDLE Handlea; // [rsp+B8h] [rbp+48h] BYREF

  LengthNeeded = 0;
  Handlea = 0LL;
  v19 = 0;
  DWORD1(v16) = 0;
  v5 = Handle;
  if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483552LL || Handle == (HANDLE)-2147483568LL )
  {
    DestinationString = 0LL;
    RtlInitUnicodeStringEx(
      &DestinationString,
      L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Perflib");
    *((_QWORD *)&v16 + 1) = 0LL;
    LODWORD(v16) = 48;
    v18 = 64;
    p_DestinationString = &DestinationString;
    v20 = 0LL;
    v14 = Wow64NtOpenKey(&Handlea, (SecurityInformation & 8 | 0x10) << 21, &v16, 0, 0LL);
    if ( v14 < 0 )
    {
      result = RtlNtStatusToDosError(v14);
      *(_DWORD *)(a3 + 8) = 0;
      *(_DWORD *)(a3 + 12) = 0;
      return result;
    }
    v5 = Handlea;
  }
  v6 = (ULONG *)(a3 + 8);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(a3 + 8));
  if ( Heap )
  {
    SelfRelativeSD = NtQuerySecurityObject(v5, SecurityInformation, Heap, *v6, &LengthNeeded);
    if ( SelfRelativeSD < 0 )
    {
LABEL_11:
      v11 = RtlNtStatusToDosError(SelfRelativeSD);
LABEL_12:
      if ( v11 )
      {
        v12 = LengthNeeded;
        *(_DWORD *)(a3 + 12) = 0;
        *v6 = v12;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      goto LABEL_15;
    }
    if ( !RtlValidSecurityDescriptor(Heap) )
    {
      v11 = 87;
      goto LABEL_12;
    }
    v9 = RtlLengthSecurityDescriptor(Heap);
    v10 = *(PVOID *)a3;
    if ( *(_QWORD *)a3 )
    {
      if ( *v6 >= v9 )
        goto LABEL_10;
    }
    else
    {
      v10 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      *(_QWORD *)a3 = v10;
      if ( v10 )
      {
        *v6 = v9;
LABEL_10:
        *(_DWORD *)(a3 + 12) = v9;
        SelfRelativeSD = RtlMakeSelfRelativeSD(Heap, v10, (PULONG)(a3 + 8));
        goto LABEL_11;
      }
    }
    v11 = 14;
    goto LABEL_12;
  }
  v11 = 14;
LABEL_15:
  if ( Handlea )
    NtClose(Handlea);
  return v11;
}
