/*
 * XREFs of ?Compact@CRecycleBinBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Add@AEBUCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJAEBUCompactItem@@PEA_K@Z
 *     ??$SortEx@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJAEBVCCompareCompactItem@@@Z
 *     ??0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ
 *     ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ
 *     ?_CheckAndResetNeedToPurge@CRecycleBinBase@@IEAAHXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJ_K0@Z
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ
 *     ?NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRecycleBinBase::Compact(CRecycleBinBase *this)
{
  int v3; // ebx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  _QWORD *v8; // rax
  unsigned __int64 v9; // rsi
  __int64 v10; // r14
  _BYTE v11[8]; // [rsp+28h] [rbp-E0h] BYREF
  CRecycleBinBase *v12[5]; // [rsp+30h] [rbp-D8h] BYREF
  struct IFileOperation *v13; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A8h] BYREF
  struct _GUID *v15; // [rsp+68h] [rbp-A0h]
  __int64 v16; // [rsp+70h] [rbp-98h]
  __int64 v17; // [rsp+78h] [rbp-90h]
  __int128 v18; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v19[260]; // [rsp+A0h] [rbp-68h] BYREF
  struct _WIN32_FIND_DATAW v20; // [rsp+2A8h] [rbp+1A0h] BYREF

  if ( !*((_DWORD *)this + 14) )
  {
    return 2147500037LL;
  }
  v3 = 1;
  CRecycleBinBase::_CheckAndRefreshSetting((SHGLOBALCOUNTER *)this);
  if ( (unsigned int)CRecycleBinBase::_CheckAndResetNeedToPurge((HKEY *)this) && CRecycleBinBase::_ShouldCompact(this) )
  {
    pv = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v3 = CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_EnsureCapacity(
           &pv,
           0xAuLL,
           v4);
    if ( v3 >= 0 )
    {
      CRecycleBinBaseEnum::CRecycleBinBaseEnum((CRecycleBinBaseEnum *)v12, this, 64);
      memset_0(&v18, 0, 0x220uLL);
      memset_0(&v20, 0, sizeof(v20));
      while ( CRecycleBinBaseEnum::NextCompactData((CRecycleBinBaseEnum *)v12, (_FILETIME *)&v18, &v20) >= 0 )
      {
        if ( (int)StringCchCopyW((char *)v19, 260LL, (char *)v20.cFileName) >= 0 )
        {
          CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_Add<CompactItem const &>(
            &pv,
            &v18,
            v5);
        }
      }
      v3 = CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::SortEx<CCompareCompactItem>(
             (__int64)&pv,
             (__int64)v11);
      if ( v3 >= 0 )
      {
        v6 = 0LL;
        v7 = 0LL;
        if ( v15 )
        {
          v8 = (char *)pv + 8;
          do
          {
            if ( v6 > *((_QWORD *)this + 11) )
            {
              break;
            }
            v6 += *v8;
            ++v7;
            v8 += 68;
          }
          while ( v7 < (unsigned __int64)v15 );
        }
        v9 = v7 - 1;
        if ( v6 <= *((_QWORD *)this + 11) )
        {
          v9 = v7;
        }
        v3 = 0;
        if ( v9 < (unsigned __int64)v15 )
        {
          v13 = 0LL;
          v3 = SHCreateFileOperation(0LL, 0x414u, v15, (void **)&v13);
          if ( v3 >= 0 )
          {
            if ( v9 < (unsigned __int64)v15 )
            {
              v10 = 544 * v9;
              do
              {
                CRecycleBinBase::_AddPurgeItem(
                  (const ITEMIDLIST **)this,
                  (const unsigned __int16 *)((char *)pv + v10 + 24),
                  v13);
                ++v9;
                v10 += 544LL;
              }
              while ( v9 < (unsigned __int64)v15 );
            }
            ((void (__fastcall *)(struct IFileOperation *))v13->lpVtbl->PerformOperations)(v13);
            ((void (__fastcall *)(struct IFileOperation *))v13->lpVtbl->Release)(v13);
          }
        }
      }
      CRecycleBinBaseEnum::~CRecycleBinBaseEnum(v12);
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v3;
}
