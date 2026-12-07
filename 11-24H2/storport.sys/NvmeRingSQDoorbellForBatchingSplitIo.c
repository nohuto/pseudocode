/*
 * XREFs of NvmeRingSQDoorbellForBatchingSplitIo
 * Callers:
 *     NvmeSendSplitIo
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall NvmeRingSQDoorbellForBatchingSplitIo(__int64 a1, __int64 a2, int a3, __int16 a4, char a5)
{
  KIRQL v5; // si
  char v6; // r15
  __int64 v10; // rax
  __int64 v11; // rcx
  bool v12; // zf
  signed __int32 v13[8]; // [rsp+0h] [rbp-48h] BYREF
  int *v14; // [rsp+20h] [rbp-28h]
  int v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = a3;
  v5 = 0;
  v6 = *(_BYTE *)(a1 + 1728);
  if ( !**(_DWORD **)(a1 + 1288) && a2 )
  {
    if ( a5 )
    {
      v5 = KfRaiseIrql(2u);
    }
    do
    {
      if ( *(_WORD *)(a2 + 142) != a4 )
      {
        if ( !a5 )
        {
          return;
        }
        goto LABEL_16;
      }
    }
    while ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 1, 0) );
    while ( *(_DWORD *)(a2 + 128) )
    {
      _InterlockedOr(v13, 0);
    }
    if ( *(_WORD *)(a2 + 142) == a4 )
    {
      if ( v6 == 1 )
      {
        v10 = *(_QWORD *)(a1 + 128);
        v11 = *(_QWORD *)(a1 + 1648);
        v14 = &v15;
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(v10 + 528))(v11 + 64, *(unsigned int *)(a2 + 16), 4LL);
      }
      else
      {
        **(_DWORD **)(a2 + 16) = v15;
        _InterlockedOr(v13, 0);
      }
    }
    _InterlockedOr(v13, 0);
    v12 = a5 == 0;
    _InterlockedExchange((volatile __int32 *)(a2 + 132), 0);
    if ( !v12 )
    {
LABEL_16:
      KeLowerIrql(v5);
    }
  }
}
