/*
 * XREFs of OSReadNextRegValue
 * Callers:
 *     AMLIAddNextNamespaceOverride
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall OSReadNextRegValue(HANDLE KeyHandle, ULONG Index, void *a3, _DWORD *a4)
{
  NTSTATUS v8; // ebx
  NTSTATUS v9; // eax
  ULONG v10; // eax
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v12; // r14
  int MaximumLength; // esi
  PULONG ResultLength; // [rsp+28h] [rbp-28h]
  PULONG ResultLengtha; // [rsp+28h] [rbp-28h]
  STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-10h] BYREF
  ULONG Length; // [rsp+80h] [rbp+30h] BYREF

  Length = 0;
  DestinationString = 0LL;
  SourceString = 0LL;
  if ( !KeyHandle || a4 && *a4 && !a3 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v9 = ZwEnumerateValueKey(KeyHandle, Index, KeyValueBasicInformation, 0LL, 0, &Length);
    v8 = v9;
    if ( v9 )
    {
      if ( v9 == STATUS_BUFFER_OVERFLOW || v9 == STATUS_BUFFER_TOO_SMALL )
      {
        v10 = Length;
        if ( Length <= 0x10 )
        {
          v10 = 16;
          Length = 16;
        }
        Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, v10, 'MpcA');
        v12 = Pool2;
        if ( Pool2 )
        {
          v8 = ZwEnumerateValueKey(KeyHandle, Index, KeyValueBasicInformation, Pool2, Length, &Length);
          if ( v8 >= 0 )
          {
            SourceString.Buffer = v12 + 6;
            SourceString.Length = v12[4];
            SourceString.MaximumLength = v12[4] + 2;
            v8 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 1u);
            if ( v8 >= 0 )
            {
              if ( a4 )
              {
                MaximumLength = DestinationString.MaximumLength;
                if ( *a4 < (unsigned int)DestinationString.MaximumLength )
                {
                  v8 = STATUS_BUFFER_TOO_SMALL;
                }
                else
                {
                  memmove(a3, DestinationString.Buffer, DestinationString.MaximumLength);
                }
                *a4 = MaximumLength;
              }
              RtlFreeAnsiString(&DestinationString);
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(ResultLengtha) = v8;
              WPP_RECORDER_SF_D(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                0x15u,
                0x1Bu,
                (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
                ResultLengtha,
                *(_QWORD *)&DestinationString.Length,
                DestinationString.Buffer);
            }
          }
          ExFreePoolWithTag(v12, 0);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(ResultLength) = Length;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x15u,
            0x1Au,
            (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
            ResultLength,
            *(_QWORD *)&DestinationString.Length,
            DestinationString.Buffer,
            *(_QWORD *)&SourceString.Length,
            SourceString.Buffer);
        }
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return (unsigned int)v8;
}
