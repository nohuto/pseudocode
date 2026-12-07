/*
 * XREFs of CmpAbortLightWeightTransaction
 * Callers:
 *     CmpCommitLightWeightTransaction
 *     CmpRollbackLightWeightTransaction
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpCleanupLightWeightTransaction
 *     CmpTransMgrRollback
 */

void __fastcall CmpAbortLightWeightTransaction(__int64 a1)
{
  char v2; // bl
  _QWORD *v4; // rdi
  int v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v5 = 0;
  v2 = 1;
  if ( (unsigned int)dword_140E09FD8 > 5 && (qword_140E09FE8 & 1) != 0 && (qword_140E09FF0 & 1) == qword_140E09FF0 )
  {
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E09FD8, byte_140057051, 0LL, 0LL, 2, v6);
  }
  v4 = *(_QWORD **)(a1 + 16);
  if ( v4 )
  {
    CmpTransMgrRollback((__int64)v4, &v5);
    CmpCleanupLightWeightTransaction(v4, 8);
  }
  if ( (unsigned int)dword_140E09FD8 > 5 )
  {
    if ( (qword_140E09FE8 & 1) == 0 || (qword_140E09FF0 & 1) != qword_140E09FF0 )
    {
      v2 = 0;
    }
    if ( v2 )
    {
      v9 = 0;
      v8 = 4;
      v7 = &v5;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E09FD8, byte_14005701B, 0LL, 0LL, 3, v6);
    }
  }
}
