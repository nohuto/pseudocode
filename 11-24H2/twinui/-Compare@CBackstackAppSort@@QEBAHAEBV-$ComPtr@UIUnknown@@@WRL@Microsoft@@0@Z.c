/*
 * XREFs of ?Compare@CBackstackAppSort@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x18017423C
 * Callers:
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x180173AB4 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 *     ??$_MergeThem@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x180173BB4 (--$_MergeThem@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIBackstackApp@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801739C8 (--$As@UIBackstackApp@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIBacksta.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackstackAppSort::Compare(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, GUID *, __int64 *),
        __int64 (__fastcall ****a3)(_QWORD, GUID *, __int64 *))
{
  unsigned __int32 v3; // edi
  __int64 v5; // rbx
  FILETIME FileTime2; // [rsp+20h] [rbp-10h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+10h] BYREF
  __int64 v10; // [rsp+58h] [rbp+28h] BYREF

  v3 = 0;
  v10 = 0LL;
  v9 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IBackstackApp>(a2, &v10) >= 0
    && (int)Microsoft::WRL::ComPtr<IUnknown>::As<IBackstackApp>(a3, &v9) >= 0 )
  {
    v5 = v9;
    FileTime2 = 0LL;
    FileTime1 = 0LL;
    (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v10 + 24LL))(v10, &FileTime2);
    (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v5 + 24LL))(v5, &FileTime1);
    v3 = CompareFileTime(&FileTime1, &FileTime2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return v3;
}
