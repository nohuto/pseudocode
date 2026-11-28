/*
 * XREFs of ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x18024EDCC
 * Callers:
 *     ?DownloadThreadStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAXE@Z @ 0x18024F030 (-DownloadThreadStatic@-$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAXE@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18009B98C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800A4470 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800A5C7C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?Check2Grow@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@AEAAJKH@Z @ 0x18024E85C (-Check2Grow@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x18024EB70 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?GetHeaderValue@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z @ 0x18024F134 (-GetHeaderValue@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::DownloadThread(__int64 a1)
{
  unsigned int v2; // r12d
  void *v3; // rax
  void *v4; // rax
  int v5; // esi
  void *v6; // rbp
  int v7; // ebx
  int v8; // ecx
  int HeaderValue; // eax
  void *v10; // rcx
  DWORD v11; // eax
  int v12; // edx
  unsigned int v13; // ecx
  __int64 v14; // r14
  size_t v15; // r15
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  signed int v20; // eax
  DWORD LastError; // eax
  HANDLE Handles[7]; // [rsp+20h] [rbp-38h] BYREF
  void *v24; // [rsp+60h] [rbp+8h] BYREF

  v24 = 0LL;
  v2 = 0;
  v3 = *(void **)(a1 + 56);
  if ( !v3 )
    v3 = 0LL;
  Handles[0] = v3;
  v4 = *(void **)(a1 + 104);
  if ( !v4 )
    v4 = 0LL;
  Handles[1] = v4;
  v5 = 0;
  v6 = MemoryAlloc(0x10000uLL);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v24);
  if ( !v6 )
  {
    v24 = 0LL;
    v7 = -2147024882;
    goto LABEL_7;
  }
  v24 = v6;
  HeaderValue = CWinHttpConnectionT<CEmptyType>::GetHeaderValue(a1, 5LL, *(_QWORD *)(a1 + 40) + 24LL);
  v7 = HeaderValue;
  if ( HeaderValue < 0 )
  {
    v8 = HeaderValue;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v10 = *(void **)(a1 + 128);
    if ( !v10 )
      v10 = 0LL;
    if ( !WinHttpReadData(v10, v6, 0x10000u, 0LL) )
    {
      LastError = GetLastError();
      v7 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_42:
      if ( v5 )
        goto LABEL_44;
      goto LABEL_43;
    }
    v11 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
    if ( v11 )
      break;
LABEL_17:
    v12 = *(_DWORD *)(a1 + 72);
    if ( !v12 )
    {
      *(_DWORD *)(a1 + 84) = 1;
      goto LABEL_42;
    }
    if ( v5 )
      goto LABEL_44;
    if ( *(_DWORD *)(a1 + 88) )
    {
      v13 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 16LL);
      if ( v13 + v12 < v13 )
      {
        v7 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      }
      else
      {
        v2 = v13 + v12;
        v7 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( v7 < 0 )
        goto LABEL_7;
      if ( v2 > *(_DWORD *)(a1 + 88) )
        goto LABEL_43;
    }
    v14 = *(_QWORD *)(a1 + 40);
    v15 = *(unsigned int *)(a1 + 72);
    v16 = CStringBufferImplT<unsigned char,CStringBufferPolicyDefaultT<unsigned char>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned char>>>::Check2Grow(
            v14 + 8,
            *(_DWORD *)(a1 + 72));
    v7 = v16;
    if ( v16 >= 0 )
    {
      v17 = *(_QWORD *)(v14 + 8);
      if ( !v17 )
        v17 = 0LL;
      memcpy_0((void *)(v17 + *(unsigned int *)(v14 + 16)), v6, v15);
      v18 = (unsigned int)(v15 + *(_DWORD *)(v14 + 16));
      *(_DWORD *)(v14 + 16) = v18;
      v19 = *(_QWORD *)(v14 + 8);
      if ( !v19 )
        v19 = 0LL;
      *(_BYTE *)(v18 + v19) = 0;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v16);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
    if ( v7 < 0 )
      goto LABEL_7;
  }
  if ( v11 == 1 )
  {
    v5 = 1;
    goto LABEL_17;
  }
  v20 = GetLastError();
  v7 = v20;
  if ( !v20 )
  {
    v7 = -2147467259;
    goto LABEL_7;
  }
  if ( v20 > 0 )
    v7 = (unsigned __int16)v20 | 0x80070000;
  if ( v7 >= 0 )
    goto LABEL_43;
LABEL_7:
  v8 = v7;
LABEL_8:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
LABEL_43:
  CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, v7);
LABEL_44:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v24);
  return (unsigned int)v7;
}
