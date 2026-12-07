/*
 * XREFs of LdrpSnapKernelBaseExtensions
 * Callers:
 *     LdrpInitializeKernel32Functions
 * Callees:
 *     _strnicmp
 *     ApiSetpResolveHost
 *     ApiSetpSearchForApiSet
 *     LdrGetDllHandleByName
 *     LdrpLogDllState
 *     LdrpLogEtwEvent
 *     LdrpResolveDelayLoadDescriptor
 *     RtlAnsiStringToUnicodeString
 *     RtlCompareUnicodeStrings
 *     RtlGetCurrentServiceSessionId
 *     RtlImageDirectoryEntryToData
 *     RtlpAllocateAtom
 *     RtlpIsUtf8Process
 *     RtlpSysVolFree
 *     RtlUTF8ToUnicodeN
 *     strlen
 */

const IMAGE_DELAYLOAD_DESCRIPTOR *LdrpSnapKernelBaseExtensions()
{
  const IMAGE_DELAYLOAD_DESCRIPTOR *result; // rax
  const IMAGE_DELAYLOAD_DESCRIPTOR *v1; // r12
  ULONG v2; // esi
  int Descriptor; // edi
  _DWORD *ApiSetMap; // r15
  DWORD DllNameRVA; // eax
  char *v6; // rbx
  size_t v7; // rax
  ULONG v8; // edx
  WCHAR *v9; // rcx
  unsigned int v10; // r8d
  unsigned int v11; // ebx
  _BYTE *v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  char v15; // bl
  unsigned __int16 v16; // r8
  unsigned __int64 v17; // rax
  wchar_t *Atom; // rax
  __int64 v20; // rax
  unsigned int Length; // r8d
  _WORD *v22; // rax
  unsigned __int16 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rcx
  char *v26; // rcx
  signed __int32 v27[8]; // [rsp+0h] [rbp-59h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-19h] BYREF
  PCWCH String2[2]; // [rsp+50h] [rbp-9h] BYREF
  ANSI_STRING SourceString; // [rsp+60h] [rbp+7h] BYREF
  char v31; // [rsp+C0h] [rbp+67h] BYREF
  ULONG Size; // [rsp+C8h] [rbp+6Fh] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+D0h] [rbp+77h] BYREF
  PVOID DllHandle; // [rsp+D8h] [rbp+7Fh] BYREF

  DllHandle = 0LL;
  SourceString = 0LL;
  Size = 0;
  *(_OWORD *)String2 = 0LL;
  v31 = 0;
  LdrGetDllHandleByName(&LdrpKernelbaseDllName, 0LL, &DllHandle);
  result = (const IMAGE_DELAYLOAD_DESCRIPTOR *)RtlImageDirectoryEntryToData(DllHandle, 1u, 0xDu, &Size);
  v1 = result;
  if ( !result )
  {
    return result;
  }
  Size >>= 5;
  v2 = 0;
  Descriptor = 0;
  ApiSetMap = NtCurrentPeb()->ApiSetMap;
  DestinationString = 0LL;
  while ( v2 < Size )
  {
    DllNameRVA = v1[v2].DllNameRVA;
    if ( !DllNameRVA )
    {
      break;
    }
    v6 = (char *)DllHandle + DllNameRVA;
    if ( strnicmp(v6, "EXT-", 4uLL) )
    {
      goto LABEL_25;
    }
    *(_QWORD *)&SourceString.Length = 0LL;
    SourceString.Buffer = v6;
    if ( v6 )
    {
      v7 = strlen(v6);
      if ( v7 >= 0xFFFF )
      {
        LOWORD(v7) = -2;
      }
      SourceString.Length = v7;
      SourceString.MaximumLength = v7 + 1;
    }
    UnicodeStringActualByteCount = 0;
    if ( (unsigned __int8)RtlpIsUtf8Process(0LL) )
    {
      if ( v8 )
      {
        RtlUTF8ToUnicodeN(v9, 0, &UnicodeStringActualByteCount, v6, v8);
        LODWORD(v9) = UnicodeStringActualByteCount;
        v10 = 65534;
      }
    }
    else
    {
      _InterlockedOr(v27, (unsigned int)v9);
      if ( GlobalRtlNlsState.DBCSCodePage == (_WORD)v9 )
      {
        LODWORD(v9) = 2 * v8;
      }
      else
      {
        while ( v8-- )
        {
          v20 = (unsigned __int8)*v6++;
          if ( *(_WORD *)(qword_1801D2020 + 2 * v20) )
          {
            if ( !v8 )
            {
              LODWORD(v9) = (_DWORD)v9 + 2;
              break;
            }
            --v8;
            ++v6;
          }
          LODWORD(v9) = (_DWORD)v9 + 2;
        }
        v10 = 65534;
      }
    }
    v11 = (_DWORD)v9 + 2;
    if ( (int)v9 + 2 > (unsigned int)DestinationString.MaximumLength )
    {
      if ( v11 >= v10 )
      {
        Descriptor = -1073741675;
        break;
      }
      if ( DestinationString.Buffer )
      {
        RtlpSysVolFree(DestinationString.Buffer);
        *(_QWORD *)&DestinationString.Length = 0LL;
      }
      Atom = (wchar_t *)RtlpAllocateAtom(v11);
      DestinationString.Buffer = Atom;
      if ( !Atom )
      {
        Descriptor = -1073741670;
        goto LABEL_51;
      }
      DestinationString.MaximumLength = v11;
    }
    else
    {
      DestinationString.Length = 0;
    }
    RtlAnsiStringToUnicodeString(&DestinationString, &SourceString, 0);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v12 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v12 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v12 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v26 = RtlGetCurrentServiceSessionId()
          ? (char *)NtCurrentPeb()->SharedData + 555
          : (_BYTE *)(&SharedUserData + 901);
      if ( (*v26 & 0x20) != 0 )
      {
        LdrpLogEtwEvent(5328, 0LL, 0, 0, &DestinationString.Length, 0LL);
      }
    }
    if ( *(_BYTE *)ApiSetMap == 7 )
    {
      v13 = (__int64)ApiSetMap;
    }
    else if ( *ApiSetMap != 6
           || ApiSetMap[4] <= 8u
           || (v13 = (__int64)(ApiSetMap + 7), *((_BYTE *)ApiSetMap + 28) != 7)
           || (*((_BYTE *)ApiSetMap + 30) & 4) != 0 )
    {
      v15 = 0;
      *(_OWORD *)String2 = 0LL;
      if ( DestinationString.Length >= 8u )
      {
        v17 = *(_QWORD *)DestinationString.Buffer & 0xFFFFFFDFFFDFFFDFuLL;
        if ( v17 == 0x2D004900500041LL || v17 == 0x2D005400580045LL )
        {
          Length = DestinationString.Length;
          v22 = (wchar_t *)((char *)DestinationString.Buffer + DestinationString.Length);
          do
          {
            if ( Length <= 1 )
            {
              break;
            }
            --v22;
            Length -= 2;
          }
          while ( *v22 != 45 );
          v23 = (unsigned __int16)Length >> 1;
          if ( v23 )
          {
            v24 = ApiSetpSearchForApiSet(ApiSetMap, DestinationString.Buffer, v23);
            if ( v24 )
            {
              if ( *(_DWORD *)(v24 + 20) )
              {
                v25 = *(unsigned int *)(v24 + 16);
                v15 = 1;
                String2[1] = (PCWCH)((char *)ApiSetMap + *(unsigned int *)((char *)ApiSetMap + v25 + 12));
                WORD1(String2[0]) = *(_WORD *)((char *)ApiSetMap + v25 + 16);
                LOWORD(String2[0]) = WORD1(String2[0]);
              }
            }
          }
        }
      }
      v31 = v15;
      Descriptor = 0;
      goto LABEL_31;
    }
    v14 = ApiSetpResolveHost(
            v13,
            (_QWORD *)DestinationString.Buffer,
            DestinationString.Length >> 1,
            1,
            0LL,
            &v31,
            (__int64)String2);
    v15 = v31;
    Descriptor = v14;
    if ( v14 < 0 )
    {
      goto LABEL_22;
    }
LABEL_31:
    if ( !v15 )
    {
LABEL_22:
      v16 = 5331;
      goto LABEL_23;
    }
    if ( LOWORD(String2[0]) )
    {
      v16 = 5329;
    }
    else
    {
      v16 = 5330;
    }
LABEL_23:
    LdrpLogDllState(0, (__int64)&DestinationString, v16);
    if ( v15
      && !RtlCompareUnicodeStrings(
            LdrpKernel32DllName.Buffer,
            0xCuLL,
            String2[1],
            (unsigned __int64)LOWORD(String2[0]) >> 1,
            1u) )
    {
      Descriptor = LdrpResolveDelayLoadDescriptor((char *)DllHandle, &v1[v2]);
      if ( Descriptor < 0 )
      {
        break;
      }
      Descriptor = 0;
    }
LABEL_25:
    ++v2;
  }
  Atom = DestinationString.Buffer;
LABEL_51:
  if ( Atom )
  {
    RtlpSysVolFree(Atom);
  }
  return (const IMAGE_DELAYLOAD_DESCRIPTOR *)(unsigned int)Descriptor;
}
