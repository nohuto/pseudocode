/*
 * XREFs of NtfsUnlockSystemFilePages @ 0x140236CE0
 * Callers:
 *     NtfsLockUnlockSystemFilePages @ 0x1402A953C (NtfsLockUnlockSystemFilePages.c)
 * Callees:
 *     NtfsFreeMdl @ 0x140031BF0 (NtfsFreeMdl.c)
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer @ 0x140041544 (McTemplateK0jqzr1xqzr4q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsSystemFileName @ 0x140237188 (NtfsSystemFileName.c)
 *     NtfsFillVcbVolumeName @ 0x140238150 (NtfsFillVcbVolumeName.c)
 */

char __fastcall NtfsUnlockSystemFilePages(__int64 a1, __int64 *a2, char a3, char a4)
{
  const GUID *v4; // rdi
  __int64 v6; // rcx
  __int64 v11; // rax
  struct _MDL *v12; // rcx
  __int64 v13; // r13
  char v14; // r12
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int16 *v17; // r13
  __int128 *v18; // rax
  _OWORD *ActivityIdThread; // rax
  __int128 v20; // xmm0
  __int64 v21; // rax
  USHORT v22; // dx
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-19h] BYREF
  UNICODE_STRING StringIn; // [rsp+60h] [rbp-9h] BYREF
  _UNICODE_STRING StringOut; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v26[24]; // [rsp+80h] [rbp+17h] BYREF

  v4 = 0LL;
  v6 = a2[23];
  memset(v26, 0, sizeof(v26));
  *(_DWORD *)(&UnicodeString.MaximumLength + 1) = 0;
  if ( (*(_DWORD *)(v6 + 4) & 0x100) == 0 )
    return 0;
  v11 = a2[36];
  if ( !*(_QWORD *)(v11 + 48) )
    return 0;
  if ( !a3 )
  {
    ExAcquirePushLockExclusiveEx(v6 + 200, 0LL);
    v11 = a2[36];
    if ( !*(_QWORD *)(v11 + 48) )
    {
      ExReleasePushLockEx(a2[23] + 200, 0LL);
      return 0;
    }
  }
  v12 = *(struct _MDL **)(v11 + 48);
  *(_QWORD *)(v11 + 48) = 0LL;
  NtfsFreeMdl(v12);
  v13 = a2[24];
  UnicodeString.Buffer = 0LL;
  *(_DWORD *)&UnicodeString.Length = 0;
  v14 = 0;
  StringOut = 0LL;
  NtfsFillVcbVolumeName(a1, v13, 0LL);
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
    v21 = *(_QWORD *)(v13 + 248);
    if ( v21 )
    {
      v22 = *(_WORD *)(v21 + 6);
      if ( v22 <= 0x40u && (v22 & 1) == 0 )
      {
        if ( v22 )
        {
          *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
          StringIn.MaximumLength = v22;
          StringIn.Length = v22;
          StringIn.Buffer = (PWCH)(v21 + 32);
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
  v17 = (unsigned __int16 *)&NtfsUnknownFile;
  if ( v15 )
    v17 = (unsigned __int16 *)v15;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    if ( a1 && (v18 = *(__int128 **)(a1 + 112)) != 0LL )
    {
      v20 = *v18;
      *(_QWORD *)v26 = &v26[8];
      v4 = (const GUID *)&v26[8];
      *(_OWORD *)&v26[8] = v20;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v16);
      if ( ActivityIdThread )
      {
        v4 = (const GUID *)&v26[8];
        *(_OWORD *)&v26[8] = *ActivityIdThread;
      }
      *(_QWORD *)v26 = v4;
    }
    McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
      a2[23],
      *v17 >> 1,
      v4,
      a2[24] + 7824,
      UnicodeString.Length >> 1,
      (__int64)UnicodeString.Buffer,
      *(_QWORD *)(a2[23] + 8),
      *v17 >> 1,
      *((_QWORD *)v17 + 1),
      a4);
  }
  if ( !a3 )
    ExReleasePushLockEx(a2[23] + 200, 0LL);
  if ( v14 )
    RtlFreeUnicodeString(&UnicodeString);
  return 1;
}
