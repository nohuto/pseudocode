/*
 * XREFs of TcglibTPerReset
 * Callers:
 *     RaidAdapterStorageTcgResetState
 *     RaidUnitStorageTcgResetState
 * Callees:
 *     TcglibEalGetCommandPayload
 *     TcglibpAllocateRequestResources
 *     TcglibpExecuteCommand
 *     TcglibpReleaseRequestResources
 */

__int64 __fastcall TcglibTPerReset(_DWORD **a1)
{
  _DWORD *v1; // rdi
  int v2; // ebx
  unsigned __int64 v3; // rdx
  __int64 v4; // r8
  int v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  v1 = *a1;
  v7 = 0LL;
  v8 = 0LL;
  v6 = 0;
  v2 = TcglibpAllocateRequestResources(v1, 2, 4, 512, &v7, &v8);
  if ( v2 >= 0 )
  {
    TcglibEalGetCommandPayload(v1, v7, &v9, &v6);
    if ( v6 )
    {
      v2 = TcglibpExecuteCommand(v1, v3, v4, 0);
    }
    else
    {
      v2 = -1073741789;
    }
  }
  TcglibpReleaseRequestResources(v1, &v7, &v8);
  return (unsigned int)v2;
}
