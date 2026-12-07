/*
 * XREFs of PopFanUpdateStatistics
 * Callers:
 *     PopFanReadFanNoiseInfo
 *     PopFanSxEntry
 *     PopFanUpdateSpeed
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PopFanFindBucketIndex
 */

void __fastcall PopFanUpdateStatistics(__int64 a1)
{
  unsigned int BucketIndex; // r8d
  __int64 v3; // r9
  int v4; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v5; // [rsp+34h] [rbp-45h] BYREF
  __int64 v6; // [rsp+38h] [rbp-41h] BYREF
  __int64 v7; // [rsp+40h] [rbp-39h] BYREF
  __int64 v8; // [rsp+48h] [rbp-31h] BYREF
  char v9[32]; // [rsp+50h] [rbp-29h] BYREF
  __int64 *v10; // [rsp+70h] [rbp-9h]
  int v11; // [rsp+78h] [rbp-1h]
  int v12; // [rsp+7Ch] [rbp+3h]
  __int64 *v13; // [rsp+80h] [rbp+7h]
  int v14; // [rsp+88h] [rbp+Fh]
  int v15; // [rsp+8Ch] [rbp+13h]
  __int64 *v16; // [rsp+90h] [rbp+17h]
  int v17; // [rsp+98h] [rbp+1Fh]
  int v18; // [rsp+9Ch] [rbp+23h]
  int *v19; // [rsp+A0h] [rbp+27h]
  int v20; // [rsp+A8h] [rbp+2Fh]
  int v21; // [rsp+ACh] [rbp+33h]
  int *v22; // [rsp+B0h] [rbp+37h]
  int v23; // [rsp+B8h] [rbp+3Fh]
  int v24; // [rsp+BCh] [rbp+43h]

  if ( !*(_BYTE *)(a1 + 200) )
  {
    if ( *(_QWORD *)(a1 + 208) )
    {
      BucketIndex = PopFanFindBucketIndex(a1, *(_DWORD *)(a1 + 84), 0LL, 0LL);
      *(_QWORD *)(a1 + 8LL * BucketIndex + 216) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                 - *(_QWORD *)(a1 + 208);
      if ( (unsigned int)dword_140E07748 > 5 )
      {
        v12 &= v3;
        v15 &= v3;
        v18 &= v3;
        v21 &= v3;
        v24 &= v3;
        v10 = &v6;
        v7 = *(_QWORD *)(a1 + 208);
        v13 = &v7;
        v16 = &v8;
        v4 = *(_DWORD *)(a1 + 84);
        v19 = &v4;
        v11 = v3 + 8;
        v14 = v3 + 8;
        v17 = v3 + 8;
        v22 = (int *)&v5;
        v20 = v3 + 4;
        v5 = BucketIndex;
        v23 = v3 + 4;
        v6 = a1;
        v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140E07748, word_14004E64A, 0LL, v3, 7, v9);
      }
    }
    *(_QWORD *)(a1 + 208) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
}
