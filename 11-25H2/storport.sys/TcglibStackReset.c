/*
 * XREFs of TcglibStackReset
 * Callers:
 *     TcglibpCheckError
 *     TcglibpGetCapabilities
 *     TcglibpOpenSessionWithRetry
 * Callees:
 *     TcglibEalExecuteCommandSync
 *     TcglibEalGetCommandPayload
 *     TcglibEalLogCommand
 *     TcglibEalReuseCommand
 *     TcglibpAllocateRequestResources
 *     TcglibpExecuteCommand
 *     TcglibpReleaseRequestResources
 *     TcglibReverseBytes
 */

__int64 __fastcall TcglibStackReset(_DWORD **a1, __int64 a2)
{
  int *v2; // rsi
  int v5; // r12d
  __int16 v6; // r8
  int v7; // ebx
  _WORD *v8; // rbx
  int v9; // edx
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r15
  __int64 v13; // r8
  __int64 v14; // rbx
  int v17; // [rsp+30h] [rbp-38h] BYREF
  int v18; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-28h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h] BYREF
  _WORD *v21; // [rsp+50h] [rbp-18h] BYREF
  __int64 v22; // [rsp+58h] [rbp-10h] BYREF
  __int16 v23; // [rsp+B0h] [rbp+48h] BYREF
  __int16 v24; // [rsp+B8h] [rbp+50h] BYREF
  unsigned int v25; // [rsp+C0h] [rbp+58h] BYREF
  int v26; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *a1;
  v21 = 0LL;
  v22 = 0LL;
  v25 = 0;
  v19 = 0LL;
  v5 = 4;
  v20 = 0LL;
  TcglibpReleaseRequestResources(v2, (__int64 *)(a2 + 40), (__int64 *)(a2 + 48));
  v6 = *(_WORD *)(a2 + 24);
  if ( !v6 )
  {
    v6 = *((_WORD *)a1 + 14);
    *(_WORD *)(a2 + 24) = v6;
  }
  v7 = TcglibpAllocateRequestResources(*a1, 2, v6, 512, (__int64 *)&v19, &v20);
  if ( v7 >= 0 )
  {
    TcglibEalGetCommandPayload(v2, v19, &v21, &v25);
    if ( v25 >= 8 )
    {
      v24 = *(_WORD *)(a2 + 24);
      TcglibReverseBytes((char *)&v24, 2u);
      v8 = v21;
      v26 = v9;
      *v21 = v24;
      TcglibReverseBytes((char *)&v26, 4u);
      v10 = v19;
      *((_DWORD *)v8 + 1) = v26;
      v7 = TcglibpExecuteCommand(v2, v10, v11, 0);
    }
    else
    {
      v7 = -1073741789;
    }
  }
  if ( v7 >= 0 )
  {
    v12 = v20;
    while ( 1 )
    {
      TcglibEalLogCommand(v2, "ResetStack", 0, 0, 0LL, 0LL);
      v7 = TcglibEalExecuteCommandSync((__int64)v2, v12, v13);
      if ( v7 < 0 )
      {
        break;
      }
      TcglibEalGetCommandPayload(v2, v12, &v22, &v25);
      if ( v25 < 0x10 )
      {
        goto LABEL_19;
      }
      v14 = v22;
      v17 = *(_DWORD *)(v22 + 4);
      TcglibReverseBytes((char *)&v17, 4u);
      if ( v17 != 2 )
      {
        goto LABEL_19;
      }
      v23 = *(_WORD *)(v14 + 10);
      TcglibReverseBytes((char *)&v23, 2u);
      if ( v23 == 4 )
      {
        v18 = *(_DWORD *)(v14 + 12);
        TcglibReverseBytes((char *)&v18, 4u);
        if ( !v18 )
        {
          v7 = 0;
LABEL_18:
          _InterlockedExchange((volatile __int32 *)a1 + 2, 0);
          break;
        }
LABEL_19:
        v7 = -1073741435;
        break;
      }
      if ( v23 )
      {
        goto LABEL_19;
      }
      v7 = 259;
      TcglibEalReuseCommand(v2, v12);
      if ( !v5-- )
      {
        goto LABEL_18;
      }
    }
  }
  TcglibpReleaseRequestResources(v2, (__int64 *)&v19, &v20);
  return (unsigned int)v7;
}
