/*
 * XREFs of EtwpCovSampModuleGetName
 * Callers:
 *     EtwpCovSampContextGetModule
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     FsRtlReleaseFileNameInformation
 *     RtlDuplicateUnicodeString
 */

__int64 __fastcall EtwpCovSampModuleGetName(__int64 a1, __int64 a2, const UNICODE_STRING *a3)
{
  __int64 v4; // rcx
  NTSTATUS v6; // edi
  wchar_t *Buffer; // rcx
  __int64 v9; // rax
  UNICODE_STRING StringOut; // [rsp+30h] [rbp-20h] BYREF
  __int128 v11; // [rsp+40h] [rbp-10h] BYREF
  __int64 v12; // [rsp+68h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a2 + 48);
  v12 = 0LL;
  v11 = 0LL;
  StringOut = 0LL;
  if ( v4 && FltMgrCallbacks && (int)guard_dispatch_icall_no_overrides(v4, 512LL, &v11, &v12) >= 0 )
  {
    v6 = 0;
    *(_QWORD *)(a1 + 112) = *((_QWORD *)&v11 + 1);
    *(_WORD *)(a1 + 120) = (unsigned __int16)v11 >> 1;
    v9 = v12 | 1;
    v12 = 0LL;
    *(_QWORD *)(a1 + 104) = v9;
  }
  else
  {
    if ( a3 && a3->Length )
    {
      v6 = RtlDuplicateUnicodeString(0, a3, &StringOut);
      if ( v6 >= 0 )
      {
        Buffer = StringOut.Buffer;
        v6 = 0;
        *(_WORD *)(a1 + 120) = StringOut.Length >> 1;
        *(_QWORD *)(a1 + 112) = Buffer;
        *(_QWORD *)(a1 + 104) = Buffer;
        StringOut = 0LL;
      }
    }
    else
    {
      v6 = STATUS_NOT_FOUND;
    }
    if ( v12 )
    {
      FsRtlReleaseFileNameInformation(v12);
    }
  }
  if ( StringOut.Buffer )
  {
    ExFreePool(StringOut.Buffer);
  }
  return (unsigned int)v6;
}
