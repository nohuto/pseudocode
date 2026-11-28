/*
 * XREFs of GetCommPorts @ 0x18018BFC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

ULONG __stdcall GetCommPorts(PULONG lpPortNumbers, ULONG uPortNumbersCount, PULONG puPortNumbersFound)
{
  USHORT *Heap; // rdi
  NTSTATUS v7; // ebx
  ULONG Length; // eax
  int v9; // ebx
  ULONG i; // esi
  NTSTATUS v11; // eax
  int v12; // eax
  WCHAR *v13; // rdx
  USHORT v14; // ax
  ULONG v15; // ecx
  WCHAR *v16; // r9
  int v17; // r8d
  UNICODE_STRING String2; // [rsp+30h] [rbp-39h] BYREF
  UNICODE_STRING String1; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-9h] BYREF
  ULONG ResultLength; // [rsp+E0h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+E8h] [rbp+7Fh] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *puPortNumbersFound = 0;
  v21[1] = L"\\Registry\\MACHINE\\Hardware\\DeviceMap\\SERIALCOMM";
  KeyHandle = 0LL;
  String1.Buffer = L"COM";
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v21;
  ResultLength = 0;
  v21[0] = 6291550LL;
  *(_QWORD *)&String1.Length = 524294LL;
  ObjectAttributes.RootDirectory = 0LL;
  Heap = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( (v7 & 0xC0000000) != 0xC0000000 )
  {
    Length = 28;
    v9 = -2147483643;
    ResultLength = 28;
    for ( i = 0; ; ++i )
    {
      String2 = 0LL;
      if ( v9 == -2147483643 )
      {
        Heap = (USHORT *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
        if ( !Heap )
        {
          v7 = -1073741670;
          goto LABEL_30;
        }
        Length = ResultLength;
      }
      v11 = NtEnumerateValueKey(KeyHandle, i, KeyValuePartialInformation, Heap, Length, &ResultLength);
      v9 = v11;
      if ( v11 == -2147483622 )
        break;
      if ( v11 == -2147483643 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        --i;
        Heap = 0LL;
      }
      else
      {
        if ( (v11 & 0xC0000000) == 0xC0000000 )
        {
          v7 = -1073741823;
          goto LABEL_30;
        }
        if ( *((_DWORD *)Heap + 1) == 1 )
        {
          v12 = *((_DWORD *)Heap + 2);
          if ( (v12 & 1) == 0 && (unsigned int)(v12 - 8) <= 0xFFF7 )
          {
            String2.Buffer = Heap + 6;
            String2.Length = Heap[4];
            String2.MaximumLength = String2.Length;
            if ( RtlPrefixUnicodeString(&String1, &String2, 1u) )
            {
              v13 = &String2.Buffer[(unsigned __int64)String1.Length >> 1];
              v14 = String2.Length - String1.Length;
              v15 = 0;
              String2.Length = v14;
              String2.MaximumLength = v14;
              String2.Buffer = v13;
              if ( *v13 )
              {
                v16 = &v13[(unsigned __int64)v14 >> 1];
                while ( v13 < v16 )
                {
                  v17 = *v13;
                  if ( (unsigned __int16)(v17 - 48) > 9u )
                  {
                    if ( (_WORD)v17 )
                      goto LABEL_15;
                    break;
                  }
                  ++v13;
                  v15 = v17 + 2 * (5 * v15 - 24);
                }
                v9 = 0;
                if ( lpPortNumbers )
                {
                  if ( *puPortNumbersFound < uPortNumbersCount )
                    *lpPortNumbers++ = v15;
                }
                ++*puPortNumbersFound;
              }
              else
              {
LABEL_15:
                v9 = -1073741811;
              }
            }
          }
        }
      }
      Length = ResultLength;
    }
    v7 = 0;
    if ( *puPortNumbersFound > uPortNumbersCount )
      v7 = 261;
  }
LABEL_30:
  if ( KeyHandle )
    NtClose(KeyHandle);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return BaseSetLastNTError(v7);
}
