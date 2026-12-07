/*
 * XREFs of RtlAnsiStringToUnicodeString
 * Callers:
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z
 *     AslStringAnsiToUnicode
 *     CmpAddProcessorConfigurationEntry
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpCreateHwProfileFriendlyName
 *     CmpFindControlSet
 *     CmpInitializeDriverStores
 *     CmpInitializeLoadOptions
 *     CmpInitializeRegistryNode
 *     CmpSetSystemBiosInformation
 *     CmpSetVersionData
 *     CmpSetVideoBiosInformation
 *     DifRtlAnsiStringToUnicodeStringWrapper
 *     EmpInfParseGetGuidFromName
 *     EmpParseEntryTypes
 *     EtwWmitraceWorker
 *     ExpSystemErrorHandler2
 *     ExpWnfWriteStateData
 *     HvlDebuggerSupportInitialize
 *     InitBootProcessor
 *     IopApplySystemPartitionProt
 *     IopCopyBootLogRegistryToFile
 *     IopCreateArcNames
 *     IopCreateArcNamesCd
 *     IopCreateUnicodeFromAnsiBuffer
 *     IopGetBootDiskInformation
 *     IopInitializeBootLogging
 *     IopMarkBootPartition
 *     KsepStringAnsiToUnicode
 *     MiLogFailedDriverLoad
 *     MiResolveImageReferences
 *     MiSnapThunk
 *     NtQuerySystemEnvironmentValue
 *     ObCheckRefTraceProcess
 *     PiGetDefaultMessageString
 *     PipCriticalDeviceWaitCallback
 *     PipSmBiosGetString
 *     PiUEventHandleVetoEvent
 *     PnpLogVetoInformation
 *     PopAnsiStringToUnicodeString
 *     PopEmModuleAddressMatchCallback
 *     PopEmUpdateDeviceConstraintCallback
 *     RamdiskCreateSymbolicLink
 *     RtlCreateUnicodeStringFromAsciiz
 *     RtlInt64ToUnicodeString
 *     RtlIntegerToUnicodeString
 *     SepInitializationPhase1
 *     WmipCheckSMBiosSysInfoString
 *     WmipDriverEntry
 *     WmipGetSMBiosString
 *     WmipQueryWmiRegInfo
 * Callees:
 *     AllocateOrValidateUnicodeStringBuffer
 *     ExFreePool
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUTF8ToUnicodeN
 */

