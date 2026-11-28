/*
 * XREFs of GetKeyBlobBufferEx @ 0x14014D1A8
 * Callers:
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks @ 0x14003813C (SetEfsData_Ge_Fix_EfsLibMemoryLeaks.c)
 *     EfsGenerateEncryptionContext @ 0x140057240 (EfsGenerateEncryptionContext.c)
 *     EfsEncryptFile @ 0x14012C3E8 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14012C70C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsSameDesKeyBlob @ 0x14012D000 (EfsSameDesKeyBlob.c)
 *     EfspCopyAesKeyBlob @ 0x14012D3B0 (EfspCopyAesKeyBlob.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x14014BF70 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsSameAesKeyBlob @ 0x14014CAC4 (EfsSameAesKeyBlob.c)
 *     SetEfsData @ 0x14014CC44 (SetEfsData.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 *     GetKeyBlobLength @ 0x14014D674 (GetKeyBlobLength.c)
 */

_DWORD *__fastcall GetKeyBlobBufferEx(int a1, int a2)
{
  struct _NPAGED_LOOKASIDE_LIST *v4; // rsi
  unsigned int KeyBlobLength; // eax
  size_t Size; // r14
  int v7; // ebp
  __int64 *i; // rax
  _DWORD *v9; // rax
  _DWORD *v10; // rbx
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  void *v16; // rax
  int v18; // edi
  _QWORD *v19; // rax
  _QWORD *v20; // rbx
  __int64 v21; // rax
  __int64 *v22; // rbx

  v4 = 0LL;
  KeyBlobLength = GetKeyBlobLength();
  Size = KeyBlobLength;
  if ( KeyBlobLength )
  {
    if ( a1 == 26128 )
    {
      v7 = 268461584;
    }
    else
    {
      v7 = a1;
      if ( a1 == 26126 )
        v7 = 268461582;
    }
    ExAcquireFastMutex(&stru_140097D98);
    for ( i = (__int64 *)qword_140097D88; i != &qword_140097D88; i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i - 4) == v7 && *((_DWORD *)i - 3) == (_DWORD)Size )
      {
        v4 = (struct _NPAGED_LOOKASIDE_LIST *)*(i - 1);
        break;
      }
    }
    ExReleaseFastMutex(&stru_140097D98);
    if ( v4 )
    {
LABEL_10:
      v9 = ExAllocateFromNPagedLookasideList(v4);
      v10 = v9;
      if ( !v9 )
        return v10;
      memset(v9, 0, Size);
      v10[1] = a1;
      *v10 = Size;
      *((_QWORD *)v10 + 9) = v4;
      v10[6] = a2;
      v11 = a1 - 26113;
      if ( v11 )
      {
        v12 = v11 - 2;
        if ( !v12 )
        {
          *((_QWORD *)v10 + 2) = EfsDes3Enc;
          v16 = EfsDes3Dec;
          goto LABEL_17;
        }
        v13 = v12 - 1;
        if ( !v13 )
        {
          v10[20] = 5;
          goto LABEL_38;
        }
        v14 = v13 - 10;
        if ( !v14 || (v15 = v14 - 2) == 0 )
        {
          *((_QWORD *)v10 + 11) = 0LL;
          v10[20] = 1;
          *((_QWORD *)v10 + 2) = EfsAesEnc;
          v16 = EfsAesDec;
LABEL_17:
          *((_QWORD *)v10 + 1) = v16;
          return v10;
        }
        v18 = v15 - 0x20000000;
        if ( !v18 || v18 == 0x20000000 )
        {
          v10[20] = (unsigned __int8)XboxCryptoSupported() != 0 ? 3 : 1;
          *((_QWORD *)v10 + 11) = 0LL;
          *((_QWORD *)v10 + 2) = EfsXtsAesEnc;
          v16 = EfsXtsAesDec;
          goto LABEL_17;
        }
      }
      v10[20] = 4;
LABEL_38:
      *((_QWORD *)v10 + 2) = EfsCngDesEnc;
      v16 = EfsCngDesDec;
      goto LABEL_17;
    }
    v4 = (struct _NPAGED_LOOKASIDE_LIST *)ExAllocateFromNPagedLookasideList(&stru_140097E80);
    v19 = ExAllocateFromPagedLookasideList(&stru_140097E00);
    v20 = v19;
    if ( v4 )
    {
      if ( v19 )
      {
        v19[2] = 0LL;
        v19[3] = 0LL;
        v19[1] = v4;
        *(_DWORD *)v19 = v7;
        *((_DWORD *)v19 + 1) = Size;
        ExInitializeNPagedLookasideList(v4, 0LL, 0LL, 0x200u, Size, 0x6D736645u, 0x1Eu);
        ExAcquireFastMutex(&stru_140097D98);
        v21 = qword_140097D88;
        v22 = v20 + 2;
        if ( *(__int64 **)(qword_140097D88 + 8) != &qword_140097D88 )
          __fastfail(3u);
        v22[1] = (__int64)&qword_140097D88;
        *v22 = v21;
        *(_QWORD *)(v21 + 8) = v22;
        qword_140097D88 = (__int64)v22;
        ExReleaseFastMutex(&stru_140097D98);
        goto LABEL_10;
      }
      ExFreeToNPagedLookasideList(&stru_140097E80, v4);
    }
    else if ( v19 )
    {
      ExFreeToPagedLookasideList(&stru_140097E00, v19);
    }
  }
  return 0LL;
}
