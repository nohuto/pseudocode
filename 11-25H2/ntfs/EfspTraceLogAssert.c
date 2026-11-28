/*
 * XREFs of EfspTraceLogAssert @ 0x1400BAFC0
 * Callers:
 *     EfspDevCryptoSetup @ 0x140035F4C (EfspDevCryptoSetup.c)
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks @ 0x14003813C (SetEfsData_Ge_Fix_EfsLibMemoryLeaks.c)
 *     EfspConstructNewPfileHeader @ 0x14003ED60 (EfspConstructNewPfileHeader.c)
 *     EfsGenerateEncryptionContext @ 0x140057240 (EfsGenerateEncryptionContext.c)
 *     EfsResetStreamTransition @ 0x140057680 (EfsResetStreamTransition.c)
 *     DplWrapDeriveKey @ 0x140057A98 (DplWrapDeriveKey.c)
 *     DplWrapProtect @ 0x140057D44 (DplWrapProtect.c)
 *     DplWrapUnprotect @ 0x140058618 (DplWrapUnprotect.c)
 *     EfsInitFekProtection @ 0x140058F10 (EfsInitFekProtection.c)
 *     EfsCngDesDec @ 0x140059240 (EfsCngDesDec.c)
 *     EfsCngDesEnc @ 0x140059350 (EfsCngDesEnc.c)
 *     EfspIsAesKeyValid @ 0x140059A44 (EfspIsAesKeyValid.c)
 *     EfsFileControl @ 0x140129C10 (EfsFileControl.c)
 *     EfsKeyControl @ 0x14012A640 (EfsKeyControl.c)
 *     EfsSetEfsStreamInfo @ 0x14012AA00 (EfsSetEfsStreamInfo.c)
 *     EfsSetStreamTransition @ 0x14012AC00 (EfsSetStreamTransition.c)
 *     EfspValidateAndParseFsctl @ 0x14012B048 (EfspValidateAndParseFsctl.c)
 *     EfsDecryptFile @ 0x14012C01C (EfsDecryptFile.c)
 *     EfsEncryptFile @ 0x14012C3E8 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14012C70C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x14012CB88 (EfsModifyEfsState.c)
 *     EfsSetEncrypt @ 0x14012D16C (EfsSetEncrypt.c)
 *     EfsSetStreamEncryptionStatus @ 0x14012D2D0 (EfsSetStreamEncryptionStatus.c)
 *     EfspCopyAesKeyBlob @ 0x14012D3B0 (EfspCopyAesKeyBlob.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x14012DB58 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspIsDesKeyValid @ 0x14012DCC4 (EfspIsDesKeyValid.c)
 *     EfspLocateStreamTransitionMetadata @ 0x14012DD0C (EfspLocateStreamTransitionMetadata.c)
 *     EfspValidatePFileHeaderLayout @ 0x14012DDB4 (EfspValidatePFileHeaderLayout.c)
 *     EfspValidateStreamTransitionMetadata @ 0x14012DE9C (EfspValidateStreamTransitionMetadata.c)
 *     EfspPostCreate @ 0x14014BA1C (EfspPostCreate.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x14014BF70 (EfspPostCreatePrepareAndSendFsctl.c)
 *     SetEfsData @ 0x14014CC44 (SetEfsData.c)
 *     SetKeyTable @ 0x14014D344 (SetKeyTable.c)
 *     EfsOpenFile @ 0x14014D840 (EfsOpenFile.c)
 *     EfspValidatePFileHeaderLicense @ 0x14014DCF4 (EfspValidatePFileHeaderLicense.c)
 *     EfspGetHeaderType @ 0x14014DE30 (EfspGetHeaderType.c)
 *     EfspGetSetPFileInfo @ 0x14014DF18 (EfspGetSetPFileInfo.c)
 *     EfspValidatePFileHeaderMetadata @ 0x14014E25C (EfspValidatePFileHeaderMetadata.c)
 *     EfsGetEfsStreamInfo @ 0x14014E3B0 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x14014E6C0 (EfsGetFileAndStreamTransition.c)
 *     EfsReadEfsData @ 0x14014F144 (EfsReadEfsData.c)
 *     EfspCheckBarePFileHeader @ 0x14014F79C (EfspCheckBarePFileHeader.c)
 *     EfspFileRequiresEncryption @ 0x140216F44 (EfspFileRequiresEncryption.c)
 *     EfspAquirePFileStream @ 0x140273C54 (EfspAquirePFileStream.c)
 *     EfspGetSetEfsInfo @ 0x140280FB0 (EfspGetSetEfsInfo.c)
 *     EfsCleanup @ 0x1402834B0 (EfsCleanup.c)
 * Callees:
 *     _tlgWriteAgg @ 0x1400323B4 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

char __fastcall EfspTraceLogAssert(__int64 a1, int a2, int a3, int a4)
{
  _UNKNOWN **v4; // rax
  __int64 v8; // r8
  int v10; // [rsp+38h] [rbp-59h] BYREF
  int v11; // [rsp+3Ch] [rbp-55h] BYREF
  int v12; // [rsp+40h] [rbp-51h] BYREF
  int v13; // [rsp+44h] [rbp-4Dh] BYREF
  __int64 v14; // [rsp+48h] [rbp-49h] BYREF
  __int64 v15; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v16[32]; // [rsp+58h] [rbp-39h] BYREF
  __int64 *v17; // [rsp+78h] [rbp-19h]
  int v18; // [rsp+80h] [rbp-11h]
  int v19; // [rsp+84h] [rbp-Dh]
  int *v20; // [rsp+88h] [rbp-9h]
  int v21; // [rsp+90h] [rbp-1h]
  int v22; // [rsp+94h] [rbp+3h]
  int *v23; // [rsp+98h] [rbp+7h]
  int v24; // [rsp+A0h] [rbp+Fh]
  int v25; // [rsp+A4h] [rbp+13h]
  int *v26; // [rsp+A8h] [rbp+17h]
  int v27; // [rsp+B0h] [rbp+1Fh]
  int v28; // [rsp+B4h] [rbp+23h]
  int *v29; // [rsp+B8h] [rbp+27h]
  int v30; // [rsp+C0h] [rbp+2Fh]
  int v31; // [rsp+C4h] [rbp+33h]
  __int64 *v32; // [rsp+C8h] [rbp+37h]
  int v33; // [rsp+D0h] [rbp+3Fh]
  int v34; // [rsp+D4h] [rbp+43h]
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF

  v4 = &retaddr;
  if ( (unsigned int)dword_140096288 > 5 )
  {
    v19 = 0;
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v17 = (__int64 *)&v10;
    v20 = &v11;
    v23 = &v12;
    v26 = &v13;
    v11 = a2;
    v12 = a3;
    v10 = 1;
    v18 = 4;
    v21 = 4;
    v24 = 4;
    v13 = a4;
    v27 = 4;
    LOBYTE(v4) = tlgWriteTransfer_EtwWriteTransfer(
                   (__int64)&dword_140096288,
                   byte_140075276,
                   0LL,
                   0LL,
                   6u,
                   (PEVENT_DATA_DESCRIPTOR)v16);
  }
  if ( (unsigned int)dword_140096250 > 5 )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)&dword_140096250, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v34 = 0;
      v17 = &v14;
      v20 = &v13;
      v23 = &v12;
      v26 = &v11;
      v29 = &v10;
      v32 = &v15;
      v14 = 1LL;
      v18 = 8;
      v13 = 1;
      v21 = 4;
      v12 = a2;
      v24 = 4;
      v11 = a3;
      v27 = 4;
      v10 = a4;
      v30 = 4;
      v15 = 0x1000000LL;
      v33 = 8;
      LOBYTE(v4) = tlgWriteAgg(
                     (__int64)&dword_140096250,
                     (unsigned __int8 *)dword_1400751D5,
                     v8,
                     8u,
                     (PEVENT_DATA_DESCRIPTOR)v16);
    }
  }
  return (char)v4;
}
