/*
 * XREFs of MiProcessVaRangesInfoClass
 * Callers:
 *     MmSetPriorityVaRanges
 *     NtSetInformationVirtualMemory
 * Callees:
 *     MiIsVadLarge
 *     MiMoveDirtyBitsToPfns
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVad
 *     MiVadSupportsPrivateCommit
 *     MiWalkVaRange
 */

__int64 __fastcall MiProcessVaRangesInfoClass(unsigned __int64 a1, __int128 *a2, int a3, unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // esi
  __int64 v7; // r12
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r14
  struct _LIST_ENTRY *v10; // rax
  ULONG_PTR v11; // rdi
  unsigned __int64 v12; // rcx
  int v13; // r13d
  unsigned __int64 v14; // r10
  __int64 v16; // r10
  int v17; // eax
  unsigned int v18; // [rsp+30h] [rbp-58h] BYREF
  __int128 v19; // [rsp+38h] [rbp-50h]
  unsigned __int64 v20; // [rsp+90h] [rbp+8h]

  v20 = a1;
  v18 = 0;
  v4 = 0;
  v5 = 0;
LABEL_2:
  if ( v5 < a1 )
  {
    v19 = *a2;
    v7 = *((_QWORD *)&v19 + 1);
    v8 = v19;
    while ( 1 )
    {
      v9 = v8;
      v10 = MiObtainReferencedVadEx(v8, 0, (int *)&v18);
      v11 = (ULONG_PTR)v10;
      if ( !v10 )
      {
        return v18;
      }
      v12 = HIDWORD(v10[1].Blink) | ((unsigned __int64)BYTE1(v10[2].Flink) << 32);
      v13 = 0;
      if ( ((v8 + v7 - 1) | 0xFFF) >> 12 > v12 )
      {
        v16 = (v12 << 12) | 0xFFF;
        v13 = 1;
        v7 = v8 - v16 + v7 - 1;
        v8 = v16 + 1;
      }
      if ( !(unsigned int)MiVadSupportsPrivateCommit((__int64)v10) || MiIsVadLarge(v11) )
      {
        v4 = 1073741849;
      }
      else if ( a3 == 1 )
      {
        MiWalkVaRange(v9, v14, v11, 2u, a4);
      }
      else
      {
        v17 = *(_DWORD *)(v11 + 48);
        if ( (v17 & 0x200000) != 0 && (v17 & 0x14000000) == 0x10000000 )
        {
          v4 = -1073741637;
        }
        else
        {
          MiMoveDirtyBitsToPfns(v9, v14, 0LL, 2);
        }
      }
      MiUnlockAndDereferenceVad(v11);
      if ( !v13 )
      {
        a1 = v20;
        ++v5;
        ++a2;
        goto LABEL_2;
      }
    }
  }
  return v4;
}
