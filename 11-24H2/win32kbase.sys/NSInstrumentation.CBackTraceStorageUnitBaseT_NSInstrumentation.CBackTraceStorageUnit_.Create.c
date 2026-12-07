/*
 * XREFs of ?Create@?$CBackTraceStorageUnitBaseT@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@SAPEAVCBackTraceStorageUnit@2@_KQEBVCBackTrace@2@PEAV32@@Z
 * Callers:
 *     ?Insert@?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@QEAAPEAVCBackTraceStorageUnit@2@_KQEBVCBackTrace@2@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NSInstrumentation::CBackTraceStorageUnitBaseT<NSInstrumentation::CBackTraceStorageUnit>::Create(
        __int64 a1,
        __int128 *a2,
        __int64 a3)
{
  _QWORD *result; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0

  result = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0xB8uLL, '0IsU');
  if ( result )
  {
    v7 = *a2;
    result[1] = a1;
    v8 = a2[1];
    *((_OWORD *)result + 1) = v7;
    v9 = a2[2];
    *((_OWORD *)result + 2) = v8;
    v10 = a2[3];
    *((_OWORD *)result + 3) = v9;
    v11 = a2[4];
    *((_OWORD *)result + 4) = v10;
    v12 = a2[5];
    *((_OWORD *)result + 5) = v11;
    v13 = a2[6];
    *((_OWORD *)result + 6) = v12;
    v14 = a2[8];
    *((_OWORD *)result + 7) = v13;
    *((_OWORD *)result + 8) = a2[7];
    v15 = a2[9];
    *((_OWORD *)result + 9) = v14;
    *((_OWORD *)result + 10) = v15;
    *result = a3;
    *((_DWORD *)result + 44) = 1;
  }
  return result;
}