NTSTATUS __stdcall RtlAnsiStringToUnicodeString(
        PUNICODE_STRING DestinationString,
        PCANSI_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  int v6; // ebx
  ULONG Length; // edi
  char *Buffer; // rsi
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v10; // rdx
  wchar_t **p_Buffer; // r12
  NTSTATUS result; // eax
  ULONG UTF8StringByteCount; // edi
  char *v14; // r14
  ULONG MaximumLength; // esi
  WCHAR *v16; // rbx
  _CPTABLEINFO *v17; // rdx
  ULONG v18; // esi
  ULONG v19; // r8d
  unsigned __int16 *MultiByteTable; // r10
  ULONG v21; // r9d
  int v22; // r9d
  unsigned __int16 *DBCSOffsets; // r10
  __int64 v24; // rcx
  WCHAR *v25; // r8
  __int64 v26; // rcx
  char *v27; // r14
  __int64 v29; // rax
  signed __int32 v30[8]; // [rsp+0h] [rbp-98h] BYREF
  ULONG v31; // [rsp+30h] [rbp-68h]
  ULONG v32; // [rsp+34h] [rbp-64h]
  ULONG v33; // [rsp+38h] [rbp-60h]
  NTSTATUS v34; // [rsp+40h] [rbp-58h]
  int v35; // [rsp+44h] [rbp-54h]
  WCHAR *v36; // [rsp+48h] [rbp-50h]
  char *v37; // [rsp+50h] [rbp-48h]
  ULONG UnicodeStringActualByteCount; // [rsp+A8h] [rbp+10h] BYREF
  BOOLEAN v39; // [rsp+B0h] [rbp+18h]
  ULONG v40; // [rsp+B8h] [rbp+20h] BYREF

  v39 = AllocateDestinationString;
  v6 = 0;
  v40 = 0;
  Length = SourceString->Length;
  Buffer = SourceString->Buffer;
  if ( RtlpIsUtf8Process(0LL) )
  {
    if ( Length )
    {
      RtlUTF8ToUnicodeN(0LL, 0, &v40, Buffer, Length);
      v6 = v40;
    }
  }
  else
  {
    _InterlockedOr(v30, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v10 = CurrentServerSiloGlobals[147];
    if ( *((_WORD *)CurrentServerSiloGlobals + 522) )
    {
      while ( Length-- )
      {
        v29 = (unsigned __int8)*Buffer++;
        if ( *(_WORD *)(v10 + 2 * v29) )
        {
          if ( !Length )
          {
            v6 += 2;
            break;
          }
          --Length;
          ++Buffer;
        }
        v6 += 2;
      }
    }
    else
    {
      v6 = 2 * Length;
    }
    v40 = v6;
  }
  UnicodeStringActualByteCount = v6 + 2;
  if ( (unsigned int)(v6 + 2) > 0xFFFE )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  p_Buffer = &DestinationString->Buffer;
  result = AllocateOrValidateUnicodeStringBuffer(
             AllocateDestinationString,
             v6 + 2,
             &DestinationString->Buffer,
             &DestinationString->MaximumLength);
  v34 = result;
  if ( result >= 0 )
  {
    UTF8StringByteCount = SourceString->Length;
    v14 = SourceString->Buffer;
    MaximumLength = DestinationString->MaximumLength;
    v16 = *p_Buffer;
    if ( RtlpIsUtf8Process(0LL) )
    {
      v17 = &Utf8TableInfo;
    }
    else
    {
      _InterlockedOr(v30, 0);
      v17 = (_CPTABLEINFO *)((char *)PsGetCurrentServerSiloGlobals() + 1032);
    }
    v33 = UTF8StringByteCount;
    v37 = v14;
    v36 = v16;
    v31 = 0;
    v32 = 0;
    if ( !v17 || v17->CodePage == 0xFDE9 )
    {
      v35 = 0;
      if ( !UTF8StringByteCount )
      {
        v19 = 0;
        UnicodeStringActualByteCount = 0;
        goto LABEL_32;
      }
      RtlUTF8ToUnicodeN(v16, MaximumLength, &UnicodeStringActualByteCount, v14, UTF8StringByteCount);
    }
    else
    {
      v18 = MaximumLength >> 1;
      v32 = v18;
      if ( !v17->DBCSCodePage )
      {
        if ( v18 < UTF8StringByteCount )
        {
          UTF8StringByteCount = v18;
        }
        v19 = 2 * UTF8StringByteCount;
        UnicodeStringActualByteCount = 2 * UTF8StringByteCount;
        MultiByteTable = v17->MultiByteTable;
        v21 = 0;
        v31 = 0;
        while ( v21 < UTF8StringByteCount )
        {
          v16[v21] = MultiByteTable[(unsigned __int8)v14[v21]];
          v31 = ++v21;
        }
        goto LABEL_32;
      }
      v22 = (int)v16;
      DBCSOffsets = v17->DBCSOffsets;
      while ( v18 && UTF8StringByteCount )
      {
        v32 = --v18;
        v33 = --UTF8StringByteCount;
        v24 = (unsigned __int8)*v14;
        v25 = v16 + 1;
        if ( DBCSOffsets[v24] )
        {
          if ( !UTF8StringByteCount )
          {
            *v16 = 0;
            LODWORD(v16) = (_DWORD)v16 + 2;
            v36 = v25;
            break;
          }
          v26 = DBCSOffsets[v24];
          v27 = v14 + 1;
          v37 = v27;
          *v16 = DBCSOffsets[v26 + (unsigned __int8)*v27];
          v14 = v27 + 1;
          v33 = --UTF8StringByteCount;
        }
        else
        {
          *v16 = v17->MultiByteTable[v24];
          ++v14;
        }
        ++v16;
        v37 = v14;
        v36 = v25;
      }
      UnicodeStringActualByteCount = (_DWORD)v16 - v22;
    }
    v19 = UnicodeStringActualByteCount;
LABEL_32:
    v34 = 0;
    DestinationString->Length = v19;
    (*p_Buffer)[(unsigned __int64)v19 >> 1] = 0;
    return 0;
  }
  return result;
}
