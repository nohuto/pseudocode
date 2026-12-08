/*
 * XREFs of IopErrorLogThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     EtwWriteErrorLogEntry
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopErrorLogConnectSession
 *     IopErrorLogGetEntry
 *     IopErrorLogQueueRequest
 *     IopErrorLogRequeueEntry
 *     ObfDereferenceObject
 *     ObQueryNameStringMode
 *     RtlInitUnicodeString
 *     RtlStringCchCopyNW
 */

char IopErrorLogThread()
{
  _QWORD *Entry; // rax
  _QWORD *v1; // rsi
  __int64 v2; // r12
  unsigned __int16 Length; // di
  wchar_t *Buffer; // rbx
  __int16 v5; // ax
  const WCHAR *v6; // rdx
  UNICODE_STRING *v7; // r14
  char v8; // r15
  struct _FILE_OBJECT *v9; // rcx
  __int64 v10; // rcx
  void *v11; // rcx
  int v12; // eax
  UNICODE_STRING *Pool2; // rax
  unsigned __int16 v14; // r9
  ULONG DestinationString; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 DestinationString_4; // [rsp+4Ch] [rbp-BCh]
  UNICODE_STRING DestinationString_8; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A8h]
  _QWORD *v20; // [rsp+68h] [rbp-A0h]
  UNICODE_STRING v21; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v22; // [rsp+80h] [rbp-88h]
  UNICODE_STRING v23; // [rsp+88h] [rbp-80h] BYREF
  _BYTE P[272]; // [rsp+198h] [rbp+90h] BYREF
  wchar_t pszDest[256]; // [rsp+2A8h] [rbp+1A0h] BYREF
  wchar_t v26[256]; // [rsp+4A8h] [rbp+3A0h] BYREF

  DestinationString_8 = 0LL;
  DestinationString_4 = 0;
  v21 = 0LL;
  v20 = 0LL;
  LOBYTE(Entry) = IopErrorLogConnectSession();
  if ( (_BYTE)Entry )
  {
    while ( 1 )
    {
      DestinationString = 0;
      Entry = (_QWORD *)IopErrorLogGetEntry();
      v22 = Entry;
      if ( !Entry )
      {
        return (char)Entry;
      }
      v1 = Entry - 1;
      v2 = Entry[3];
      LODWORD(v19) = *((unsigned __int16 *)Entry - 3) - 48;
      if ( !v2 )
      {
        break;
      }
      RtlInitUnicodeString(&DestinationString_8, 0LL);
      if ( *(_QWORD *)(v2 + 64) )
      {
        DestinationString_8 = *(UNICODE_STRING *)(v2 + 56);
      }
      Length = DestinationString_8.Length;
      if ( DestinationString_8.Length )
      {
        goto LABEL_7;
      }
      DestinationString = 0;
      if ( (int)ObQueryNameStringMode((struct _FILE_OBJECT *)v2, (__int64)&v23, 0x110u, &DestinationString, 0) < 0
        || !DestinationString )
      {
        v6 = &word_140B064D0;
        goto LABEL_14;
      }
      DestinationString_8 = v23;
LABEL_15:
      Length = DestinationString_8.Length;
      if ( !DestinationString_8.Length )
      {
        Buffer = DestinationString_8.Buffer;
        goto LABEL_17;
      }
LABEL_7:
      Buffer = &DestinationString_8.Buffer[((unsigned __int64)Length >> 1) - 1];
      if ( *Buffer == 92 )
      {
        goto LABEL_11;
      }
      do
      {
        if ( Buffer == DestinationString_8.Buffer )
        {
          break;
        }
        --Buffer;
      }
      while ( *Buffer != 92 );
      if ( *Buffer == 92 )
      {
LABEL_11:
        ++Buffer;
      }
      v5 = LOWORD(DestinationString_8.Buffer) - (_WORD)Buffer;
      DestinationString_8.Buffer = Buffer;
      Length += v5;
      DestinationString_8.Length = Length;
LABEL_17:
      v7 = (UNICODE_STRING *)P;
      DestinationString = 0;
      v8 = 0;
      v9 = (struct _FILE_OBJECT *)v1[3];
      if ( v9
        && ((v12 = ObQueryNameStringMode(v9, (__int64)P, 0x110u, &DestinationString, 0), v12 != -1073741820)
         || (Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, DestinationString, '  oI'), (v7 = Pool2) != 0LL)
         && (v8 = 1,
             v12 = ObQueryNameStringMode(
                     (struct _FILE_OBJECT *)v1[3],
                     (__int64)Pool2,
                     DestinationString,
                     &DestinationString,
                     0),
             v12 != -1073741820))
        && (v10 = 0LL, v12 >= 0)
        && DestinationString )
      {
        v21 = *v7;
      }
      else
      {
        RtlInitUnicodeString(&v21, &word_140B064D0);
        v10 = 0LL;
      }
      pszDest[0] = 0;
      v26[0] = 0;
      if ( Buffer )
      {
        RtlStringCchCopyNW(pszDest, 0x100uLL, Buffer, (unsigned __int64)Length >> 1);
      }
      if ( v21.Buffer )
      {
        RtlStringCchCopyNW(v26, 0x100uLL, v21.Buffer, (unsigned __int64)v21.Length >> 1);
      }
      if ( v8 == 1 )
      {
        ExFreePoolWithTag(v7, 0);
      }
      if ( (unsigned int)(*((_DWORD *)v1 + 15) - 1074004004) <= 1 && !wcsicmp(pszDest, L"NTFS") )
      {
        v14 = *((_WORD *)v1 + 46);
        *((_WORD *)v1 + 25) -= v14;
        DestinationString_4 = v14;
        v20 = v1 + 16;
      }
      if ( (int)EtwWriteErrorLogEntry(
                  v10,
                  (unsigned __int16 *)v1 + 24,
                  v19,
                  (__int64)(v1 + 5),
                  (__int64)pszDest,
                  (__int64)v26,
                  DestinationString_4,
                  (__int64)v20) < 0 )
      {
        IopErrorLogRequeueEntry(v22);
        LOBYTE(Entry) = IopErrorLogQueueRequest();
        return (char)Entry;
      }
      _InterlockedAdd(&IopErrorLogAllocation, -*((unsigned __int16 *)v1 + 1));
      v11 = (void *)v1[3];
      if ( v11 )
      {
        ObfDereferenceObject(v11);
      }
      if ( v2 )
      {
        ObfDereferenceObject((PVOID)v1[4]);
      }
      ExFreePoolWithTag(v1, 0);
    }
    v6 = L"Application Popup";
LABEL_14:
    RtlInitUnicodeString(&DestinationString_8, v6);
    goto LABEL_15;
  }
  return (char)Entry;
}
