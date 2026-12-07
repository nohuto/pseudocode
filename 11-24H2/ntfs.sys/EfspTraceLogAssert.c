/*
 * XREFs of EfspTraceLogAssert
 * Callers:
 *     DplWrapDeriveKey
 *     DplWrapProtect
 *     DplWrapUnprotect
 *     EfsCleanup
 *     EfsCngDesDec
 *     EfsCngDesEnc
 *     EfsDecryptFile
 *     EfsEncryptFile
 *     EfsEncryptOrDecryptStreamWithKeyblob
 *     EfsFileControl
 *     EfsGenerateEncryptionContext
 *     EfsGetEfsStreamInfo
 *     EfsGetFileAndStreamTransition
 *     EfsInitFekProtection
 *     EfsKeyControl
 *     EfsModifyEfsState
 *     EfsOpenFile
 *     EfspAquirePFileStream
 *     EfspCheckBarePFileHeader
 *     EfspConstructNewPfileHeader
 *     EfspCopyAesKeyBlob
 *     EfspDevCryptoSetup
 *     EfspFileRequiresEncryption
 *     EfspGetHeaderType
 *     EfspGetSetEfsInfo
 *     EfspGetSetEfsStreamTransitionMetadata
 *     EfspGetSetPFileInfo
 *     EfspIsAesKeyValid
 *     EfspIsDesKeyValid
 *     EfspLocateStreamTransitionMetadata
 *     EfspPostCreate
 *     EfspPostCreatePrepareAndSendFsctl
 *     EfspValidateAndParseFsctl
 *     EfspValidatePFileHeaderLayout
 *     EfspValidatePFileHeaderLicense
 *     EfspValidatePFileHeaderMetadata
 *     EfspValidateStreamTransitionMetadata
 *     EfsReadEfsData
 *     EfsResetStreamTransition
 *     EfsSetEfsStreamInfo
 *     EfsSetEncrypt
 *     EfsSetStreamEncryptionStatus
 *     EfsSetStreamTransition
 *     SetEfsData
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks
 *     SetKeyTable
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall EfspTraceLogAssert(__int64 a1, int a2, unsigned int a3, unsigned int a4)
{
  _UNKNOWN **v4; // rax
  __int64 v8; // r8
  unsigned __int64 v10; // [rsp+38h] [rbp-59h] BYREF
  int v11; // [rsp+40h] [rbp-51h] BYREF
  int v12; // [rsp+44h] [rbp-4Dh] BYREF
  __int64 v13; // [rsp+48h] [rbp-49h] BYREF
  __int64 v14; // [rsp+50h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+58h] [rbp-39h] BYREF
  __int64 *v16; // [rsp+78h] [rbp-19h]
  int v17; // [rsp+80h] [rbp-11h]
  int v18; // [rsp+84h] [rbp-Dh]
  int *v19; // [rsp+88h] [rbp-9h]
  int v20; // [rsp+90h] [rbp-1h]
  int v21; // [rsp+94h] [rbp+3h]
  int *v22; // [rsp+98h] [rbp+7h]
  int v23; // [rsp+A0h] [rbp+Fh]
  int v24; // [rsp+A4h] [rbp+13h]
  int *v25; // [rsp+A8h] [rbp+17h]
  int v26; // [rsp+B0h] [rbp+1Fh]
  int v27; // [rsp+B4h] [rbp+23h]
  unsigned __int64 *v28; // [rsp+B8h] [rbp+27h]
  int v29; // [rsp+C0h] [rbp+2Fh]
  int v30; // [rsp+C4h] [rbp+33h]
  __int64 *v31; // [rsp+C8h] [rbp+37h]
  int v32; // [rsp+D0h] [rbp+3Fh]
  int v33; // [rsp+D4h] [rbp+43h]
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF

  v4 = &retaddr;
  if ( (unsigned int)dword_140096288 > 5 )
  {
    v18 = 0;
    v21 = 0;
    v24 = 0;
    v27 = 0;
    v16 = (__int64 *)&v10;
    v19 = (int *)&v10 + 1;
    v22 = &v11;
    v25 = &v12;
    HIDWORD(v10) = a2;
    LODWORD(v10) = 1;
    v17 = 4;
    v20 = 4;
    v23 = 4;
    v26 = 4;
    LOBYTE(v4) = tlgWriteTransfer_EtwWriteTransfer(
                   (__int64)&dword_140096288,
                   byte_140075276,
                   0LL,
                   0LL,
                   6u,
                   &v15,
                   v10,
                   __PAIR64__(a4, a3));
  }
  if ( (unsigned int)dword_140096250 > 5 )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)&dword_140096250, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v18 = 0;
      v21 = 0;
      v24 = 0;
      v27 = 0;
      v30 = 0;
      v33 = 0;
      v16 = &v13;
      v19 = &v12;
      v22 = &v11;
      v25 = (int *)&v10 + 1;
      v28 = &v10;
      v31 = &v14;
      v13 = 1LL;
      v17 = 8;
      v12 = 1;
      v20 = 4;
      v11 = a2;
      v23 = 4;
      v26 = 4;
      v10 = __PAIR64__(a3, a4);
      v29 = 4;
      v14 = 0x1000000LL;
      v32 = 8;
      LOBYTE(v4) = tlgWriteAgg((__int64)&dword_140096250, (unsigned __int8 *)dword_1400751D5, v8, 8u, &v15);
    }
  }
  return (char)v4;
}
