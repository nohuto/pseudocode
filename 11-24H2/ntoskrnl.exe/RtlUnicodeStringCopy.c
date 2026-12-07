/*
 * XREFs of RtlUnicodeStringCopy
 * Callers:
 *     AslpPathWildcardAllocMatchNode
 *     CmpGetSymbolicLinkTarget
 *     CmpLinkHiveToMaster
 *     CmpLogTransactionAbortedWithChildName
 *     CmpVEExecuteVirtualStoreParseLogic
 *     ExpAcquirePrmInterface
 *     ExpPrivatePoolCreate
 *     KasaniGetModuleFromAddress
 *     KiAllocatePrcbThread
 *     MiConstructNonRetpolineImageLoadRecord
 *     PopCloneUnicodeString
 *     PopUnicodeStringDeepCopy
 *     SleepstudyHelper_GetPdoFriendlyName
 *     SleepstudyHelperSetBlockerFriendlyName
 *     SshpCopyDataEntry
 *     VrpHandleIoctlInitializeJobForVreg
 * Callees:
 *     RtlUnicodeStringValidateWorker
 */

NTSTATUS __stdcall RtlUnicodeStringCopy(PUNICODE_STRING DestinationString, PCUNICODE_STRING SourceString)
{
  ULONG v2; // r8d
  NTSTATUS result; // eax
  __int64 v5; // rcx
  unsigned __int16 *v6; // r11
  __int16 v7; // r9
  __int64 v8; // r10
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int16 v11; // ax
  _WORD *v12; // rax
  unsigned __int64 v13; // rdx
  NTSTATUS v14; // r11d
  __int64 v15; // r10

  result = RtlUnicodeStringValidateWorker(DestinationString, (const size_t)SourceString, v2);
  v7 = 0;
  if ( result >= 0 && v5 )
  {
    v8 = *(_QWORD *)(v5 + 8);
    v9 = (unsigned __int64)*(unsigned __int16 *)(v5 + 2) >> 1;
  }
  else
  {
    v8 = 0LL;
    v9 = 0LL;
    if ( result < 0 )
    {
      return result;
    }
  }
  v10 = *v6;
  if ( (v10 & 1) != 0
    || (v11 = v6[1], (v11 & 1) != 0)
    || (unsigned __int16)v10 > v11
    || v11 == 0xFFFF
    || !*((_QWORD *)v6 + 1) && ((_WORD)v10 || v11) )
  {
    v14 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    v12 = (_WORD *)*((_QWORD *)v6 + 1);
    v13 = v10 >> 1;
    v14 = 0;
    if ( v9 )
    {
      v15 = v8 - (_QWORD)v12;
      while ( v13 )
      {
        --v13;
        *(_WORD *)((char *)v12 + v15) = *v12;
        ++v7;
        ++v12;
        if ( !--v9 )
        {
          goto LABEL_14;
        }
      }
    }
    else
    {
LABEL_14:
      if ( v13 )
      {
        v14 = STATUS_BUFFER_OVERFLOW;
      }
    }
  }
  result = v14;
  DestinationString->Length = 2 * v7;
  return result;
}
