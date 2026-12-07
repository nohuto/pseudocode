/*
 * XREFs of IppParseSessionState
 * Callers:
 *     IpNlpFastSendDatagram
 *     IppInspectBuildHeaders
 *     IppSendDatagramsCommon
 * Callees:
 *     IsSessionStateFastPathCompatible
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IppParseSessionState(__int64 a1, __int64 a2, int a3, char a4, __int64 a5, bool *a6)
{
  bool *v6; // r15
  unsigned int v7; // ebx
  __int64 v8; // rsi
  __int64 v10; // r10
  bool v11; // zf
  int v12; // eax
  int v13; // ecx
  SIZE_T v15; // rdx
  char *v16; // rax
  __int64 v17; // r8
  char *v18; // r12
  __int64 v19; // rax
  int v20; // eax
  char v21; // cl
  const wchar_t *v22; // r9
  SIZE_T v23; // rdx
  char *v24; // rax
  char *v25; // r14
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-10h] BYREF

  v6 = a6;
  v7 = 0;
  v8 = a5;
  LOBYTE(a5) = 0;
  v10 = a1;
  ExtendedParameters = 0LL;
  if ( a6 )
  {
    *v6 = IsSessionStateFastPathCompatible(a2, a3) == 0;
  }
  if ( *(_DWORD *)(v8 + 24) == -1 )
  {
    if ( a3 == 3 )
    {
      v20 = *(__int16 *)(a2 + 40);
      *(_DWORD *)(v8 + 24) = v20;
      if ( !v20 )
      {
        *(_BYTE *)(v8 + 44) |= 4u;
      }
    }
    else
    {
      *(_DWORD *)(v8 + 24) = *(__int16 *)(a2 + 42);
    }
  }
  v11 = (*(_BYTE *)(v8 + 37) & 8) == 0;
  *(_DWORD *)(v8 + 32) = *(_DWORD *)(a2 + 108);
  v12 = *(_DWORD *)(a2 + 44);
  LODWORD(a6) = v12;
  if ( !v11 )
  {
    v21 = (unsigned __int8)a6 & 0xFB | *(_BYTE *)(v8 + 36) & 4;
    BYTE1(a6) |= 8u;
    LOBYTE(a6) = v21;
    v12 = (int)a6;
  }
  v13 = *(unsigned __int8 *)(a2 + 49);
  *(_DWORD *)(v8 + 36) = v12;
  if ( (_BYTE)v13 != 0xFF && *(_DWORD *)(v8 + 28) == 255 && !*(_BYTE *)(v10 + 19731) )
  {
    *(_DWORD *)(v8 + 28) = v13;
  }
  if ( !*(_WORD *)(a2 + 52) && !*(_WORD *)(a2 + 66) )
  {
    return 0LL;
  }
  if ( a4 )
  {
    if ( v6 )
    {
      *v6 = 1;
    }
    return 0LL;
  }
  RtlAcquireReadLock((volatile signed __int32 *)(a2 + 112), (KIRQL *)&a5);
  if ( *(_QWORD *)v8 || !*(_WORD *)(a2 + 52) )
  {
LABEL_25:
    *(_BYTE *)(v8 + 44) ^= (*(_BYTE *)(v8 + 44) ^ (2 * *(_BYTE *)(a2 + 80))) & 2;
    if ( *(_QWORD *)(v8 + 8) || !*(_WORD *)(a2 + 66) )
    {
      goto LABEL_26;
    }
    if ( v6 )
    {
      *v6 = 1;
    }
    v23 = *(unsigned __int16 *)(a2 + 66);
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v24 = (char *)ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v23, 'gnpI', &ExtendedParameters, 1u);
    v25 = v24;
    if ( v24 )
    {
      memmove(v24, *(const void **)(a2 + 72), *(unsigned __int16 *)(a2 + 66));
      *(_WORD *)(v8 + 42) = *(_WORD *)(a2 + 66);
      *(_QWORD *)(v8 + 16) = v25 + 8;
      *(_QWORD *)(v8 + 8) = v25;
      goto LABEL_26;
    }
    if ( unk_1402338A3 < 0 )
    {
      v22 = L"routing header copy 2 (IPNG)";
      goto LABEL_34;
    }
    goto LABEL_35;
  }
  if ( v6 )
  {
    *v6 = 1;
  }
  v15 = *(unsigned __int16 *)(a2 + 52);
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v16 = (char *)ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v15, 'gnpI', &ExtendedParameters, 1u);
  v18 = v16;
  if ( v16 )
  {
    memmove(v16, *(const void **)(a2 + 56), *(unsigned __int16 *)(a2 + 52));
    *(_WORD *)(v8 + 40) = *(_WORD *)(a2 + 52);
    v19 = *(unsigned __int16 *)(a2 + 64);
    *(_QWORD *)v8 = v18;
    if ( (_WORD)v19 )
    {
      *(_QWORD *)(v8 + 16) = &v18[v19];
    }
    goto LABEL_25;
  }
  if ( unk_1402338A3 < 0 )
  {
    v22 = L"hop by hop options copy 2 (IPNG)";
LABEL_34:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v17, v22);
  }
LABEL_35:
  v7 = -1073741670;
LABEL_26:
  RtlReleaseReadLock(a2 + 112, a5);
  return v7;
}
