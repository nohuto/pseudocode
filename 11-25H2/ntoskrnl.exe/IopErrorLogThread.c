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

char __fastcall IopErrorLogThread(__int64 a1, __int64 a2)
{
  _QWORD *Entry; // rax
  _QWORD *v3; // rsi
  __int64 v4; // r12
  unsigned __int16 Length; // di
  wchar_t *Buffer; // rbx
  __int16 v7; // ax
  const WCHAR *v8; // rdx
  UNICODE_STRING *v9; // r14
  char v10; // r15
  struct _FILE_OBJECT *v11; // rcx
  __int64 v12; // rcx
  void *v13; // rcx
  int v14; // eax
  UNICODE_STRING *Pool2; // rax
  unsigned __int16 v16; // r9
  ULONG DestinationString; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 DestinationString_4; // [rsp+4Ch] [rbp-BCh]
  UNICODE_STRING DestinationString_8; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h]
  _QWORD *v22; // [rsp+68h] [rbp-A0h]
  UNICODE_STRING v23; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v24; // [rsp+80h] [rbp-88h]
  UNICODE_STRING v25; // [rsp+88h] [rbp-80h] BYREF
  _BYTE P[272]; // [rsp+198h] [rbp+90h] BYREF
  wchar_t pszDest[256]; // [rsp+2A8h] [rbp+1A0h] BYREF
  wchar_t v28[256]; // [rsp+4A8h] [rbp+3A0h] BYREF

  DestinationString_8 = 0LL;
  DestinationString_4 = 0;
  v23 = 0LL;
  v22 = 0LL;
  LOBYTE(Entry) = IopErrorLogConnectSession(a1, a2);
  if ( (_BYTE)Entry )
  {
    while ( 1 )
    {
      DestinationString = 0;
      Entry = (_QWORD *)IopErrorLogGetEntry();
      v24 = Entry;
      if ( !Entry )
      {
        return (char)Entry;
      }
      v3 = Entry - 1;
      v4 = Entry[3];
      LODWORD(v21) = *((unsigned __int16 *)Entry - 3) - 48;
      if ( !v4 )
      {
        break;
      }
      RtlInitUnicodeString(&DestinationString_8, 0LL);
      if ( *(_QWORD *)(v4 + 64) )
      {
        DestinationString_8 = *(UNICODE_STRING *)(v4 + 56);
      }
      Length = DestinationString_8.Length;
      if ( DestinationString_8.Length )
      {
        goto LABEL_7;
      }
      DestinationString = 0;
      if ( (int)ObQueryNameStringMode((struct _FILE_OBJECT *)v4, (__int64)&v25, 0x110u, &DestinationString, 0) < 0
        || !DestinationString )
      {
        v8 = &word_140B02D10;
        goto LABEL_14;
      }
      DestinationString_8 = v25;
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
      v7 = LOWORD(DestinationString_8.Buffer) - (_WORD)Buffer;
      DestinationString_8.Buffer = Buffer;
      Length += v7;
      DestinationString_8.Length = Length;
LABEL_17:
      v9 = (UNICODE_STRING *)P;
      DestinationString = 0;
      v10 = 0;
      v11 = (struct _FILE_OBJECT *)v3[3];
      if ( v11
        && ((v14 = ObQueryNameStringMode(v11, (__int64)P, 0x110u, &DestinationString, 0), v14 != -1073741820)
         || (Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, DestinationString, '  oI'), (v9 = Pool2) != 0LL)
         && (v10 = 1,
             v14 = ObQueryNameStringMode(
                     (struct _FILE_OBJECT *)v3[3],
                     (__int64)Pool2,
                     DestinationString,
                     &DestinationString,
                     0),
             v14 != -1073741820))
        && (v12 = 0LL, v14 >= 0)
        && DestinationString )
      {
        v23 = *v9;
      }
      else
      {
        RtlInitUnicodeString(&v23, &word_140B02D10);
        v12 = 0LL;
      }
      pszDest[0] = 0;
      v28[0] = 0;
      if ( Buffer )
      {
        RtlStringCchCopyNW(pszDest, 0x100uLL, Buffer, (unsigned __int64)Length >> 1);
      }
      if ( v23.Buffer )
      {
        RtlStringCchCopyNW(v28, 0x100uLL, v23.Buffer, (unsigned __int64)v23.Length >> 1);
      }
      if ( v10 == 1 )
      {
        ExFreePoolWithTag(v9, 0);
      }
      if ( (unsigned int)(*((_DWORD *)v3 + 15) - 1074004004) <= 1 && !wcsicmp(pszDest, L"NTFS") )
      {
        v16 = *((_WORD *)v3 + 46);
        *((_WORD *)v3 + 25) -= v16;
        DestinationString_4 = v16;
        v22 = v3 + 16;
      }
      if ( (int)EtwWriteErrorLogEntry(
                  v12,
                  (unsigned __int16 *)v3 + 24,
                  v21,
                  (__int64)(v3 + 5),
                  (__int64)pszDest,
                  (__int64)v28,
                  DestinationString_4,
                  (__int64)v22) < 0 )
      {
        IopErrorLogRequeueEntry(v24);
        LOBYTE(Entry) = IopErrorLogQueueRequest();
        return (char)Entry;
      }
      _InterlockedAdd(&IopErrorLogAllocation, -*((unsigned __int16 *)v3 + 1));
      v13 = (void *)v3[3];
      if ( v13 )
      {
        ObfDereferenceObject(v13);
      }
      if ( v4 )
      {
        ObfDereferenceObject((PVOID)v3[4]);
      }
      ExFreePoolWithTag(v3, 0);
    }
    v8 = L"Application Popup";
LABEL_14:
    RtlInitUnicodeString(&DestinationString_8, v8);
    goto LABEL_15;
  }
  return (char)Entry;
}
