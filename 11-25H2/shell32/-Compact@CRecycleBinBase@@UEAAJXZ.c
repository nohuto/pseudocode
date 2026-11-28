/*
 * XREFs of ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x180076E40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x18007631C (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x1800770C8 (-_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x180139AB8 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z @ 0x18019C0A4 (--0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z.c)
 *     ??$_Add@AEBUCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJAEBUCompactItem@@PEA_K@Z @ 0x1801C8B3C (--$_Add@AEBUCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UCompact.c)
 *     ?_CheckAndResetNeedToPurge@CRecycleBinBase@@IEAAHXZ @ 0x1802216B0 (-_CheckAndResetNeedToPurge@CRecycleBinBase@@IEAAHXZ.c)
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x180222880 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z @ 0x180223BE0 (-_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$SortEx@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJAEBVCCompareCompactItem@@@Z @ 0x18049876C (--$SortEx@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U.c)
 *     ?NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x180498B40 (-NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAJ_K0@Z @ 0x1804990F8 (-_EnsureCapacity@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UCompactItem@@@@V.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRecycleBinBase::Compact(CRecycleBinBase *this)
{
  int v3; // ebx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  _QWORD *v6; // rax
  unsigned __int64 v7; // rsi
  __int64 v8; // r14
  _BYTE v9[8]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v10[40]; // [rsp+30h] [rbp-D8h] BYREF
  struct IFileOperation *v11; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A8h] BYREF
  struct _GUID *v13; // [rsp+68h] [rbp-A0h]
  __int64 v14; // [rsp+70h] [rbp-98h]
  __int64 v15; // [rsp+78h] [rbp-90h]
  _BYTE v16[24]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v17[260]; // [rsp+A0h] [rbp-68h] BYREF
  struct _WIN32_FIND_DATAW v18; // [rsp+2A8h] [rbp+1A0h] BYREF

  if ( !*((_DWORD *)this + 14) )
    return 2147500037LL;
  v3 = 1;
  CRecycleBinBase::_CheckAndRefreshSetting(this);
  if ( (unsigned int)CRecycleBinBase::_CheckAndResetNeedToPurge(this) && CRecycleBinBase::_ShouldCompact(this) )
  {
    pv = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v3 = CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_EnsureCapacity(
           &pv,
           10LL);
    if ( v3 >= 0 )
    {
      CRecycleBinBaseEnum::CRecycleBinBaseEnum((CRecycleBinBaseEnum *)v10, this, 0x40u);
      memset_0(v16, 0, 0x220uLL);
      memset_0(&v18, 0, sizeof(v18));
      while ( (int)CRecycleBinBaseEnum::NextCompactData((CRecycleBinBaseEnum *)v10, (struct CompactData *)v16, &v18) >= 0 )
      {
        if ( (int)StringCchCopyW((char *)v17, 260LL, (char *)v18.cFileName) >= 0 )
          CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_Add<CompactItem const &>(
            &pv,
            v16);
      }
      v3 = CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::SortEx<CCompareCompactItem>(
             &pv,
             v9);
      if ( v3 >= 0 )
      {
        v4 = 0LL;
        v5 = 0LL;
        if ( v13 )
        {
          v6 = (char *)pv + 8;
          do
          {
            if ( v4 > *((_QWORD *)this + 11) )
              break;
            v4 += *v6;
            ++v5;
            v6 += 68;
          }
          while ( v5 < (unsigned __int64)v13 );
        }
        v7 = v5 - 1;
        if ( v4 <= *((_QWORD *)this + 11) )
          v7 = v5;
        v3 = 0;
        if ( v7 < (unsigned __int64)v13 )
        {
          v11 = 0LL;
          v3 = SHCreateFileOperation(0LL, 0x414u, v13, (void **)&v11);
          if ( v3 >= 0 )
          {
            if ( v7 < (unsigned __int64)v13 )
            {
              v8 = 544 * v7;
              do
              {
                CRecycleBinBase::_AddPurgeItem(this, (const unsigned __int16 *)((char *)pv + v8 + 24), v11);
                ++v7;
                v8 += 544LL;
              }
              while ( v7 < (unsigned __int64)v13 );
            }
            ((void (__fastcall *)(struct IFileOperation *))v11->lpVtbl->PerformOperations)(v11);
            ((void (__fastcall *)(struct IFileOperation *))v11->lpVtbl->Release)(v11);
          }
        }
      }
      CRecycleBinBaseEnum::~CRecycleBinBaseEnum((CRecycleBinBaseEnum *)v10);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  return (unsigned int)v3;
}
