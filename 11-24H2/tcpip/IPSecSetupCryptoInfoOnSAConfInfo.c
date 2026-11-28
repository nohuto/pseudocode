/*
 * XREFs of IPSecSetupCryptoInfoOnSAConfInfo @ 0x14026D208
 * Callers:
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x140264714 (IPSecSetupSaSecurityOperationCryptoInfo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocQualified @ 0x1400C9100 (WfpPoolAllocQualified.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecIsOperationAesGcm @ 0x140279860 (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPSecSetupCryptoInfoOnSAConfInfo(__int64 a1)
{
  __int64 v1; // rax
  ULONG v3; // esi
  void *v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rbx
  bool v7; // zf
  int v8; // ecx
  UCHAR *v9; // r8
  ULONG v10; // r10d
  ULONG cbSecret; // edx
  NTSTATUS v12; // eax
  __int64 v13; // rcx
  int v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 1);
  v16 = 0LL;
  phKey = 0LL;
  v3 = *((_DWORD *)&unk_140229AC0 + 12 * v1 + 10);
  v4 = (void *)*((_QWORD *)&unk_140229AC0 + 6 * v1 + 4);
  v5 = WfpPoolAllocQualified(v3, 64LL, 1332038473LL, &v16);
  v6 = v5;
  if ( v5 )
  {
    WfpReportErrorIPSec(v5, "IPSecCreateKeyObject", 1293LL);
LABEL_7:
    WfpReportErrorIPSec(v6, "IPSecSetupCryptoInfoOnSAConfInfo", 987LL);
    return v6;
  }
  *(_QWORD *)(a1 + 32) = v16;
  v7 = (unsigned int)IPSecIsOperationAesGcm(0LL, a1) == 0;
  cbSecret = v10 - 4;
  if ( v7 )
    cbSecret = v10;
  v12 = BCryptGenerateSymmetricKey(v4, &phKey, v9, v3, *(PUCHAR *)(a1 + 16), cbSecret, v8 & v15);
  if ( !v12 )
  {
    *(_QWORD *)(a1 + 40) = phKey;
    return v6;
  }
  v6 = WfpReportSysErrorAsNtStatus(v13, (int)"BCryptGenerateSymmetricKey", v12);
  if ( v6 )
    goto LABEL_7;
  return v6;
}
