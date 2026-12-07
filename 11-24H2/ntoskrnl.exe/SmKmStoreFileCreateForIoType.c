/*
 * XREFs of SmKmStoreFileCreateForIoType
 * Callers:
 *     SmKmStoreFileCreate
 * Callees:
 *     ExFreePoolWithTag
 *     IopCreateFile
 *     IoSetThreadHardErrorMode
 *     memset_0
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 *     SmKmFileInfoCleanup
 *     SmKmIsVolumeIoPossible
 *     SmKmStoreFileDelete
 *     SmKmStoreFileMakeSecurityDescriptor
 *     ZwSetSecurityObject
 */

__int64 __fastcall SmKmStoreFileCreateForIoType(_OWORD *a1, const WCHAR *a2, int *a3, __int64 a4, int a5)
{
  BOOL v8; // edi
  int v9; // r14d
  BOOLEAN v10; // r12
  int File; // ebx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-B0h]
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  HANDLE Handle[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v19; // [rsp+A0h] [rbp-60h]
  __int128 v20; // [rsp+B0h] [rbp-50h]
  __int128 v21; // [rsp+C0h] [rbp-40h]
  int v22[4]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v23; // [rsp+E0h] [rbp-20h]
  __int128 v24; // [rsp+F0h] [rbp-10h]
  UNICODE_STRING DestinationString; // [rsp+100h] [rbp+0h] BYREF
  int v26[4]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v28; // [rsp+140h] [rbp+40h]
  PVOID Object; // [rsp+1A0h] [rbp+A0h] BYREF
  int v30; // [rsp+1A8h] [rbp+A8h] BYREF

  v30 = 0;
  a5 = 0;
  v28 = 0LL;
  v8 = 0;
  DestinationString = 0LL;
  *(_OWORD *)v26 = 0LL;
  *(_OWORD *)v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  memset_0(Handle, 0, 0x40uLL);
  P = 0LL;
  if ( a3 )
  {
    v9 = 0;
  }
  else
  {
    v9 = 1;
    a3 = &a5;
  }
  v10 = IoSetThreadHardErrorMode(0);
  RtlInitUnicodeString(&DestinationString, a2);
  File = SmKmStoreFileMakeSecurityDescriptor(SecurityDescriptor, (ACL **)&P);
  if ( File >= 0 )
  {
    v22[0] = 48;
    *(_QWORD *)&v23 = &DestinationString;
    *(_QWORD *)&v24 = SecurityDescriptor;
    *(_QWORD *)&v22[2] = 0LL;
    DWORD2(v23) = 576;
    *((_QWORD *)&v24 + 1) = 0LL;
    while ( 1 )
    {
      LODWORD(NumberOfBytes) = 0;
      File = IopCreateFile(
               Handle,
               1310723,
               (_SLIST_ENTRY *)v22,
               v26,
               0LL,
               0x2000,
               0,
               0,
               32778,
               0LL,
               NumberOfBytes,
               0,
               0LL,
               *a3 != 0 ? 264 : 266,
               0,
               0LL);
      if ( File < 0 )
      {
        break;
      }
      Object = 0LL;
      File = ObReferenceObjectByHandle(Handle[0], 0x10003u, 0LL, 0, &Object, 0LL);
      Handle[1] = Object;
      if ( File < 0 )
      {
        break;
      }
      v8 = !*a3 || (*(_QWORD *)&v26[2] & 0xFFFFFFFFFFFFFFFDuLL) == 0;
      File = ZwSetSecurityObject(Handle[0], 4u, SecurityDescriptor);
      if ( File < 0 )
      {
        break;
      }
      if ( *a3 )
      {
        goto LABEL_25;
      }
      File = SmKmIsVolumeIoPossible((__int64)Handle, &v30);
      if ( File < 0 )
      {
        break;
      }
      if ( v30 )
      {
LABEL_25:
        v13 = v19;
        *a1 = *(_OWORD *)Handle;
        v14 = v20;
        a1[1] = v13;
        v15 = v21;
        a1[2] = v14;
        a1[3] = v15;
        memset_0(Handle, 0, 0x40uLL);
        File = 0;
        goto LABEL_22;
      }
      if ( v9 )
      {
        File = -1073741637;
        break;
      }
      *a3 = 1;
      if ( v8 )
      {
        SmKmStoreFileDelete((__int64)Handle);
        v8 = 0;
      }
      SmKmFileInfoCleanup((__int64)Handle);
      memset_0(Handle, 0, 0x40uLL);
    }
    if ( v8 )
    {
      SmKmStoreFileDelete((__int64)Handle);
    }
  }
LABEL_22:
  SmKmFileInfoCleanup((__int64)Handle);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  IoSetThreadHardErrorMode(v10);
  return (unsigned int)File;
}
