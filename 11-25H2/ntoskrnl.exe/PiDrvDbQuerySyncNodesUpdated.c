/*
 * XREFs of PiDrvDbQuerySyncNodesUpdated
 * Callers:
 *     PpDevCfgInit
 * Callees:
 *     _PnpCtxRegCreateTree
 *     _PnpCtxRegQueryValue
 *     _PnpCtxRegSetValue
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCompareMemory
 *     RtlGetPersistedStateLocation
 *     ZwClose
 */

__int64 __fastcall PiDrvDbQuerySyncNodesUpdated(char a1, char *a2)
{
  char v3; // r12
  ULONG BufferLengthIn; // esi
  WCHAR *TargetPath; // rdi
  NTSTATUS PersistedStateLocation; // eax
  int v8; // ebx
  __int64 i; // rsi
  __int64 v10; // rcx
  const WCHAR *v11; // r8
  __int64 v12; // rcx
  int v14; // [rsp+60h] [rbp-20h] BYREF
  int v15; // [rsp+64h] [rbp-1Ch] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-18h] BYREF
  __int64 Source2; // [rsp+70h] [rbp-10h] BYREF
  __int64 Source1; // [rsp+78h] [rbp-8h] BYREF
  ULONG BufferLengthOut; // [rsp+D0h] [rbp+50h] BYREF
  int v20; // [rsp+D8h] [rbp+58h] BYREF

  v3 = 0;
  Handle = 0LL;
  Source1 = 0LL;
  Source2 = 0LL;
  BufferLengthIn = 520;
  v20 = 0;
  v14 = 0;
  v15 = 0;
  for ( BufferLengthOut = 0; ; BufferLengthIn = BufferLengthOut )
  {
    TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, BufferLengthIn, 'bdpP');
    if ( !TargetPath )
    {
      v8 = -1073741670;
      goto LABEL_28;
    }
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               L"DriverDatabaseUpdates",
                               0LL,
                               L"\\Registry\\Machine\\System\\DriverDatabase\\Updates",
                               LocationTypeRegistry,
                               TargetPath,
                               BufferLengthIn,
                               &BufferLengthOut);
    v8 = PersistedStateLocation;
    if ( PersistedStateLocation != STATUS_BUFFER_OVERFLOW )
    {
      break;
    }
    ExFreePoolWithTag(TargetPath, 0);
    TargetPath = 0LL;
    if ( BufferLengthOut <= BufferLengthIn )
    {
      v8 = -1073741595;
      goto LABEL_28;
    }
  }
  if ( PersistedStateLocation >= 0 )
  {
    v8 = PnpCtxRegCreateTree(0LL, 0LL, TargetPath, 0, 0x2001Fu, 0LL, &Handle, 0LL);
    if ( v8 >= 0 )
    {
      for ( i = PiDrvDbNodeList; (__int64 *)i != &PiDrvDbNodeList; i = *(_QWORD *)i )
      {
        if ( (*(_DWORD *)(i + 64) & 4) == 0 || !PnpBootMode )
        {
          if ( (int)PnpGetObjectProperty(
                      *(_QWORD **)&PiPnpRtlCtx,
                      *(unsigned __int16 **)(i + 24),
                      7u,
                      *(void **)(i + 72),
                      0LL,
                      (__int64)DEVPKEY_DriverDatabase_LastUpdateDate,
                      &v20,
                      &Source1,
                      8u,
                      (__int64)&v14,
                      0) >= 0
            && v20 == 16
            && v14 == 8 )
          {
            v11 = *(const WCHAR **)(i + 24);
            BufferLengthOut = 8;
            v8 = PnpCtxRegQueryValue(v10, Handle, v11, &v15, &Source2, &BufferLengthOut);
            if ( v8 < 0 || v15 != 3 || BufferLengthOut != 8 )
            {
              v8 = 0;
              Source2 = 0LL;
            }
            if ( RtlCompareMemory(&Source1, &Source2, 8uLL) != 8 )
            {
              v3 = 1;
              if ( !a1 )
              {
                break;
              }
              v8 = PnpCtxRegSetValue(v12, Handle, *(const WCHAR **)(i + 24), 3u, &Source1, 8u);
              if ( v8 < 0 )
              {
                goto LABEL_28;
              }
            }
          }
          else
          {
            v8 = 0;
          }
        }
      }
      if ( a2 )
      {
        *a2 = v3;
      }
    }
  }
LABEL_28:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( TargetPath )
  {
    ExFreePoolWithTag(TargetPath, 0);
  }
  return (unsigned int)v8;
}
