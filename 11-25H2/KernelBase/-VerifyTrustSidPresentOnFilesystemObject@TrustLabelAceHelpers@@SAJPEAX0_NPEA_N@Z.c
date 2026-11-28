/*
 * XREFs of ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x18002BDF8
 * Callers:
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18002BC68 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(void *a1, void *a2, char a3, bool *a4)
{
  DWORD SecurityInfo; // eax
  char *AceByType; // rax
  char *v9; // rbx
  int v10; // eax
  unsigned int v12; // ebx
  HLOCAL hMem; // [rsp+40h] [rbp-18h] BYREF
  PACL Acl; // [rsp+48h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  ULONG Index; // [rsp+78h] [rbp+20h] BYREF

  Acl = 0LL;
  hMem = 0LL;
  *a4 = 0;
  SecurityInfo = GetSecurityInfo(a1, SE_FILE_OBJECT, 0x80u, 0LL, 0LL, 0LL, &Acl, &hMem);
  if ( SecurityInfo )
  {
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x24,
            (int)"onecore\\base\\appmodel\\trust\\trustlabelhelpersbase.cpp",
            (const char *)SecurityInfo);
    if ( hMem )
      LocalFree(hMem);
    return v12;
  }
  else
  {
    Index = 0;
    while ( 1 )
    {
      AceByType = (char *)RtlFindAceByType(Acl, 0x14u, &Index);
      v9 = AceByType;
      if ( AceByType )
      {
        if ( (AceByType[1] & 8) == 0 )
          break;
      }
      ++Index;
      if ( !AceByType )
        goto LABEL_9;
    }
    if ( RtlEqualSid(a2, AceByType + 8) )
    {
      if ( a3 )
        v10 = (*((_DWORD *)v9 + 1) >> 5) & 1;
      else
        LOBYTE(v10) = 1;
      *a4 = v10;
    }
LABEL_9:
    if ( hMem )
      LocalFree(hMem);
    return 0LL;
  }
}
