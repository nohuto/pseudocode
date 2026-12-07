/*
 * XREFs of IopBootAllocation
 * Callers:
 *     IopAllocateBootResourcesInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopAddRemoveReqDescs
 */

__int64 __fastcall IopBootAllocation(__int64 a1)
{
  unsigned int v1; // r14d
  _QWORD *v2; // rdi
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx
  int v5; // eax
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v10; // [rsp+30h] [rbp-20h]
  __int128 v11; // [rsp+40h] [rbp-10h]

  v9[1] = v9;
  v10 = 0LL;
  v1 = 0;
  v9[0] = v9;
  *(_QWORD *)(a1 + 16) = a1 + 40;
  v11 = 0LL;
  IopAddRemoveReqDescs(*(_QWORD *)(a1 + 40) + 24LL, *(_DWORD *)(*(_QWORD *)(a1 + 40) + 20LL), v9, 1);
  v2 = (_QWORD *)v9[0];
  while ( v2 != v9 )
  {
    v3 = v2;
    v2 = (_QWORD *)*v2;
    if ( *((_BYTE *)v3 + 17) )
    {
      v4 = v3 - 6;
      *(_QWORD *)&v10 = v3 - 6;
      v5 = guard_dispatch_icall_no_overrides(*(_QWORD *)(*(v3 - 8) + 8LL));
      v6 = v3 - 2;
      if ( v5 < 0 )
      {
        v1 = v5;
      }
      *((_WORD *)v3 + 8) = 0;
      v3[1] = v3;
      *v3 = v3;
      v6[1] = v6;
      *v6 = v6;
      v7 = v3 - 4;
      v4[1] = v4;
      *v4 = v4;
      v7[1] = v7;
      *v7 = v7;
    }
  }
  return v1;
}
