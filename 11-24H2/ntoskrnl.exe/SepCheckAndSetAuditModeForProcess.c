/*
 * XREFs of SepCheckAndSetAuditModeForProcess
 * Callers:
 *     SepIsImageInMinTcbList
 *     SepIsMinTCB
 * Callees:
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlQueryImageFileKeyOption
 *     SeCompareSigningLevels
 *     ZwClose
 */

void __fastcall SepCheckAndSetAuditModeForProcess(UNICODE_STRING *a1, _BYTE *a2, _BYTE *a3)
{
  unsigned __int8 v5; // di
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // [rsp+60h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  Handle = 0LL;
  v5 = SeILSigningPolicy;
  if ( !SeILSigningPolicy )
  {
    v5 = SeILSigningPolicyRuntime;
  }
  if ( !*a3 && *a2 == v5 && RtlpOpenImageFileOptionsKeyEx(a1, (__int64)a2, (__int64)a3, &Handle) >= 0 )
  {
    if ( RtlQueryImageFileKeyOption(Handle, L"AuditLevel", 4u, &v9, 4u, 0LL) >= 0 )
    {
      v8 = v9 & 0xF;
      if ( (unsigned int)(v8 - 2) <= 0xD && v8 != v5 )
      {
        LOBYTE(v6) = v5;
        LOBYTE(v7) = v9 & 0xF;
        if ( (unsigned int)SeCompareSigningLevels(v7, v6) )
        {
          *a2 = v8;
          *a3 = 8;
        }
      }
    }
    ZwClose(Handle);
  }
}
