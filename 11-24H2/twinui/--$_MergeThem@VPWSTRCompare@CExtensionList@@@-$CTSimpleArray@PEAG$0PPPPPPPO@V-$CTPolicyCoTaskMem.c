/*
 * XREFs of ??$_MergeThem@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXAEBVPWSTRCompare@CExtensionList@@_K1@Z @ 0x18038165C
 * Callers:
 *     ??$_MergeSort@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXAEBVPWSTRCompare@CExtensionList@@_K1@Z @ 0x180381380 (--$_MergeSort@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 * Callees:
 *     memcpy_0 @ 0x1803B62D8 (memcpy_0.c)
 */

unsigned __int16 *__fastcall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MergeThem<CExtensionList::PWSTRCompare>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // r14
  char *v6; // rsi
  size_t v7; // rbx
  __int64 v8; // rcx
  char *v9; // r15
  __int64 v10; // rdi
  unsigned __int64 v11; // rbp
  char v12; // r11
  __int64 v13; // rbx
  unsigned __int16 *v14; // r10
  unsigned __int16 *result; // rax
  int v16; // r8d
  int v17; // edx

  v5 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v7 = 8 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v8 = 0LL;
  v9 = &v6[v7];
  v10 = 0LL;
  v11 = v5;
  v12 = 0;
  do
  {
    v13 = v8 + 1;
    v14 = *(unsigned __int16 **)(*(_QWORD *)(a1 + 16) + 8 * v10);
    result = v14;
    do
    {
      v16 = *(unsigned __int16 *)((char *)result + *(_QWORD *)v9 - (_QWORD)v14);
      v17 = *result - v16;
      if ( v17 )
        break;
      ++result;
    }
    while ( v16 );
    if ( v17 <= 0 )
    {
      ++v10;
      *(_QWORD *)&v6[8 * v8] = v14;
      if ( v10 == v5 )
        return result;
    }
    else
    {
      ++v11;
      *(_QWORD *)&v6[8 * v8] = *(_QWORD *)v9;
      v9 += 8;
      if ( v11 == a4 )
      {
        result = (unsigned __int16 *)memcpy_0(
                                       &v6[8 * v13],
                                       (const void *)(*(_QWORD *)(a1 + 16) + 8 * v10),
                                       8 * (a4 - v13));
        v12 = 1;
      }
    }
    v8 = v13;
  }
  while ( !v12 );
  return result;
}
