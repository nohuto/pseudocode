/*
 * XREFs of KiDisplayBlueScreen
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     __security_check_cookie
 *     BgpFwAcquireLock
 *     BgpFwDisplayBugCheckScreen
 *     BgpFwDisplayBugCheckScreenModernized
 *     BgpFwReleaseLock
 *     HeadlessDispatch
 *     InbvAcquireDisplayOwnership
 *     IoSaveBugCheckProgress
 *     KeGetBugMessageText
 *     KiBugCheckConvertParameterValueToUnicodeString
 *     KiDumpParameterImages
 *     KiHeadlessDisplayString
 *     memcmp
 *     memset_0
 *     RtlStringCbPrintfExA
 */

__int64 __fastcall KiDisplayBlueScreen(char a1)
{
  __int64 v2; // r14
  __int64 v3; // rbx
  unsigned __int64 *v4; // rdi
  __int64 v5; // rdx
  char *v6; // rcx
  char *v7; // rax
  unsigned __int16 Length; // cx
  char *Buffer; // rdx
  unsigned __int16 v10; // r8
  char *v11; // r9
  __int64 v12; // r10
  __int16 v13; // ax
  unsigned int v14; // esi
  unsigned __int16 *v15; // rsi
  wchar_t *v16; // rbx
  char *v17; // rbx
  __int64 v18; // rsi
  __int64 *v19; // rbx
  char v21; // [rsp+48h] [rbp-C0h] BYREF
  int v22; // [rsp+4Ch] [rbp-BCh] BYREF
  NTSTRSAFE_PSTR ppszDestEnd; // [rsp+50h] [rbp-B8h] BYREF
  STRING ppszDestEnd_8; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING v25; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v26; // [rsp+78h] [rbp-90h]
  unsigned __int16 v27; // [rsp+7Ah] [rbp-8Eh]
  char *v28; // [rsp+80h] [rbp-88h]
  char v29; // [rsp+88h] [rbp-80h] BYREF
  char v30; // [rsp+90h] [rbp-78h] BYREF
  char pszDest[16]; // [rsp+C8h] [rbp-40h] BYREF
  char v32; // [rsp+D8h] [rbp-30h] BYREF
  char v33; // [rsp+178h] [rbp+70h] BYREF

  memset_0(&v25, 0, 0x60uLL);
  ppszDestEnd = 0LL;
  v22 = KiBugCheckData[0];
  v21 = 1;
  ppszDestEnd_8 = 0LL;
  HeadlessDispatch(0xEu, 0LL, 0LL, 0LL, 0LL);
  HeadlessDispatch(1u, (__int64)&v21, 1uLL, 0LL, 0LL);
  v2 = 4LL;
  HeadlessDispatch(0x14u, (__int64)&v22, 4uLL, 0LL, 0LL);
  IoSaveBugCheckProgress(129);
  v3 = *(_QWORD *)&KiBugCheckDriver;
  v4 = (unsigned __int64 *)&qword_140F47928;
  if ( *(_QWORD *)&KiBugCheckDriver
    || (KiDumpParameterImages(0LL, (const void **)&qword_140F47928, 4u, 0), (v3 = *(_QWORD *)&KiBugCheckDriver) != 0) )
  {
    if ( *(_WORD *)v3 == 30 && !memcmp(*(const void **)(v3 + 8), L"VerifierExt.sys", 0x1EuLL) )
    {
      v3 = 0LL;
    }
  }
  v5 = 4LL;
  v28 = &v33;
  v6 = &v32;
  v27 = 256;
  v7 = &v29;
  do
  {
    *((_QWORD *)v7 + 1) = v6;
    v6 += 38;
    *(_DWORD *)v7 = 2490404;
    v7 += 16;
    --v5;
  }
  while ( v5 );
  if ( KeGetBugMessageText(KiBugCheckData[0], &ppszDestEnd_8) )
  {
    Buffer = ppszDestEnd_8.Buffer;
    Length = ppszDestEnd_8.Length;
  }
  else
  {
    RtlStringCbPrintfExA(pszDest, 0xBuLL, &ppszDestEnd, 0LL, 0, "0x%08x", LODWORD(KiBugCheckData[0]));
    Length = (_WORD)ppszDestEnd - (unsigned __int16)pszDest;
    Buffer = pszDest;
  }
  v10 = 0;
  if ( Length >= (unsigned __int16)((v27 >> 1) - 1) )
  {
    Length = (v27 >> 1) - 1;
  }
  if ( Length )
  {
    v11 = v28;
    v10 = Length;
    v12 = Length;
    do
    {
      v13 = *Buffer++;
      *(_WORD *)v11 = v13;
      v11 += 2;
      --v12;
    }
    while ( v12 );
  }
  v26 = 2 * v10;
  *(_WORD *)&v28[2 * v10] = 0;
  InbvAcquireDisplayOwnership(v10);
  IoSaveBugCheckProgress(130);
  v14 = KiBugCheckData[0];
  v25 = 0LL;
  BgpFwAcquireLock();
  if ( (dword_140EF05F0 & 2) != 0 )
  {
    if ( FeatureEnabledBsodRejuvenation )
    {
      BgpFwDisplayBugCheckScreenModernized(v14, (unsigned __int64 *)&qword_140F47928, (unsigned __int16 *)v3, &v25, a1);
    }
    else
    {
      BgpFwDisplayBugCheckScreen(v14, &qword_140F47928, (unsigned __int16 *)v3, &v25, a1);
    }
  }
  BgpFwReleaseLock();
  IoSaveBugCheckProgress(128);
  v15 = *(unsigned __int16 **)&v25.Length;
  if ( *(_QWORD *)&v25.Length && (v16 = v25.Buffer) != 0LL )
  {
    KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
    KiHeadlessDisplayString(*((_QWORD *)v15 + 1), *v15);
    KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
    KiHeadlessDisplayString(*((_QWORD *)v16 + 1), *v16);
  }
  else
  {
    v17 = &v29;
    v18 = 4LL;
    do
    {
      KiBugCheckConvertParameterValueToUnicodeString(*v4, (__int64)v17);
      v17 += 16;
      ++v4;
      --v18;
    }
    while ( v18 );
  }
  KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
  KiHeadlessDisplayString((__int64)v28, v26);
  if ( *(_QWORD *)&KiBugCheckDriver )
  {
    KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
    KiHeadlessDisplayString(
      *(_QWORD *)(*(_QWORD *)&KiBugCheckDriver + 8LL),
      (unsigned __int16)**(_WORD **)&KiBugCheckDriver);
  }
  KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
  KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
  v19 = (__int64 *)&v30;
  do
  {
    KiHeadlessDisplayString(*v19, *((unsigned __int16 *)v19 - 4));
    KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
    v19 += 2;
    --v2;
  }
  while ( v2 );
  return KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
}
