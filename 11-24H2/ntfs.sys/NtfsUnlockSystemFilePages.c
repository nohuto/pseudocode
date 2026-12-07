/*
 * XREFs of NtfsUnlockSystemFilePages
 * Callers:
 *     NtfsLockUnlockSystemFilePages
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer
 *     NtfsFillVcbVolumeName
 *     NtfsFreeMdl
 *     NtfsSystemFileName
 */

char __fastcall NtfsUnlockSystemFilePages(__int64 a1, __int64 *a2, char a3, char a4)
{
  const GUID *v4; // rdi
  __int64 v6; // rcx
  __int64 v11; // rax
  _MDL *v12; // rcx
  __int64 v13; // r13
  char v14; // r12
  char *v15; // rax
  char *v16; // r13
  __int128 *v17; // rax
  LPCGUID ActivityIdThread; // rax
  __int128 v19; // xmm0
  __int64 v20; // rax
  USHORT v21; // dx
  UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-19h] BYREF
  UNICODE_STRING StringIn; // [rsp+60h] [rbp-9h] BYREF
  UNICODE_STRING StringOut; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v25[24]; // [rsp+80h] [rbp+17h] BYREF

  v4 = 0LL;
  v6 = a2[23];
  memset(v25, 0, sizeof(v25));
  *(_DWORD *)(&UnicodeString.MaximumLength + 1) = 0;
  if ( (*(_DWORD *)(v6 + 4) & 0x100) == 0 )
  {
    return 0;
  }
  v11 = a2[36];
  if ( !*(_QWORD *)(v11 + 48) )
  {
    return 0;
  }
  if ( !a3 )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 200), 0);
    v11 = a2[36];
    if ( !*(_QWORD *)(v11 + 48) )
    {
      ExReleasePushLockEx(a2[23] + 200, 0LL);
      return 0;
    }
  }
  v12 = *(_MDL **)(v11 + 48);
  *(_QWORD *)(v11 + 48) = 0LL;
  NtfsFreeMdl(v12);
  v13 = a2[24];
  UnicodeString.Buffer = 0LL;
  *(_DWORD *)&UnicodeString.Length = 0;
  v14 = 0;
  StringOut = 0LL;
  NtfsFillVcbVolumeName(a1, v13, 0);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 7888), 1u);
  if ( *(_WORD *)(v13 + 7872) )
  {
    if ( RtlDuplicateUnicodeString(3u, (PCUNICODE_STRING)(v13 + 7872), &StringOut) < 0 )
    {
      StringOut.Length = 0;
    }
    else
    {
      v14 = 1;
      UnicodeString = StringOut;
    }
  }
  ExReleaseResourceLite((PERESOURCE)(v13 + 7888));
  if ( !StringOut.Length && (*(_DWORD *)(v13 + 4) & 0xC00) != 0x800 )
  {
    v20 = *(_QWORD *)(v13 + 248);
    if ( v20 )
    {
      v21 = *(_WORD *)(v20 + 6);
      if ( v21 <= 0x40u && (v21 & 1) == 0 )
      {
        if ( v21 )
        {
          *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
          StringIn.MaximumLength = v21;
          StringIn.Length = v21;
          StringIn.Buffer = (PWCH)(v20 + 32);
          if ( RtlDuplicateUnicodeString(3u, &StringIn, &StringOut) >= 0 )
          {
            v14 = 1;
            UnicodeString = StringOut;
          }
        }
      }
    }
  }
  v15 = NtfsSystemFileName(a2[23]);
  v16 = (char *)&NtfsUnknownFile;
  if ( v15 )
  {
    v16 = v15;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    if ( a1 && (v17 = *(__int128 **)(a1 + 112)) != 0LL )
    {
      v19 = *v17;
      *(_QWORD *)v25 = &v25[8];
      v4 = (const GUID *)&v25[8];
      *(_OWORD *)&v25[8] = v19;
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v4 = (const GUID *)&v25[8];
        *(GUID *)&v25[8] = *ActivityIdThread;
      }
      *(_QWORD *)v25 = v4;
    }
    McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
      a2[23],
      *(unsigned __int16 *)v16 >> 1,
      v4,
      a2[24] + 7824,
      UnicodeString.Length >> 1,
      (__int64)UnicodeString.Buffer,
      *(_QWORD *)(a2[23] + 8),
      *(unsigned __int16 *)v16 >> 1,
      *((_QWORD *)v16 + 1),
      a4);
  }
  if ( !a3 )
  {
    ExReleasePushLockEx(a2[23] + 200, 0LL);
  }
  if ( v14 )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  return 1;
}
