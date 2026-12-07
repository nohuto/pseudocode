/*
 * XREFs of RtlpGetRegistryHandle
 * Callers:
 *     ExpRefreshTimeZoneInformation
 *     PerfDiagpSaveActiveDCLLogFileName
 *     RtlCheckRegistryKey
 *     RtlCreateRegistryKey
 *     RtlDeleteRegistryValue
 *     RtlpGetDynamicTimeZoneInfoHandle
 *     RtlpGetTimeZoneInfoHandle
 *     RtlpQueryRegistryValues
 *     RtlpUpdateDynamicTimeZones
 *     RtlWriteRegistryValue
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlFormatCurrentUserKeyPath
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     ZwCreateKey
 *     ZwOpenKey
 */

__int64 __fastcall RtlpGetRegistryHandle(int a1, const WCHAR *a2, char a3, HANDLE *a4)
{
  __int64 result; // rax
  __int64 v8; // rbx
  struct _KPRCB *CurrentPrcb; // rsi
  _GENERAL_LOOKASIDE *P; // rdi
  wchar_t *v11; // rcx
  _GENERAL_LOOKASIDE *L; // rdi
  __int64 Type; // rcx
  NTSTATUS appended; // ebx
  NTSTATUS v15; // eax
  struct _KPRCB *v16; // r8
  wchar_t *Buffer; // rdx
  _GENERAL_LOOKASIDE *v18; // rcx
  UNICODE_STRING Destination; // [rsp+48h] [rbp-19h] BYREF
  UNICODE_STRING CurrentUserKeyPath; // [rsp+58h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+7h] BYREF

  result = 0LL;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  memset(&ObjectAttributes, 0, 44);
  CurrentUserKeyPath = 0LL;
  if ( (a1 & 0x40000000) != 0 )
  {
    *a4 = (HANDLE)a2;
  }
  else
  {
    v8 = (unsigned int)a1;
    LODWORD(v8) = a1 & 0x7FFFFFFF;
    if ( a1 >= 0 )
    {
      v8 = (unsigned int)a1;
    }
    if ( (unsigned int)v8 >= 6 )
    {
      return 3221225485LL;
    }
    else
    {
      CurrentPrcb = KeGetCurrentPrcb();
      P = CurrentPrcb->PPLookasideList[8].P;
      ++P->TotalAllocates;
      v11 = (wchar_t *)RtlpInterlockedPopEntrySList(&P->ListHead);
      if ( v11
        || (++P->AllocateMisses,
            L = CurrentPrcb->PPLookasideList[8].L,
            ++L->TotalAllocates,
            (v11 = (wchar_t *)RtlpInterlockedPopEntrySList(&L->ListHead)) != 0LL)
        || (Type = (unsigned int)L->Type,
            ++L->AllocateMisses,
            (v11 = (wchar_t *)guard_dispatch_icall_no_overrides(Type)) != 0LL) )
      {
        *(_DWORD *)v11 = CurrentPrcb->Number;
      }
      Destination.Buffer = v11;
      if ( v11 )
      {
        *(_DWORD *)&Destination.Length = 34340864;
        if ( !(_DWORD)v8 )
        {
          goto LABEL_11;
        }
        if ( (_DWORD)v8 == 5 && RtlFormatCurrentUserKeyPath(&CurrentUserKeyPath) >= 0 )
        {
          appended = RtlAppendUnicodeStringToString(&Destination, &CurrentUserKeyPath);
          if ( CurrentUserKeyPath.Buffer )
          {
            ExFreePool(CurrentUserKeyPath.Buffer);
          }
        }
        else
        {
          appended = RtlAppendUnicodeToString(&Destination, (PCWSTR)RtlpRegistryPaths[v8]);
        }
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeToString(&Destination, L"\\");
          if ( appended >= 0 )
          {
LABEL_11:
            appended = RtlAppendUnicodeToString(&Destination, a2);
            if ( appended >= 0 )
            {
              ObjectAttributes.Length = 48;
              ObjectAttributes.ObjectName = &Destination;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              if ( a3 )
              {
                v15 = ZwCreateKey(a4, 0x40000000u, &ObjectAttributes, 0, 0LL, 0, 0LL);
              }
              else
              {
                v15 = ZwOpenKey(a4, 0x82000000, &ObjectAttributes);
              }
              appended = v15;
            }
          }
        }
        v16 = KeGetCurrentPrcb();
        Buffer = Destination.Buffer;
        v18 = v16->PPLookasideList[8].P;
        ++v18->TotalFrees;
        if ( LOWORD(v18->ListHead.Alignment) < v18->Depth
          || (++v18->FreeMisses,
              v18 = v16->PPLookasideList[8].L,
              ++v18->TotalFrees,
              LOWORD(v18->ListHead.Alignment) < v18->Depth) )
        {
          RtlpInterlockedPushEntrySList(&v18->ListHead, (PSLIST_ENTRY)Buffer);
        }
        else
        {
          ++v18->FreeMisses;
          if ( (void (__stdcall *)(PVOID))v18->FreeEx == ExFreePool )
          {
            ExFreePool(Buffer);
          }
          else
          {
            guard_dispatch_icall_no_overrides(Buffer);
          }
        }
        return (unsigned int)appended;
      }
      else
      {
        return 3221225495LL;
      }
    }
  }
  return result;
}
