/*
 * XREFs of WerpRegisterMetadata @ 0x1800A65FC
 * Callers:
 *     WerRegisterCustomMetadata @ 0x1800A6010 (WerRegisterCustomMetadata.c)
 * Callees:
 *     WerpAddMetadataToPEB @ 0x1800A5E5C (WerpAddMetadataToPEB.c)
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x1800A6AAC (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpGetHeapHandle @ 0x1800A73A8 (WerpGetHeapHandle.c)
 *     WerpCheckOkToRegister @ 0x1800A7678 (WerpCheckOkToRegister.c)
 *     WerpInitPEBStore @ 0x1800A7A7C (WerpInitPEBStore.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x1800A7D60 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     WerpUnregisterMetadata @ 0x1800A83A0 (WerpUnregisterMetadata.c)
 *     WerpStringIsValidXmlElementName @ 0x1800A8550 (WerpStringIsValidXmlElementName.c)
 *     StringCopyWorkerW @ 0x1800A8640 (StringCopyWorkerW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall WerpRegisterMetadata(wchar_t *String1, STRSAFE_PCNZWCH pszSrc)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r14
  int v8; // ebx
  char *v9; // rdi
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct WER_HEAP_MAIN_HEADER *v11; // r12
  size_t *v12; // r8
  _OWORD *v13; // rcx
  _OWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  _WORD *v17; // rcx
  __int64 v18; // rax
  size_t v20; // [rsp+20h] [rbp-228h]
  int v21; // [rsp+20h] [rbp-228h]
  _BYTE v22[456]; // [rsp+80h] [rbp-1C8h] BYREF

  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2139);
    return 2147947423LL;
  }
  if ( !String1 || !pszSrc )
  {
    v21 = 2146;
    goto LABEL_32;
  }
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( String1[v5] );
  v6 = -1LL;
  do
    ++v6;
  while ( pszSrc[v6] );
  v7 = 64LL;
  if ( (unsigned int)v5 >= 0x40 || (unsigned int)v6 >= 0x80 )
  {
    v21 = 2156;
LABEL_32:
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid params\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      v21);
    return 2147942487LL;
  }
  if ( !(unsigned int)WerpStringIsValidXmlElementName(String1) )
    goto LABEL_37;
  do
    ++v4;
  while ( pszSrc[v4] );
  if ( wcsspn(
         pszSrc,
         L" ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789!\"#$%&'()*+,-./:;<=>?@{}|~[]\\^_`") != v4 )
  {
LABEL_37:
    v21 = 2163;
    goto LABEL_32;
  }
  v8 = -2147467259;
  v9 = 0LL;
  if ( (int)WerpInitPEBStore() < 0 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR WerpInitPEBStore failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2169);
  }
  else
  {
    WerpUnregisterMetadata(String1);
    HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
    v11 = HeapHandle;
    if ( HeapHandle )
    {
      v9 = (char *)WerpHeapAlloc(HeapHandle, 0x188uLL);
      if ( v9 )
      {
        memset_0(v22, 0, 0x188uLL);
        v13 = v9;
        v14 = v22;
        v15 = 3LL;
        do
        {
          *v13 = *v14;
          v13[1] = v14[1];
          v13[2] = v14[2];
          v13[3] = v14[3];
          v13[4] = v14[4];
          v13[5] = v14[5];
          v13[6] = v14[6];
          v13[7] = v14[7];
          v13 += 8;
          v14 += 8;
          --v15;
        }
        while ( v15 );
        *(_QWORD *)v13 = *(_QWORD *)v14;
        v16 = 2147483646LL;
        v17 = v9 + 8;
        v8 = 0;
        v18 = 0LL;
        while ( v7 )
        {
          if ( !v16 )
            goto LABEL_23;
          v12 = (size_t *)*String1;
          if ( !(_WORD)v12 )
            goto LABEL_23;
          ++String1;
          *v17++ = (_WORD)v12;
          --v7;
          --v16;
          ++v18;
        }
        --v17;
        v8 = -2147024774;
LABEL_23:
        *v17 = 0;
        if ( v8 >= 0 )
        {
          v8 = StringCopyWorkerW((STRSAFE_LPWSTR)v9 + 68, 0x80uLL, v12, pszSrc, v20);
          if ( v8 >= 0 )
            v8 = WerpAddMetadataToPEB(v9);
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI/%u:%u: ERROR OOM\n", LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), 2197);
        v8 = -2147024882;
      }
    }
    else
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR Unable to get the heap handle\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        2187);
    }
    if ( v8 < 0 )
    {
      if ( v9 )
        WerpHeapFree(v11, v9);
    }
  }
  return (unsigned int)v8;
}
