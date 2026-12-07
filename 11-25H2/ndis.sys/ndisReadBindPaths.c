/*
 * XREFs of ?ndisReadBindPaths@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_RTL_QUERY_REGISTRY_TABLE@@PEAX@Z
 * Callers:
 *     ?ndisInitializeConfiguration@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 * Callees:
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ndisReadBindPaths(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _RTL_QUERY_REGISTRY_TABLE *a2,
        const WCHAR *a3)
{
  char v5; // r14
  struct _NDIS_MINIPORT_BLOCK *v6; // rsi
  NTSTATUS v7; // edi
  const WCHAR *v8; // r15
  unsigned int v9; // r12d
  unsigned int v10; // ebx
  unsigned int v11; // r13d
  _NDIS_BIND_PATHS *BindPaths; // rcx
  _NDIS_BIND_PATHS *Pool2; // rax
  ULONG v14; // r8d
  const WCHAR *v15; // r15
  char *v16; // r12
  char *v17; // rbx
  NTSTATUS v18; // eax
  UNICODE_STRING v20; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  PCWSTR SourceString; // [rsp+A8h] [rbp+48h] BYREF
  __int64 Context; // [rsp+B8h] [rbp+58h] BYREF

  SourceString = 0LL;
  v5 = 0;
  v6 = a1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xCu,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a1);
  }
  Context = 0LL;
  a2->Name = L"Linkage";
  a2->QueryRoutine = 0LL;
  a2[1].QueryRoutine = (int (__fastcall *)(wchar_t *, unsigned int, void *, unsigned int, void *, void *))ndisReadParameter;
  a2->Flags = 1;
  a2[1].Name = L"RootDevice";
  a2[1].Flags = 20;
  a2[1].EntryContext = &SourceString;
  a2[1].DefaultType = 0;
  a2[2].QueryRoutine = 0LL;
  a2[2].Flags = 0;
  a2[2].Name = 0LL;
  v7 = RtlQueryRegistryValuesEx(0x40000000u, a3, a2, &Context, 0LL);
  if ( v7 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v7 = 0;
  }
  else if ( v7 < 0 || (_DWORD)Context != 7 )
  {
    if ( SourceString )
    {
      v5 = 1;
    }
    if ( v7 >= 0 )
    {
      v7 = STATUS_UNSUCCESSFUL;
    }
    goto LABEL_34;
  }
  if ( SourceString )
  {
    v5 = 1;
  }
  else
  {
    SourceString = v6->BaseName.Buffer;
  }
  v8 = SourceString;
  v9 = 24;
  v10 = 0;
  if ( !*SourceString )
  {
    goto LABEL_29;
  }
  do
  {
    v11 = v10;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, v8);
    ++v10;
    v9 += DestinationString.Length + ndisDeviceStr.Length + 18;
    v8 += ((unsigned __int64)DestinationString.Length + 2) >> 1;
  }
  while ( *v8 );
  v6 = a1;
  if ( v10 )
  {
    BindPaths = a1->BindPaths;
    if ( BindPaths )
    {
      ExFreePoolWithTag(BindPaths, 0);
    }
    Pool2 = (_NDIS_BIND_PATHS *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, 'naDN');
    a1->BindPaths = Pool2;
    if ( Pool2 )
    {
      Pool2->Number = v10;
      if ( v10 > 1 )
      {
        a1->PnPFlags |= 0x8000000u;
        a1->InfoFlags |= 0x10000000u;
      }
      v15 = SourceString;
      v16 = (char *)&a1->BindPaths[1] + 16 * v10;
      while ( *v15 )
      {
        v20 = 0LL;
        DestinationString = 0LL;
        RtlInitUnicodeString(&v20, v15);
        if ( v20.Length > 0x1000u )
        {
          v7 = STATUS_INSUFFICIENT_RESOURCES;
          break;
        }
        v17 = (char *)a1->BindPaths + 16 * v11;
        v15 += ((unsigned __int64)v20.Length + 2) >> 1;
        *((_WORD *)v17 + 4) = 0;
        *((_QWORD *)v17 + 2) = v16;
        *((_WORD *)v17 + 5) = ndisDeviceStr.Length + v20.Length + 2;
        DestinationString.Length = 0;
        DestinationString.Buffer = (wchar_t *)&v16[ndisDeviceStr.Length];
        DestinationString.MaximumLength = v20.Length + 2;
        RtlCopyUnicodeString((PUNICODE_STRING)(v17 + 8), &ndisDeviceStr);
        RtlUpcaseUnicodeString(&DestinationString, &v20, 0);
        --v11;
        *((_WORD *)v17 + 4) += DestinationString.Length;
        v16 += 2 * ((unsigned __int64)*((unsigned __int16 *)v17 + 5) >> 1);
      }
      if ( (a1->Flags & 0x80u) != 0 )
      {
        v18 = RtlUnicodeStringCopy(a1->BindPaths->Paths, &a1->MiniportName, v14);
        v7 = v18;
        if ( v18 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qD(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xDu,
              0xDu,
              (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
              a1,
              v18);
          }
        }
      }
    }
    else
    {
      v7 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
LABEL_29:
    v7 = STATUS_INVALID_PARAMETER;
  }
LABEL_34:
  if ( v5 )
  {
    ExFreePoolWithTag((PVOID)SourceString, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xEu,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      v6);
  }
  return (unsigned int)v7;
}
