/*
 * XREFs of WerpRegisterMetadata @ 0x18008A0A8
 * Callers:
 *     WerRegisterCustomMetadata @ 0x18010DE80 (WerRegisterCustomMetadata.c)
 * Callees:
 *     WerpAddMetadataToPEB @ 0x1800897C0 (WerpAddMetadataToPEB.c)
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18008A48C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpGetHeapHandle @ 0x18008AD90 (WerpGetHeapHandle.c)
 *     WerpCheckOkToRegister @ 0x18008B050 (WerpCheckOkToRegister.c)
 *     WerpInitPEBStore @ 0x18008B45C (WerpInitPEBStore.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18008B70C (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     WerpStringIsValidXmlElementName @ 0x18008BD20 (WerpStringIsValidXmlElementName.c)
 *     WerpUnregisterMetadata @ 0x18008BDC4 (WerpUnregisterMetadata.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18008C12C (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall WerpRegisterMetadata(wchar_t *String1, wchar_t *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r15
  size_t v9; // rax
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct WER_HEAP_MAIN_HEADER *v11; // r14
  char *v12; // rdi
  _OWORD *v13; // rcx
  _OWORD *v14; // rax
  __int64 v15; // rdx
  wchar_t *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  wchar_t v19; // r8
  int v21; // [rsp+20h] [rbp-1F8h]
  struct WER_HEAP_MAIN_HEADER *v22; // [rsp+40h] [rbp-1D8h]
  _BYTE v23[400]; // [rsp+70h] [rbp-1A8h] BYREF

  v4 = -2147467259;
  if ( (unsigned int)WerpCheckOkToRegister() )
  {
    if ( String1 && a2 )
    {
      v5 = -1LL;
      v6 = -1LL;
      do
        ++v6;
      while ( String1[v6] );
      v7 = -1LL;
      do
        ++v7;
      while ( a2[v7] );
      v8 = 64LL;
      if ( (unsigned int)v6 >= 0x40 || (unsigned int)v7 >= 0x80 )
      {
        v21 = 2156;
      }
      else
      {
        if ( (unsigned int)WerpStringIsValidXmlElementName(String1) )
        {
          v9 = wcsspn(
                 a2,
                 L" ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789!\"#$%&'()*+,-./:;<=>?@{}|~[]\\^_`");
          do
            ++v5;
          while ( a2[v5] );
          if ( v9 == v5 )
          {
            if ( (int)WerpInitPEBStore() < 0 )
            {
              DbgPrintEx(
                0x96u,
                0,
                "WER/CrashAPI/%u:%u: ERROR WerpInitPEBStore failed\n",
                LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
                2169);
              return (unsigned int)v4;
            }
            WerpUnregisterMetadata(String1);
            HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
            v11 = HeapHandle;
            v22 = HeapHandle;
            if ( HeapHandle )
            {
              v12 = (char *)WerpHeapAlloc(HeapHandle, 0x188uLL);
              if ( v12 )
              {
                memset_0(v23, 0, 0x188uLL);
                v13 = v12;
                v14 = v23;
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
                  v13 += 8;
                  *(v13 - 1) = v14[7];
                  v14 += 8;
                  --v15;
                }
                while ( v15 );
                *(_QWORD *)v13 = *(_QWORD *)v14;
                v16 = (wchar_t *)(v12 + 8);
                v17 = 2147483646LL;
                v4 = 0;
                v18 = 0LL;
                while ( v8 )
                {
                  if ( !v17 )
                    goto LABEL_24;
                  v19 = *String1;
                  if ( !*String1 )
                    goto LABEL_24;
                  ++String1;
                  *v16++ = v19;
                  --v8;
                  --v17;
                  ++v18;
                }
                --v16;
                v4 = -2147024774;
LABEL_24:
                *v16 = 0;
                if ( v4 >= 0 )
                {
                  v4 = StringCchCopyW((wchar_t *)v12 + 68, 0x80uLL, a2);
                  if ( v4 >= 0 )
                    v4 = WerpAddMetadataToPEB(v12);
                }
                goto LABEL_31;
              }
              DbgPrintEx(
                0x96u,
                0,
                "WER/CrashAPI/%u:%u: ERROR OOM\n",
                LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
                2197);
              v4 = -2147024882;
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
            v12 = 0LL;
            v11 = v22;
LABEL_31:
            if ( v4 < 0 )
            {
              if ( v12 )
                WerpHeapFree(v11, v12);
            }
            return (unsigned int)v4;
          }
        }
        v21 = 2163;
      }
    }
    else
    {
      v21 = 2146;
    }
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid params\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      v21);
    return 2147942487LL;
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2139);
    return 2147947423LL;
  }
}
