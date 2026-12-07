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
  unsigned __int16 v8; // cx
  char *v9; // rdx
  __int64 v10; // r8
  char *v11; // r9
  __int64 v12; // r10
  __int16 v13; // ax
  __int64 v14; // rcx
  unsigned int v15; // esi
  unsigned __int16 *v16; // rsi
  wchar_t *Buffer; // rbx
  char *v18; // rbx
  __int64 v19; // rsi
  __int64 *v20; // rbx
  char v22; // [rsp+48h] [rbp-C0h] BYREF
  int v23; // [rsp+4Ch] [rbp-BCh] BYREF
  NTSTRSAFE_PSTR ppszDestEnd; // [rsp+50h] [rbp-B8h] BYREF
  NTSTRSAFE_PSTR ppszDestEnd_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING v26; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v27; // [rsp+78h] [rbp-90h]
  unsigned __int16 v28; // [rsp+7Ah] [rbp-8Eh]
  char *v29; // [rsp+80h] [rbp-88h]
  char v30; // [rsp+88h] [rbp-80h] BYREF
  char v31; // [rsp+90h] [rbp-78h] BYREF
  char pszDest[16]; // [rsp+C8h] [rbp-40h] BYREF
  char v33; // [rsp+D8h] [rbp-30h] BYREF
  char v34; // [rsp+178h] [rbp+70h] BYREF

  memset_0(&v26, 0, 0x60uLL);
  ppszDestEnd = 0LL;
  v23 = KiBugCheckData;
  v22 = 1;
  *(_OWORD *)ppszDestEnd_8 = 0LL;
  HeadlessDispatch(0xEu, 0LL, 0LL, 0LL, 0LL);
  HeadlessDispatch(1u, (__int64)&v22, 1uLL, 0LL, 0LL);
  v2 = 4LL;
  HeadlessDispatch(0x14u, (__int64)&v23, 4uLL, 0LL, 0LL);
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
  v29 = &v34;
  v6 = &v33;
  v28 = 256;
  v7 = &v30;
  do
  {
    *((_QWORD *)v7 + 1) = v6;
    v6 += 38;
    *(_DWORD *)v7 = 2490404;
    v7 += 16;
    --v5;
  }
  while ( v5 );
  if ( KeGetBugMessageText(KiBugCheckData, (__int64)ppszDestEnd_8) )
  {
    v9 = ppszDestEnd_8[1];
    v8 = (unsigned __int16)ppszDestEnd_8[0];
  }
  else
  {
    RtlStringCbPrintfExA(pszDest, 0xBuLL, &ppszDestEnd, 0LL, 0, "0x%08x", KiBugCheckData);
    v8 = (_WORD)ppszDestEnd - (unsigned __int16)pszDest;
    v9 = pszDest;
  }
  v10 = 0LL;
  if ( v8 >= (unsigned __int16)((v28 >> 1) - 1) )
  {
    v8 = (v28 >> 1) - 1;
  }
  if ( v8 )
  {
    v11 = v29;
    v10 = v8;
    v12 = v8;
    do
    {
      v13 = *v9++;
      *(_WORD *)v11 = v13;
      v11 += 2;
      --v12;
    }
    while ( v12 );
  }
  v14 = (unsigned __int16)v10;
  LOWORD(v10) = 2 * v10;
  v27 = v10;
  *(_WORD *)&v29[2 * v14] = 0;
  InbvAcquireDisplayOwnership(v14, (__int64)v9, v10);
  IoSaveBugCheckProgress(130);
  v15 = KiBugCheckData;
  v26 = 0LL;
  BgpFwAcquireLock();
  if ( (dword_140EF05F0 & 2) != 0 )
  {
    if ( FeatureEnabledBsodRejuvenation )
    {
      BgpFwDisplayBugCheckScreenModernized(v15, (unsigned __int64 *)&qword_140F47928, (unsigned __int16 *)v3, &v26, a1);
    }
    else
    {
      BgpFwDisplayBugCheckScreen(v15, &qword_140F47928, (unsigned __int16 *)v3, &v26, a1);
    }
  }
  BgpFwReleaseLock();
  IoSaveBugCheckProgress(128);
  v16 = *(unsigned __int16 **)&v26.Length;
  if ( *(_QWORD *)&v26.Length && (Buffer = v26.Buffer) != 0LL )
  {
    KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
    KiHeadlessDisplayString(*((_QWORD *)v16 + 1), *v16);
    KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
    KiHeadlessDisplayString(*((_QWORD *)Buffer + 1), *Buffer);
  }
  else
  {
    v18 = &v30;
    v19 = 4LL;
    do
    {
      KiBugCheckConvertParameterValueToUnicodeString(*v4, (__int64)v18);
      v18 += 16;
      ++v4;
      --v19;
    }
    while ( v19 );
  }
  KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
  KiHeadlessDisplayString((__int64)v29, v27);
  if ( *(_QWORD *)&KiBugCheckDriver )
  {
    KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
    KiHeadlessDisplayString(
      *(_QWORD *)(*(_QWORD *)&KiBugCheckDriver + 8LL),
      (unsigned __int16)**(_WORD **)&KiBugCheckDriver);
  }
  KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
  KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
  v20 = (__int64 *)&v31;
  do
  {
    KiHeadlessDisplayString(*v20, *((unsigned __int16 *)v20 - 4));
    KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
    v20 += 2;
    --v2;
  }
  while ( v2 );
  return KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
}
