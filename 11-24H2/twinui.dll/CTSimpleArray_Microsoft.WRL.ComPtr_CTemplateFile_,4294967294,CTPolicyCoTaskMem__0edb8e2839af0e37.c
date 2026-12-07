/*
 * XREFs of ??$_InsertAt@$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@_K@Z
 * Callers:
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ
 *     ?AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z
 *     ?CleanupHistoryItems@@YAJ_N@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     memmove_0
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::_InsertAt<Microsoft::WRL::ComPtr<CTemplateFile> &&>(
        _QWORD *a1,
        _QWORD *a2,
        unsigned __int64 a3)
{
  int v3; // edi
  unsigned __int64 v4; // rbp
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r8
  _QWORD *v10; // rcx

  v3 = 0;
  v4 = a3;
  if ( a3 < a1[1] )
  {
    v4 = a1[1];
  }
  v8 = v4 + 1;
  if ( v8 <= a1[3]
    || (v3 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (__int64)a1,
               v8,
               (void *)a3),
        v3 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
    {
      memmove_0((void *)(*a1 + 8 * a3 + 8), (const void *)(*a1 + 8 * a3), 8 * (v9 - a3));
    }
    a1[1] = v8;
  }
  if ( v3 >= 0 )
  {
    v10 = (_QWORD *)(*a1 + 8 * a3);
    if ( v10 )
    {
      *v10 = 0LL;
      if ( v10 != a2 )
      {
        *v10 = *a2;
        *a2 = 0LL;
      }
    }
  }
  return (unsigned int)v3;
}
