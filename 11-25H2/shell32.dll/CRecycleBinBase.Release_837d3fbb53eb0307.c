/*
 * XREFs of ?Release@CRecycleBinBase@@UEAAKXZ
 * Callers:
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ
 *     ?_StandardDestroyCB@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@CAHPEAUICondition@@PEAX@Z
 *     ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z
 *     ?Release@CRecycleBinBase@@W7EAAKXZ
 *     ?Release@CRecycleBinBase@@WBA@EAAKXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Dispose@CRecycleBinBase@@IEAAJXZ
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
