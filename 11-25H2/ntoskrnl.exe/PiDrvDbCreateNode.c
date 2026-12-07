/*
 * XREFs of PiDrvDbCreateNode
 * Callers:
 *     PiDrvDbRegisterNode
 * Callees:
 *     _PnpCtxRegOpenKey
 *     ExAllocatePool2
 *     ExInitializeResourceLite
 *     KeInitializeDpc
 *     KeInitializeTimerEx
 *     PiDrvDbDestroyNode
 *     RtlAppendUnicodeToString
 *     RtlCreateUnicodeString
 *     ZwClose
 *     ZwCreateEvent
 */

__int64 __fastcall PiDrvDbCreateNode(PCWSTR Source, int a2, const WCHAR *a3, const WCHAR *a4, UNICODE_STRING **a5)
{
  int appended; // ebx
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v11; // rdi
  UNICODE_STRING *v12; // r13
  unsigned __int16 v14; // ax
  wchar_t *v15; // rax
  unsigned __int16 v16; // ax
  wchar_t *v17; // rax
  int v18; // eax
  UNICODE_STRING **v19; // rax
  HANDLE Handle; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF

  Handle = 0LL;
  appended = 0;
  memset(&ObjectAttributes, 0, 44);
  Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x208uLL, 'bdpP');
  v11 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v12 = Pool2 + 1;
  *(_DWORD *)&Pool2[4].Length = a2;
  if ( !RtlCreateUnicodeString(Pool2 + 1, Source) )
  {
    goto LABEL_4;
  }
  if ( a3 )
  {
    if ( !RtlCreateUnicodeString(v11 + 2, a3) )
    {
      goto LABEL_4;
    }
  }
  else
  {
    v14 = v12->Length + 38;
    v11[2].Length = 0;
    v11[2].MaximumLength = v14;
    v15 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v14, 'grtS');
    v11[2].Buffer = v15;
    if ( !v15 )
    {
      goto LABEL_4;
    }
    appended = RtlAppendUnicodeToString(v11 + 2, L"\\REGISTRY\\MACHINE\\");
    if ( appended < 0 )
    {
      goto LABEL_5;
    }
    appended = RtlAppendUnicodeToString(v11 + 2, Source);
    if ( appended < 0 )
    {
      goto LABEL_5;
    }
  }
  if ( !a4 )
  {
    v16 = v12->Length + 58;
    v11[3].Length = 0;
    v11[3].MaximumLength = v16;
    v17 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v16, 'grtS');
    v11[3].Buffer = v17;
    if ( v17 )
    {
      appended = RtlAppendUnicodeToString(v11 + 3, L"\\SystemRoot\\System32\\config\\");
      if ( appended < 0 )
      {
        goto LABEL_5;
      }
      appended = RtlAppendUnicodeToString(v11 + 3, Source);
      if ( appended < 0 )
      {
        goto LABEL_5;
      }
      goto LABEL_19;
    }
LABEL_4:
    appended = -1073741670;
    goto LABEL_5;
  }
  if ( !RtlCreateUnicodeString(v11 + 3, a4) )
  {
    goto LABEL_4;
  }
LABEL_19:
  if ( (*(_DWORD *)&v11[4].Length & 4) != 0 )
  {
    appended = ExInitializeResourceLite((PERESOURCE)&v11[5].Buffer);
    if ( appended < 0 )
    {
      goto LABEL_5;
    }
    LOBYTE(v11[12].Length) = 1;
    KeInitializeTimerEx((PKTIMER)&v11[16].Buffer, NotificationTimer);
    KeInitializeDpc((PRKDPC)&v11[20].Buffer, PiDrvDbUnloadNodeDpcRoutine, v11);
    v11[26].Buffer = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    appended = ZwCreateEvent((PHANDLE)&v11[29].Buffer, 0x1F0003u, &ObjectAttributes, NotificationEvent, 1u);
    if ( appended < 0 )
    {
      goto LABEL_5;
    }
    BYTE1(v11[30].Buffer) = 1;
    *(_QWORD *)&v11[30].Length = 0xFFFFFFFFLL;
  }
  if ( (*(_DWORD *)&v11[4].Length & 0x10) != 0 )
  {
    appended = PnpCtxRegOpenKey(0LL, 0LL, v11[2].Buffer, 0, 0x2000000u, &Handle);
    if ( appended < 0
      || (appended = PnpCtxRegOpenKey(0LL, (__int64)Handle, L"DriverDatabase", 0, 0x2000000u, (HANDLE *)&v11[4].Buffer),
          ZwClose(Handle),
          appended < 0) )
    {
LABEL_5:
      PiDrvDbDestroyNode((char *)v11);
      return (unsigned int)appended;
    }
  }
  v18 = *(_DWORD *)&v11[4].Length;
  *(_DWORD *)&v11[31].Length = 259;
  if ( (v18 & 0x40) == 0 )
  {
    v19 = (UNICODE_STRING **)qword_140F8ACB8;
    if ( *(__int64 **)qword_140F8ACB8 != &PiDrvDbNodeList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)&v11->Length = &PiDrvDbNodeList;
    v11->Buffer = (wchar_t *)v19;
    *v19 = v11;
    qword_140F8ACB8 = (__int64)v11;
  }
  *a5 = v11;
  return (unsigned int)appended;
}
