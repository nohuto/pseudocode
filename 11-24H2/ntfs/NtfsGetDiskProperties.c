/*
 * XREFs of NtfsGetDiskProperties @ 0x14018669C
 * Callers:
 *     NtfsInitializeDevice @ 0x140185DD8 (NtfsInitializeDevice.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     RtlStringCchLengthA @ 0x140034638 (RtlStringCchLengthA.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsDeviceIoControl @ 0x140187E50 (NtfsDeviceIoControl.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1401880E4 (NtfsUpdateVcbFromGptAttributes.c)
 */

void __fastcall NtfsGetDiskProperties(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax
  char *PoolWithTag; // rbx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  const CHAR *v10; // r8
  unsigned __int64 v11; // rax
  const CHAR *v12; // r8
  unsigned __int64 v13; // rax
  const CHAR *v14; // r8
  __int64 v15; // rax
  _WORD *v16; // rcx
  int v17; // ecx
  volatile signed __int32 *v18; // rcx
  int v19; // eax
  unsigned int *v20; // rcx
  const CHAR *v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  unsigned __int64 v24; // [rsp+50h] [rbp-A8h] BYREF
  char *v25; // [rsp+58h] [rbp-A0h]
  _STRING DestinationString; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v27; // [rsp+70h] [rbp-88h]
  PVOID P; // [rsp+78h] [rbp-80h]
  int v29; // [rsp+80h] [rbp-78h]
  char *v30; // [rsp+88h] [rbp-70h]
  __int64 v31; // [rsp+90h] [rbp-68h]
  _UNICODE_STRING StringIn; // [rsp+98h] [rbp-60h] BYREF
  char *v33; // [rsp+A8h] [rbp-50h]
  __int64 v34; // [rsp+B0h] [rbp-48h] BYREF
  int v35; // [rsp+B8h] [rbp-40h]

  v34 = 0LL;
  v35 = 0;
  P = 0LL;
  DestinationString = 0LL;
  StringIn = 0LL;
  v24 = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  v5 = NtfsDeviceIoControl(a1, a2, 5439568LL, 0LL, 0LL, 0, 0LL, 0, 0LL);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741811 )
    SetFlagInterlocked((unsigned int *)(v4 + 24), 0x10000000u);
  NtfsUpdateVcbFromGptAttributes(a1, a2);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x400uLL, 0x6F4D744Eu);
  v33 = PoolWithTag;
  P = PoolWithTag;
  *(_DWORD *)(v4 + 6792) = -1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2953348LL, 0LL, 0LL, 0, PoolWithTag, 1024, &v24) >= 0 && v24 == 40 )
  {
    *(_DWORD *)(v4 + 6792) = *((_DWORD *)PoolWithTag + 4);
    *(_OWORD *)(v4 + 7808) = *(_OWORD *)(PoolWithTag + 20);
  }
  else if ( (int)NtfsDeviceIoControl(a1, a2, 2953344LL, 0LL, 0LL, 0, PoolWithTag, 1024, &v24) >= 0 && v24 == 12 )
  {
    *(_DWORD *)(v4 + 6792) = *((_DWORD *)PoolWithTag + 1);
  }
  v34 = 0LL;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v34, 12, PoolWithTag, 1024, &v24) >= 0 )
  {
    v7 = v24;
    if ( v24 - 36 <= 0x3DC && *((unsigned int *)PoolWithTag + 1) >= v24 )
    {
      *(_DWORD *)(v4 + 6660) = *((_DWORD *)PoolWithTag + 7);
      *(_BYTE *)(v4 + 6786) = PoolWithTag[8];
      *(_BYTE *)(v4 + 6787) = PoolWithTag[9];
      *(_BYTE *)(v4 + 6788) = PoolWithTag[11];
      *(_QWORD *)(v4 + 6672) = 0LL;
      v8 = *((unsigned int *)PoolWithTag + 3);
      if ( (unsigned int)v8 >= 0x24 && v8 < v7 )
      {
        v25 = &PoolWithTag[v8];
        v27 = v7 - v8;
        if ( RtlStringCchLengthA(&PoolWithTag[v8], v7 - v8, (size_t *)&PoolWithTag[v8]) >= 0 )
        {
          RtlInitAnsiString(&DestinationString, v21);
          if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6664), &DestinationString, 1u) < 0 )
            *(_QWORD *)(v4 + 6672) = 0LL;
        }
      }
      *(_QWORD *)(v4 + 6688) = 0LL;
      v9 = *((unsigned int *)PoolWithTag + 4);
      if ( (unsigned int)v9 >= 0x24 && v9 < v7 )
      {
        v25 = &PoolWithTag[v9];
        v27 = v7 - v9;
        if ( RtlStringCchLengthA(&PoolWithTag[v9], v7 - v9, (size_t *)&PoolWithTag[v9]) >= 0 )
        {
          RtlInitAnsiString(&DestinationString, v10);
          if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6680), &DestinationString, 1u) < 0 )
            *(_QWORD *)(v4 + 6688) = 0LL;
        }
      }
      *(_QWORD *)(v4 + 6704) = 0LL;
      v11 = *((unsigned int *)PoolWithTag + 5);
      if ( (unsigned int)v11 >= 0x24 && v11 < v7 )
      {
        v25 = &PoolWithTag[v11];
        v27 = v7 - v11;
        if ( RtlStringCchLengthA(&PoolWithTag[v11], v7 - v11, (size_t *)&PoolWithTag[v11]) >= 0 )
        {
          RtlInitAnsiString(&DestinationString, v12);
          if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6696), &DestinationString, 1u) < 0 )
            *(_QWORD *)(v4 + 6704) = 0LL;
        }
      }
      *(_QWORD *)(v4 + 6720) = 0LL;
      v13 = *((unsigned int *)PoolWithTag + 6);
      if ( (unsigned int)v13 >= 0x24 && v13 < v7 )
      {
        v25 = &PoolWithTag[v13];
        v27 = v7 - v13;
        if ( RtlStringCchLengthA(&PoolWithTag[v13], v7 - v13, (size_t *)&PoolWithTag[v13]) >= 0 )
        {
          RtlInitAnsiString(&DestinationString, v14);
          if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6712), &DestinationString, 1u) < 0 )
            *(_QWORD *)(v4 + 6720) = 0LL;
        }
      }
    }
  }
  LODWORD(v34) = 1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v34, 12, PoolWithTag, 1024, &v24) >= 0
    && v24 == 32
    && *((_DWORD *)PoolWithTag + 1) == 32 )
  {
    *(_DWORD *)(v4 + 6776) = *((_DWORD *)PoolWithTag + 2);
    *(_DWORD *)(v4 + 6780) = *((_DWORD *)PoolWithTag + 3);
    *(_BYTE *)(v4 + 6784) = PoolWithTag[20];
    *(_BYTE *)(v4 + 6785) = PoolWithTag[23];
  }
  LODWORD(v34) = 57;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v34, 12, PoolWithTag, 1024, &v24) >= 0
    && v24 >= 0x108
    && *((_DWORD *)PoolWithTag + 1) == v24 )
  {
    *(_QWORD *)(v4 + 6736) = 0LL;
    v25 = PoolWithTag + 8;
    if ( PoolWithTag == (char *)-8LL )
    {
      v17 = -1073741811;
    }
    else
    {
      v15 = 128LL;
      v31 = 128LL;
      v16 = PoolWithTag + 8;
      v30 = PoolWithTag + 8;
      while ( v15 && *v16 )
      {
        v30 = (char *)++v16;
        v31 = --v15;
      }
      v17 = 0;
      if ( !v15 )
        v17 = -1073741811;
    }
    if ( v17 >= 0 )
    {
      RtlInitUnicodeString(&StringIn, (PCWSTR)PoolWithTag + 4);
      if ( RtlDuplicateUnicodeString(3u, &StringIn, (PUNICODE_STRING)(v4 + 6728)) < 0 )
        *(_QWORD *)(v4 + 6720) = 0LL;
    }
  }
  LODWORD(v34) = 14;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v34, 12, PoolWithTag, 1024, &v24) >= 0
    && v24 >= 0x20
    && *((unsigned int *)PoolWithTag + 1) >= v24 )
  {
    *(_DWORD *)(v4 + 6796) = *((_DWORD *)PoolWithTag + 3);
  }
  LODWORD(v34) = 8;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v34, 12, PoolWithTag, 1024, &v24) >= 0
    && v24 == 12
    && *((_DWORD *)PoolWithTag + 1) == 12 )
  {
    *(_BYTE *)(v4 + 8953) ^= (*(_BYTE *)(v4 + 8953) ^ (32 * PoolWithTag[8])) & 0x20;
  }
  LODWORD(v34) = 11;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v34, 12, PoolWithTag, 1024, &v24) >= 0
    && v24 >= 0x20
    && *((_DWORD *)PoolWithTag + 1) == v24 )
  {
    if ( (PoolWithTag[8] & 1) != 0 && *((_QWORD *)PoolWithTag + 2) )
    {
      SetFlagInterlocked((unsigned int *)(v4 + 24), 0x200u);
      *(_QWORD *)(v4 + 8152) = v22;
      if ( (PoolWithTag[8] & 0x20) != 0 )
        v23 = *((_QWORD *)PoolWithTag + 3);
      else
        v23 = -1LL;
      *(_QWORD *)(v4 + 8184) = v23;
      *(_QWORD *)(v4 + 8176) = v23;
    }
    if ( (PoolWithTag[8] & 0x40) != 0 )
      SetFlagInterlocked((unsigned int *)(v4 + 24), 0x20000000u);
    if ( PoolWithTag[8] < 0 )
      SetFlagInterlocked((unsigned int *)(v4 + 24), 0x40000000u);
    if ( *((_DWORD *)PoolWithTag + 1) >= 0x28u )
    {
      *(_DWORD *)(v4 + 1520) = *((_DWORD *)PoolWithTag + 9);
      *(_DWORD *)(v4 + 1524) = *((_DWORD *)PoolWithTag + 8);
    }
  }
  LODWORD(v34) = 13;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v34, 12, PoolWithTag, 1024, &v24) >= 0 && v24 == 48 )
    *(_BYTE *)(v4 + 8953) |= 8u;
  LODWORD(v34) = 7;
  v29 = NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v34, 12, PoolWithTag, 1024, &v24);
  if ( v29 >= 0 && v24 == 12 )
  {
    SetFlagInterlocked((unsigned int *)(v4 + 24), 0x8000u);
    if ( PoolWithTag[8] )
      SetFlagInterlocked(v20, 0x10000u);
  }
  else
  {
    v18 = (volatile signed __int32 *)(v4 + 24);
    if ( (*(_DWORD *)(v4 + 24) & 0x8000) != 0 )
      _InterlockedAnd(v18, 0xFFFF7FFF);
    SetFlagInterlocked((unsigned int *)v18, 0x10000u);
    PoolWithTag = (char *)P;
  }
  LODWORD(v34) = 59;
  v19 = NtfsDeviceIoControl(a1, *(_QWORD *)(v4 + 224), 2954240LL, 0LL, &v34, 12, PoolWithTag, 1024, &v24);
  *(_DWORD *)(v4 + 11776) = -1;
  if ( v19 >= 0
    && (v24 == 12
     || *((_DWORD *)PoolWithTag + 1) == 12
     || *((_DWORD *)PoolWithTag + 2) <= (unsigned int)KeQueryHighestNodeNumber()) )
  {
    *(_DWORD *)(v4 + 11776) = *((_DWORD *)PoolWithTag + 2);
  }
  LODWORD(v34) = 66;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v34, 12, PoolWithTag, 1024, &v24) >= 0
    && v24 == 12
    && *((_DWORD *)PoolWithTag + 1) == 12
    && *((_DWORD *)PoolWithTag + 2) == 2 )
  {
    SetFlagInterlocked((unsigned int *)(v4 + 28), 4u);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
