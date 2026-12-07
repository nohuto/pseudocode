/*
 * XREFs of PopDiagTraceFxComponentLogicalCondition
 * Callers:
 *     PopFxIdleWorkerTail
 * Callees:
 *     __security_check_cookie
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 */

void __fastcall PopDiagTraceFxComponentLogicalCondition(__int64 a1, int a2, unsigned __int8 a3)
{
  int v3; // r9d
  __int64 v4; // rax
  int v5; // [rsp+40h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-40h] BYREF
  int *v7; // [rsp+58h] [rbp-30h]
  __int64 v8; // [rsp+60h] [rbp-28h]
  int *v9; // [rsp+68h] [rbp-20h]
  __int64 v10; // [rsp+70h] [rbp-18h]
  __int64 v11; // [rsp+90h] [rbp+8h] BYREF
  int v12; // [rsp+98h] [rbp+10h] BYREF

  v12 = a2;
  v11 = a1;
  v3 = a3;
  if ( PopDiagHandleRegistered && PopDiagHandle )
  {
    if ( (v4 = *(_QWORD *)(PopDiagHandle + 32), *(_DWORD *)(v4 + 96))
      && (unsigned __int8)(*(_BYTE *)(v4 + 100) - 1) > 2u
      && (*(_DWORD *)(v4 + 112) & 0x100LL) != 0
      && (*(_QWORD *)(v4 + 120) & 0x100LL) == *(_QWORD *)(v4 + 120)
      || *(_WORD *)(PopDiagHandle + 102) && EtwpLevelKeywordEnabled(*(_QWORD *)(PopDiagHandle + 40) + 96LL, 4u, 256LL) )
    {
      v5 = v3;
      *(_QWORD *)&UserData.Size = 8LL;
      UserData.Ptr = (ULONGLONG)&v11;
      v8 = 4LL;
      v7 = &v12;
      v10 = 4LL;
      v9 = &v5;
      EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_COMPONENT_CONDITION, 0LL, 1u, 0LL, 0LL, 3u, &UserData);
    }
  }
}
