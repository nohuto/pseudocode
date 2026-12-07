/*
 * XREFs of Isoch_Transfer_CompleteStaleStages
 * Callers:
 *     Isoch_ProcessTransferEventWithED0
 *     Isoch_ProcessTransferEventWithED1
 * Callees:
 *     Isoch_Stage_CompleteTD
 *     StageQueue_ForwardScanGetNextStage
 */

unsigned __int8 *__fastcall Isoch_Transfer_CompleteStaleStages(__int64 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  unsigned __int8 v3; // cl
  unsigned __int8 *result; // rax
  unsigned __int8 *v7; // rdi
  __int64 v8; // r10
  unsigned int v9; // ecx
  unsigned int v10; // edx
  unsigned __int8 *v11; // r10
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v12 = a1;
  v3 = a2[130];
  result = (unsigned __int8 *)a2[132];
  LODWORD(v13) = 0;
  LOBYTE(v12) = 0;
  a2[133] = (unsigned __int8)result;
  a2[134] = v3;
  if ( v3 )
  {
    v7 = a2 + 128;
    v8 = (unsigned int)result * a2[128];
    a2[134] = v3 - 1;
    v9 = a2[129];
    v10 = ((int)result + 1) % v9;
    result = (unsigned __int8 *)(((int)result + 1) / v9);
    a2[133] = v10;
    v11 = &a2[v8 + 144];
    if ( v11 )
    {
      do
      {
        if ( v11 == a3 )
        {
          break;
        }
        *((_DWORD *)v11 + 12) = *((_DWORD *)v11 + 11) + 1;
        Isoch_Stage_CompleteTD(v11, 23, 0LL, 1, &v12, &v13);
        result = StageQueue_ForwardScanGetNextStage(v7);
        v11 = result;
      }
      while ( result );
    }
  }
  return result;
}
