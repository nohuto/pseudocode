/*
 * XREFs of KiSendHeteroRescheduleIntRequest
 * Callers:
 *     KiIdleSchedule
 *     KiSwapThread
 *     KiUnparkCurrentProcessor
 * Callees:
 *     KiSendHeteroRescheduleIntRequestHelper
 */

char __fastcall KiSendHeteroRescheduleIntRequest(_QWORD *a1)
{
  __int64 v1; // r9
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r10
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1[24];
  v3 = *(_QWORD *)(v1 + 24);
  if ( (v3 & a1[4556]) != 0 )
  {
    v4 = a1[25];
    v5 = *(unsigned __int8 *)(v1 + 185);
    v12 = 0LL;
    v6 = *(_QWORD *)(*(_QWORD *)(v1 + 192) + 24 * v5 + 8) & *(_QWORD *)(*(_QWORD *)(v1 + 192) + 24 * v5 + 16);
    v3 = *(_QWORD *)(v1 + 8);
    if ( (v4 & v3) != 0 && (v6 & v4) != 0 )
    {
      v7 = ~*(_QWORD *)(v1 + 16);
      v8 = (*(_QWORD *)(v1 + 128) ^ v6) & (*(_QWORD *)(v1 + 80) | *(_QWORD *)(v1 + 96));
      v11 = 0LL;
      LOBYTE(v3) = KiSendHeteroRescheduleIntRequestHelper(v7 & v8, &v12, &v11, (__int64)a1);
      if ( (_BYTE)v3 )
      {
        v9 = v11;
        LOBYTE(v3) = KiSendHeteroRescheduleIntRequestHelper(*(_QWORD *)(v11 + 200), 0LL, 0LL, (__int64)a1);
        if ( !(_BYTE)v3 )
        {
          LOBYTE(v3) = KiSendHeteroRescheduleIntRequestHelper(*(_QWORD *)(v9 + 200) ^ v12, 0LL, 0LL, (__int64)a1);
        }
      }
    }
  }
  return v3;
}
