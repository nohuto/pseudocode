/*
 * XREFs of IppCopySendState
 * Callers:
 *     IppStrongCopyPacket
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppCopySendState(__int64 a1, __int64 a2)
{
  bool v4; // zf
  PVOID v6; // rax
  __int64 v7; // r8
  const wchar_t *v8; // r9
  PVOID v9; // rax
  PVOID v10; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  ExtendedParameters.Reserved2 = 0LL;
  v4 = *(_QWORD *)(a1 + 64) == 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  if ( !v4 )
  {
    v6 = ExAllocatePool3(
           POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
           *(unsigned int *)(a1 + 44),
           'gnpI',
           &ExtendedParameters,
           1u);
    *(_QWORD *)(a2 + 64) = v6;
    if ( !v6 )
    {
      if ( unk_1402338A3 >= 0 )
      {
        return 3221225626LL;
      }
      v8 = L"header-include header copy (IPNG)";
LABEL_17:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v7, v8);
      return 3221225626LL;
    }
    *(_DWORD *)(a2 + 44) = *(_DWORD *)(a1 + 44);
    memmove(v6, *(const void **)(a1 + 64), *(unsigned int *)(a1 + 44));
  }
  if ( !*(_QWORD *)(a1 + 72) )
  {
    goto LABEL_3;
  }
  v9 = ExAllocatePool3(
         POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
         *(unsigned __int16 *)(a1 + 48),
         'gnpI',
         &ExtendedParameters,
         1u);
  *(_QWORD *)(a2 + 72) = v9;
  if ( !v9 )
  {
    if ( unk_1402338A3 >= 0 )
    {
      return 3221225626LL;
    }
    v8 = L"hop by hop options copy (IPNG)";
    goto LABEL_17;
  }
  *(_WORD *)(a2 + 48) = *(_WORD *)(a1 + 48);
  memmove(v9, *(const void **)(a1 + 72), *(unsigned __int16 *)(a1 + 48));
LABEL_3:
  if ( !*(_QWORD *)(a1 + 80) )
  {
    return 0LL;
  }
  v10 = ExAllocatePool3(
          POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
          *(unsigned __int16 *)(a1 + 50),
          'gnpI',
          &ExtendedParameters,
          1u);
  *(_QWORD *)(a2 + 80) = v10;
  if ( v10 )
  {
    *(_WORD *)(a2 + 50) = *(_WORD *)(a1 + 50);
    memmove(v10, *(const void **)(a1 + 80), *(unsigned __int16 *)(a1 + 50));
    return 0LL;
  }
  if ( unk_1402338A3 < 0 )
  {
    v8 = L"routing header copy (IPNG)";
    goto LABEL_17;
  }
  return 3221225626LL;
}
