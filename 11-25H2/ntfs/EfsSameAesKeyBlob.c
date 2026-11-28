/*
 * XREFs of EfsSameAesKeyBlob @ 0x14014CAC4
 * Callers:
 *     EfsSameContext @ 0x1402A7FC4 (EfsSameContext.c)
 * Callees:
 *     memcmp @ 0x14005B460 (memcmp.c)
 *     GetKeyBlobBufferEx @ 0x14014D1A8 (GetKeyBlobBufferEx.c)
 */

char __fastcall EfsSameAesKeyBlob(__int64 a1, __int64 a2, unsigned int a3)
{
  char v6; // si
  char *KeyBlobBuffer; // r14
  PNPAGED_LOOKASIDE_LIST *v8; // rbp
  UCHAR *v9; // rbx
  ULONG cbOutput; // r15d
  ULONG v12[4]; // [rsp+40h] [rbp-38h] BYREF
  ULONG pcbResult; // [rsp+98h] [rbp+20h] BYREF

  pcbResult = 0;
  v12[0] = 0;
  v6 = 1;
  KeyBlobBuffer = (char *)GetKeyBlobBufferEx(a3, 0LL);
  if ( !KeyBlobBuffer )
    return 0;
  v8 = (PNPAGED_LOOKASIDE_LIST *)GetKeyBlobBufferEx(a3, 0LL);
  v9 = (UCHAR *)(v8 + 10);
  if ( !v8
    || (cbOutput = *(_DWORD *)KeyBlobBuffer - 87,
        BCryptExportKey(
          *(BCRYPT_KEY_HANDLE *)(a1 + 8),
          0LL,
          L"KeyDataBlob",
          (PUCHAR)KeyBlobBuffer + 80,
          cbOutput,
          &pcbResult,
          0) < 0)
    || BCryptExportKey(*(BCRYPT_KEY_HANDLE *)(a2 + 8), 0LL, L"KeyDataBlob", v9, cbOutput, v12, 0) < 0
    || pcbResult != v12[0]
    || memcmp(KeyBlobBuffer + 80, v9, pcbResult) )
  {
    v6 = 0;
  }
  memset(KeyBlobBuffer + 80, 0, pcbResult);
  ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer + 9), KeyBlobBuffer);
  if ( v8 )
  {
    memset(v9, 0, v12[0]);
    ExFreeToNPagedLookasideList(v8[9], v8);
  }
  return v6;
}
