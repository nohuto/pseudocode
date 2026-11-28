/*
 * XREFs of WfpAlepCopyCredentialData @ 0x14016B350
 * Callers:
 *     WfpAleInsertCredentialInformation @ 0x14013A640 (WfpAleInsertCredentialInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpSizeTAdd @ 0x14014158C (WfpSizeTAdd.c)
 *     RtlStringCbCopyNW @ 0x14016B0A0 (RtlStringCbCopyNW.c)
 *     WfpSizeTMultiply @ 0x1401743CC (WfpSizeTMultiply.c)
 */

__int64 __fastcall WfpAlepCopyCredentialData(
        STRSAFE_PCNZWCH pszSrc,
        __int64 a2,
        const wchar_t *a3,
        __int64 a4,
        STRSAFE_PCNZWCH pszSrca,
        __int64 a6,
        __int64 a7)
{
  const WCHAR *v7; // rsi
  const WCHAR *v8; // r14
  __int64 v12; // rdi
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  NTSTRSAFE_PWSTR pszDest; // [rsp+20h] [rbp-50h] BYREF
  NTSTRSAFE_PWSTR v19; // [rsp+28h] [rbp-48h] BYREF
  NTSTRSAFE_PWSTR v20; // [rsp+30h] [rbp-40h] BYREF
  size_t cbToCopy; // [rsp+38h] [rbp-38h] BYREF
  size_t cbDest; // [rsp+40h] [rbp-30h] BYREF
  size_t v23; // [rsp+48h] [rbp-28h] BYREF
  size_t v24; // [rsp+50h] [rbp-20h] BYREF
  size_t v25; // [rsp+58h] [rbp-18h] BYREF
  size_t v26[2]; // [rsp+60h] [rbp-10h] BYREF

  pszDest = 0LL;
  v7 = 0LL;
  cbDest = 0LL;
  cbToCopy = 0LL;
  v8 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  v26[0] = 0LL;
  v25 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v12 = WfpSizeTMultiply(a2, 2LL, &cbToCopy);
  if ( !v12 )
  {
    v12 = WfpSizeTAdd(cbToCopy, 2LL, &cbDest);
    if ( !v12 )
    {
      v12 = WfpPoolAllocNonPaged(cbDest, 0x69436C41u, (__int64 *)&pszDest);
      if ( !v12 )
      {
        v13 = RtlStringCbCopyNW(pszDest, cbDest, pszSrc, cbToCopy);
        if ( v13 )
          goto LABEL_13;
        v12 = WfpSizeTMultiply(a4, 2LL, &v23);
        if ( !v12 )
        {
          v12 = WfpSizeTAdd(v23, 2LL, &v24);
          if ( !v12 )
          {
            v15 = WfpPoolAllocNonPaged(v24, 0x69436C41u, (__int64 *)&v19);
            v8 = (const WCHAR *)v19;
            v12 = v15;
            if ( !v15 )
            {
              v13 = RtlStringCbCopyNW(v19, v24, a3, v23);
              if ( v13 )
                goto LABEL_13;
              v12 = WfpSizeTMultiply(a6, 2LL, &v25);
              if ( !v12 )
              {
                v12 = WfpSizeTAdd(v25, 2LL, v26);
                if ( !v12 )
                {
                  v16 = WfpPoolAllocNonPaged(v26[0], 0x69436C41u, (__int64 *)&v20);
                  v7 = (const WCHAR *)v20;
                  v12 = v16;
                  if ( !v16 )
                  {
                    v13 = RtlStringCbCopyNW(v20, v26[0], pszSrca, v25);
                    if ( !v13 )
                    {
                      RtlInitUnicodeString((PUNICODE_STRING)(a7 + 8), (PCWSTR)pszDest);
                      RtlInitUnicodeString((PUNICODE_STRING)(a7 + 24), v8);
                      RtlInitUnicodeString((PUNICODE_STRING)(a7 + 40), v7);
                      return v12;
                    }
LABEL_13:
                    v12 = WfpReportSysErrorAsNtStatus(v14, (int)"RtlStringCbCopyNW", v13);
                    if ( !v12 )
                      return v12;
                  }
                }
              }
            }
          }
        }
      }
      if ( pszDest )
        WfpPoolFree((void **)&pszDest);
      if ( v8 )
        WfpPoolFree((void **)&v19);
      if ( v7 )
        WfpPoolFree((void **)&v20);
    }
  }
  if ( v12 )
    WfpReportError(v12, (int)"WfpAlepCopyCredentialData");
  return v12;
}
