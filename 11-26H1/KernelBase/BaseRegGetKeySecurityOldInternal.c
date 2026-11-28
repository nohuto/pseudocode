/*
 * XREFs of BaseRegGetKeySecurityOldInternal @ 0x1800E03E0
 * Callers:
 *     RegGetKeySecurity @ 0x1800E0050 (RegGetKeySecurity.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18005CCB0 (Wow64NtOpenKey.c)
 */

ULONG __fastcall BaseRegGetKeySecurityOldInternal(HANDLE Handle, SECURITY_INFORMATION SecurityInformation, __int64 a3)
{
  HANDLE v3; // rsi
  HANDLE v6; // rbx
  ULONG *v7; // r14
  PVOID Heap; // r15
  int SelfRelativeSD; // eax
  ULONG v10; // ebx
  PVOID v11; // rax
  ULONG v12; // ebx
  ULONG result; // eax
  NTSTATUS v14; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  __int128 v16; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING *p_DestinationString; // [rsp+50h] [rbp-20h]
  int v18; // [rsp+58h] [rbp-18h]
  int v19; // [rsp+5Ch] [rbp-14h]
  __int128 v20; // [rsp+60h] [rbp-10h]
  ULONG LengthNeeded; // [rsp+A0h] [rbp+30h] BYREF
  HANDLE v22; // [rsp+B8h] [rbp+48h] BYREF

  LengthNeeded = 0;
  v3 = 0LL;
  DWORD1(v16) = 0;
  v22 = 0LL;
  v19 = 0;
  v6 = Handle;
  if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483552LL )
  {
    DestinationString = 0LL;
    RtlInitUnicodeStringEx(
      &DestinationString,
      L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Perflib");
    LODWORD(v16) = 48;
    p_DestinationString = &DestinationString;
    *((_QWORD *)&v16 + 1) = 0LL;
    v18 = 64;
    v20 = 0LL;
    v14 = Wow64NtOpenKey(&v22, (SecurityInformation & 8) != 0 ? 50331648 : 0x2000000, &v16, 0, 0LL);
    if ( v14 < 0 )
    {
      result = RtlNtStatusToDosError(v14);
      *(_QWORD *)(a3 + 8) = 0LL;
      return result;
    }
    v3 = v22;
    v6 = v22;
  }
  v7 = (ULONG *)(a3 + 8);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(a3 + 8));
  if ( Heap )
  {
    SelfRelativeSD = NtQuerySecurityObject(v6, SecurityInformation, Heap, *v7, &LengthNeeded);
    if ( SelfRelativeSD < 0 )
    {
LABEL_11:
      v12 = RtlNtStatusToDosError(SelfRelativeSD);
LABEL_12:
      if ( v12 )
      {
        *v7 = LengthNeeded;
        *(_DWORD *)(a3 + 12) = 0;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      goto LABEL_15;
    }
    if ( !RtlValidSecurityDescriptor(Heap) )
    {
      v12 = 87;
      goto LABEL_12;
    }
    v10 = RtlLengthSecurityDescriptor(Heap);
    v11 = *(PVOID *)a3;
    if ( *(_QWORD *)a3 )
    {
      if ( *v7 >= v10 )
        goto LABEL_10;
    }
    else
    {
      v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      *(_QWORD *)a3 = v11;
      if ( v11 )
      {
        *v7 = v10;
LABEL_10:
        *(_DWORD *)(a3 + 12) = v10;
        SelfRelativeSD = RtlMakeSelfRelativeSD(Heap, v11, (PULONG)(a3 + 8));
        goto LABEL_11;
      }
    }
    v12 = 14;
    goto LABEL_12;
  }
  v12 = 14;
LABEL_15:
  if ( v3 )
    NtClose(v3);
  return v12;
}
