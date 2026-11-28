/*
 * XREFs of AllocateAndSetContextDataBlock @ 0x14014CB14
 * Callers:
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks @ 0x14003813C (SetEfsData_Ge_Fix_EfsLibMemoryLeaks.c)
 *     EfsGenerateEncryptionContext @ 0x140057290 (EfsGenerateEncryptionContext.c)
 *     EfsEncryptFile @ 0x14012C458 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14012C77C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x14014C040 (EfspPostCreatePrepareAndSendFsctl.c)
 *     SetEfsData @ 0x14014CD24 (SetEfsData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AllocateAndSetContextDataBlock(__int64 a1)
{
  __int64 result; // rax

  result = ExAllocatePool2(64LL, 88LL, 1836279365LL);
  if ( result )
  {
    *(_QWORD *)(result + 24) = 0LL;
    *(_DWORD *)(result + 16) = 87119;
    if ( a1 )
    {
      *(_QWORD *)(result + 40) = a1 + 80;
      *(_DWORD *)(result + 48) = *(_DWORD *)a1;
      *(_QWORD *)(result + 56) = *(_QWORD *)(a1 + 56);
      *(_QWORD *)(result + 64) = *(_QWORD *)(a1 + 64);
      *(_DWORD *)(result + 72) = 512;
      *(_DWORD *)(result + 76) = *(_DWORD *)(a1 + 4);
      *(_DWORD *)(result + 80) = *(_DWORD *)(a1 + 24);
      *(_QWORD *)(result + 32) = result + 40;
    }
    *(_QWORD *)(result + 8) = result + 16;
    *(_QWORD *)result = a1;
  }
  return result;
}
