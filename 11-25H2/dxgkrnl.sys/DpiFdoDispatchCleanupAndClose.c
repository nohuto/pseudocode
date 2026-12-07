/*
 * XREFs of DpiFdoDispatchCleanupAndClose
 * Callers:
 *     DpiDispatchCleanupAndClose
 * Callees:
 *     DpiEnableD3Requests
 *     DpiFdoGetVirtualGpuType
 *     DxgkDdiDestroyVirtualGpu
 */

NTSTATUS __fastcall DpiFdoDispatchCleanupAndClose(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  PFILE_OBJECT FileObject; // r9
  UCHAR MajorFunction; // cl
  const wchar_t *v7; // rdx
  __int64 v8; // r8
  PIRP v10; // rax
  _DWORD *FsContext2; // rbx
  int VirtualGpuType; // eax
  UNICODE_STRING SearchString; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(v2 + 1159) )
  {
LABEL_12:
    a2->IoStatus.Status = 0;
    IofCompleteRequest(a2, 0);
    return 0;
  }
  if ( !*(_BYTE *)(v2 + 1158) )
  {
    if ( *(_BYTE *)(v2 + 58) )
    {
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      FileObject = CurrentStackLocation->FileObject;
      MajorFunction = CurrentStackLocation->MajorFunction;
      if ( FileObject && MajorFunction == 18 )
      {
        v7 = L"\\VGPUCreator";
        SearchString = 0LL;
        v8 = 0x7FFFLL;
        while ( *v7 )
        {
          ++v7;
          if ( !--v8 )
          {
            goto LABEL_11;
          }
        }
        SearchString.Buffer = L"\\VGPUCreator";
        SearchString.Length = 2 * (0x7FFF - v8);
        SearchString.MaximumLength = SearchString.Length + 2;
LABEL_11:
        if ( RtlFindUnicodeSubstring(&FileObject->FileName, &SearchString, 1u) )
        {
          FsContext2 = CurrentStackLocation->FileObject->FsContext2;
          if ( FsContext2 )
          {
            v14 = FsContext2[2];
            VirtualGpuType = DpiFdoGetVirtualGpuType((__int64)a2);
            DxgkDdiDestroyVirtualGpu(*(_QWORD **)FsContext2, VirtualGpuType, &v14, 0);
          }
        }
      }
      else if ( MajorFunction == 2 )
      {
        KeEnterCriticalRegion();
        if ( *(_BYTE *)(v2 + 484) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 64LL) + 4232LL));
        }
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v2 + 168), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 5800));
        if ( !*(_DWORD *)(v2 + 5800) )
        {
          while ( 1 )
          {
            v10 = IoCsqRemoveNextIrp((PIO_CSQ)(v2 + 5408), 0LL);
            if ( !v10 )
            {
              break;
            }
            v10->IoStatus.Status = STATUS_CANCELLED;
            v10->IoStatus.Information = 0LL;
            IofCompleteRequest(v10, 0);
          }
          *(_BYTE *)(v2 + 5524) = 0;
          *(_BYTE *)(v2 + 5556) = 0;
        }
        if ( *(_BYTE *)(v2 + 484) )
        {
          DpiEnableD3Requests(*(_QWORD *)(v2 + 24));
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v2 + 168));
        KeLeaveCriticalRegion();
      }
    }
    goto LABEL_12;
  }
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 160), a2);
}
