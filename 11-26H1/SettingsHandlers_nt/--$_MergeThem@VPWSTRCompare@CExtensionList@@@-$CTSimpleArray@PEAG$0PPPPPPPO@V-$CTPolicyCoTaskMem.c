/*
 * XREFs of ??$_MergeThem@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXAEBVPWSTRCompare@CExtensionList@@_K1@Z @ 0x18022C1BC
 * Callers:
 *     ??$_MergeSort@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXAEBVPWSTRCompare@CExtensionList@@_K1@Z @ 0x18022BDCC (--$_MergeSort@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 * Callees:
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 */

unsigned __int16 *__fastcall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MergeThem<CExtensionList::PWSTRCompare>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // r14
  char *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rbx
  char v10; // r12
  unsigned __int64 v11; // rbp
  __int64 v12; // r11
  unsigned __int16 *v13; // r10
  unsigned __int16 *result; // rax
  int v15; // edx
  int v16; // r8d
  __int64 v17; // rdi

  v5 = a4 >> 1;
  v7 = (char *)(*(_QWORD *)a1 + 8 * a3);
  memcpy_0(*(void **)(a1 + 16), v7, 8 * (a4 >> 1));
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = v5;
  do
  {
    v12 = *(_QWORD *)&v7[8 * v11];
    v13 = *(unsigned __int16 **)(*(_QWORD *)(a1 + 16) + 8 * v9);
    result = v13;
    do
    {
      v15 = *(unsigned __int16 *)((char *)result + *(_QWORD *)&v7[8 * v11] - (_QWORD)v13);
      v16 = *result - v15;
      if ( v16 )
        break;
      ++result;
    }
    while ( v15 );
    v17 = v8 + 1;
    if ( v16 <= 0 )
    {
      ++v9;
      *(_QWORD *)&v7[8 * v8] = v13;
      if ( v9 == v5 )
        return result;
    }
    else
    {
      ++v11;
      *(_QWORD *)&v7[8 * v8] = v12;
      if ( v11 == a4 )
      {
        result = (unsigned __int16 *)memcpy_0(
                                       &v7[8 * v17],
                                       (const void *)(*(_QWORD *)(a1 + 16) + 8 * v9),
                                       8 * (a4 - v17));
        v10 = 1;
      }
    }
    v8 = v17;
  }
  while ( !v10 );
  return result;
}
