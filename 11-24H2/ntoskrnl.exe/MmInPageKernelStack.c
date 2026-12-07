/*
 * XREFs of MmInPageKernelStack
 * Callers:
 *     KeSwapProcessOrStack
 * Callees:
 *     MiInPageSingleKernelStack
 */

void __fastcall MmInPageKernelStack(ULONG_PTR BugCheckParameter3)
{
  __int64 v2; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // r8
  __int128 v7; // [rsp+20h] [rbp-40h] BYREF
  __int128 v8; // [rsp+30h] [rbp-30h]
  __int128 v9; // [rsp+40h] [rbp-20h]
  __int128 i; // [rsp+50h] [rbp-10h]

  if ( (MiFlags & 0x40) != 0 )
  {
    *(_QWORD *)&v7 = *(_QWORD *)(BugCheckParameter3 + 56);
    *((_QWORD *)&v7 + 1) = *(_QWORD *)(BugCheckParameter3 + 48);
    *(_QWORD *)&v8 = *(_QWORD *)(BugCheckParameter3 + 88);
    *((_QWORD *)&v8 + 1) = *(_QWORD *)(BugCheckParameter3 + 40);
    v9 = *(_OWORD *)(BugCheckParameter3 + 1048);
    for ( i = *(_OWORD *)(BugCheckParameter3 + 1032); ; i = v5 )
    {
      MiInPageSingleKernelStack(BugCheckParameter3, (__int64 *)&v7);
      v2 = *((_QWORD *)&v8 + 1);
      if ( !*(_QWORD *)(*((_QWORD *)&v8 + 1) + 16LL) )
      {
        break;
      }
      v3 = *(_OWORD *)(*((_QWORD *)&v8 + 1) + 32LL);
      v7 = *(_OWORD *)(*((_QWORD *)&v8 + 1) + 16LL);
      v4 = *(_OWORD *)(*((_QWORD *)&v8 + 1) + 48LL);
      v8 = v3;
      v5 = *(_OWORD *)(v2 + 64);
      v9 = v4;
    }
    if ( (*(_DWORD *)(BugCheckParameter3 + 116) & 0x800000) != 0 )
    {
      v6 = *(_QWORD *)(BugCheckParameter3 + 96);
      v9 = 0uLL;
      i = 0uLL;
      *((_QWORD *)&v7 + 1) = v6 + (unsigned int)KeDecoupledStateSaveAreaLength - (unsigned int)KeXStateStackSize;
      *(_QWORD *)&v7 = v6 + (unsigned int)KeDecoupledStateSaveAreaLength;
      *((_QWORD *)&v8 + 1) = v7;
      *(_QWORD *)&v8 = v6;
      MiInPageSingleKernelStack(BugCheckParameter3, (__int64 *)&v7);
    }
  }
}
