/*
 * XREFs of BaseRegGetKeySemantics @ 0x18005E1C0
 * Callers:
 *     RegSetKeySecurity @ 0x18003C1F0 (RegSetKeySecurity.c)
 *     BaseRegCreateKeyInternal @ 0x18005A090 (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenKeyInternal @ 0x18005BFE0 (BaseRegOpenKeyInternal.c)
 *     BaseRegGetUserAndMachineClass @ 0x18005E640 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegQueryValueInternal @ 0x18005E790 (BaseRegQueryValueInternal.c)
 *     BaseRegOpenClassKey @ 0x18005ED30 (BaseRegOpenClassKey.c)
 *     EnumTableAddKey @ 0x18005F15C (EnumTableAddKey.c)
 *     BaseRegDeleteKeyExInternal @ 0x18006D790 (BaseRegDeleteKeyExInternal.c)
 *     BaseRegNotifyClassKey @ 0x1800BFE60 (BaseRegNotifyClassKey.c)
 *     CreateMultipartUserClassKey @ 0x18019287C (CreateMultipartUserClassKey.c)
 * Callees:
 *     wcsrchr_0 @ 0x180130888 (wcsrchr_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall BaseRegGetKeySemantics(HANDLE KeyHandle, PCUNICODE_STRING Source, int *a3)
{
  ULONG *ResultLength; // rbx
  WCHAR *v4; // r12
  ULONG v5; // esi
  USHORT Length; // dx
  USHORT v10; // bx
  WCHAR v11; // ax
  unsigned __int16 i; // bx
  __int64 v13; // rdi
  WCHAR v14; // ax
  unsigned __int16 v15; // ax
  NTSTATUS Key; // r15d
  WCHAR *Heap; // rax
  int v19; // edx
  unsigned __int16 v20; // di
  int v21; // eax
  int v22; // eax
  __int16 v23; // r8
  int v24; // edx
  unsigned int v25; // ecx
  wchar_t *v26; // rax
  WCHAR *v27; // rax
  NTSTATUS v28; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  UNICODE_STRING String2; // [rsp+40h] [rbp-38h] BYREF
  _UNICODE_STRING String1; // [rsp+50h] [rbp-28h] BYREF
  _UNICODE_STRING v32; // [rsp+60h] [rbp-18h] BYREF

  ResultLength = (ULONG *)(a3 + 3);
  v4 = (WCHAR *)*((_QWORD *)a3 + 2);
  v5 = a3[3] - 2;
  a3[3] = v5;
  DestinationString = 0LL;
  if ( KeyHandle )
  {
    Key = NtQueryKey(KeyHandle, KeyNameInformation, v4, v5, (PULONG)a3 + 3);
    *ResultLength += Source->Length + 4;
    if ( Key == -1073741444 || Key >= 0 )
    {
      if ( **((_DWORD **)a3 + 2) > v5 )
        return 2147483653LL;
      if ( v5 >= *ResultLength )
        goto LABEL_3;
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *ResultLength);
      v4 = Heap;
      if ( Heap )
      {
        memcpy_0(Heap + 2, (const void *)(*((_QWORD *)a3 + 2) + 4LL), **((unsigned int **)a3 + 2));
        *(_DWORD *)v4 = **((_DWORD **)a3 + 2);
        goto LABEL_3;
      }
    }
    else
    {
      if ( Key != -2147483643 )
        goto LABEL_47;
      v27 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *ResultLength);
      v4 = v27;
      if ( v27 )
      {
        v28 = NtQueryKey(KeyHandle, KeyNameInformation, v27, *ResultLength, ResultLength);
        Key = v28;
        if ( v28 == -1073741444 || v28 >= 0 )
          goto LABEL_3;
LABEL_47:
        if ( v4 != *((WCHAR **)a3 + 2) )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
        return (unsigned int)Key;
      }
    }
    return 3221225495LL;
  }
  v4[2] = 0;
  **((_DWORD **)a3 + 2) = 0;
  *ResultLength = 8;
LABEL_3:
  if ( v4 != (WCHAR *)-4LL )
  {
    if ( v4 != *((WCHAR **)a3 + 2) )
      *a3 |= 0x20u;
    *((_QWORD *)a3 + 2) = v4;
    v4[((unsigned __int64)*(unsigned int *)v4 >> 1) + 2] = 92;
    v4[(*(_DWORD *)v4 >> 1) + 1 + 2] = 0;
    RtlInitUnicodeStringEx(&DestinationString, v4 + 2);
    *(_DWORD *)v4 = DestinationString.Length;
    DestinationString.MaximumLength += Source->Length + 2;
    RtlAppendUnicodeStringToString(&DestinationString, Source);
    Length = DestinationString.Length;
    if ( DestinationString.Length >= 0x2Cu )
    {
      if ( DestinationString.Buffer[(DestinationString.Length >> 1) - 1] == 92 )
      {
        Length = DestinationString.Length - 2;
        DestinationString.Length -= 2;
      }
      *(_DWORD *)v4 = Length;
      v10 = Length;
      v4[((unsigned __int64)Length >> 1) + 2] = 0;
      if ( ((unsigned __int8)KeyHandle & 2) != 0 )
        *a3 |= 4u;
      v11 = v4[12];
      switch ( v11 )
      {
        case 'u':
LABEL_12:
          String2 = DestinationString;
          String1 = 0LL;
          RtlInitUnicodeStringEx(&String1, L"\\Registry\\User");
          if ( String2.Length > String1.Length )
          {
            String2.Length = String1.Length;
            if ( RtlEqualUnicodeString(&String1, &String2, 1u) )
            {
              for ( i = 15; i < (unsigned __int16)(DestinationString.Length >> 1); ++i )
              {
                v13 = i;
                v14 = DestinationString.Buffer[v13];
                if ( v14 == 92 )
                  break;
                if ( v14 == 95 )
                {
                  v32 = 0LL;
                  RtlInitUnicodeStringEx(&v32, L"_Classes");
                  String2.Length = v32.Length;
                  String2.Buffer = &DestinationString.Buffer[v13];
                  if ( v32.Length <= (unsigned __int64)v32.Length - v13 * 2 )
                  {
                    if ( RtlEqualUnicodeString(&String2, &v32, 1u) )
                    {
                      v15 = i + 8;
                      if ( i != 0xFFF8 )
                      {
                        v23 = i + 9;
                        v10 = DestinationString.Length;
                        v20 = v15;
                        v22 = *a3 | 1;
                        v24 = *a3 | 0x11;
                        goto LABEL_33;
                      }
                    }
                  }
                  return 0LL;
                }
              }
            }
          }
          return 0LL;
        case 'M':
          goto LABEL_31;
        case 'U':
          goto LABEL_12;
        case 'm':
LABEL_31:
          DestinationString.Length = 68;
          if ( RtlEqualUnicodeString(&DestinationString, &gMachineClassesName, 1u) )
          {
            v19 = *a3;
            v20 = 34;
            v21 = *a3;
            DestinationString.Length = v10;
            v22 = v21 | 2;
            v23 = 35;
            v24 = v19 | 0x12;
LABEL_33:
            *a3 = v22;
            *((_WORD *)a3 + 2) = v20;
            v25 = (unsigned __int16)(2 * v20);
            *((_WORD *)a3 + 3) = v25;
            if ( v25 < *(_DWORD *)v4 )
              *((_WORD *)a3 + 2) = v23;
            if ( v10 >> 1 == v20 )
            {
              *a3 = v24;
            }
            else
            {
              v26 = wcsrchr_0(&DestinationString.Buffer[v20], 0x5Cu);
              *((_WORD *)a3 + 4) = v26 - DestinationString.Buffer - v20;
            }
            if ( (*a3 & 0x10) == 0 )
            {
              *a3 |= 8u;
              *((_WORD *)a3 + 5) = *v4 - *((_WORD *)a3 + 4) - *((_WORD *)a3 + 3) - 2;
            }
          }
          break;
      }
    }
    return 0LL;
  }
  return 3221225480LL;
}
