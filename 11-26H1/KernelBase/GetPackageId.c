/*
 * XREFs of GetPackageId @ 0x1801042F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180009844 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ @ 0x18000A718 (--1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18000A920 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

LONG __stdcall GetPackageId(HANDLE hProcess, UINT32 *bufferLength, BYTE *buffer)
{
  LONG v5; // ebx
  unsigned __int16 **v6; // r9
  unsigned __int16 *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int128 v11; // [rsp+20h] [rbp-138h] BYREF
  _WORD v12[128]; // [rsp+30h] [rbp-128h] BYREF

  if ( !hProcess || !bufferLength || *bufferLength && !buffer )
    return 87;
  v11 = 0LL;
  v5 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged((ARI::ProcessToken::AutoSysAppId *)&v11, hProcess);
  if ( v5 )
  {
    if ( v5 == 1168 )
      v5 = 15700;
  }
  else
  {
    v8 = *(unsigned __int16 **)(*((_QWORD *)&v11 + 1) + 32LL);
    v9 = *v8 >> 1;
    if ( (unsigned int)(v9 + 1) > 0x80 )
    {
      v5 = 122;
    }
    else
    {
      v10 = v9;
      memcpy_0(v12, *((const void **)v8 + 1), 2 * v9);
      v12[v10] = 0;
      v5 = 0;
    }
  }
  ARI::ProcessToken::AutoSysAppId::~AutoSysAppId((ARI::ProcessToken::AutoSysAppId *)&v11);
  if ( v5 )
    return v5;
  else
    return ReservedForLocalUse::PackageIdFullFromFullNameInternal(
             (ReservedForLocalUse *)v12,
             (unsigned __int16 *)bufferLength,
             (struct PACKAGE_ID *)buffer,
             v6);
}
