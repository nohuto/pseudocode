/*
 * XREFs of ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180044120
 * Callers:
 *     ?_StandardDestroyCB@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@CAHPEAUICondition@@PEAX@Z @ 0x1800439C0 (-_StandardDestroyCB@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@CAHPE.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180043AA4 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180043C74 (-CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x180043DD0 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x180045E10 (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x1800477CC (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x1801A27C0 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1801A28F0 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x180225A40 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     ?Release@CRecycleBinBase@@W7EAAKXZ @ 0x18048D590 (-Release@CRecycleBinBase@@W7EAAKXZ.c)
 *     ?Release@CRecycleBinBase@@WBA@EAAKXZ @ 0x18048D5A0 (-Release@CRecycleBinBase@@WBA@EAAKXZ.c)
 * Callees:
 *     ?_Dispose@CRecycleBinBase@@IEAAJXZ @ 0x180044414 (-_Dispose@CRecycleBinBase@@IEAAJXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinBase::Release(CRecycleBinBase *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 35);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRecycleBinBase::`vftable'{for `IRecycleBin'};
    *((_QWORD *)this + 1) = &CRecycleBinBase::`vftable'{for `IFileOperationProgressSink'};
    *((_QWORD *)this + 2) = &CRecycleBinBase::`vftable'{for `ISetFileChangeSourceInfo'};
    CRecycleBinBase::_Dispose(this);
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return v2;
}
