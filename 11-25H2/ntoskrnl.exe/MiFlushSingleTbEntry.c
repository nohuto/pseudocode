/*
 * XREFs of MiFlushSingleTbEntry
 * Callers:
 *     MiAbortCombineScan
 *     MiCopyKstack
 *     MiCopyOnWrite
 *     MiFillPhysicalPages
 *     MiInitializeBootShadowStackPage
 *     MiLargePageFault
 *     MiLockPagedAddress
 *     MiMapSinglePage
 *     MiMarkBootGuardPage
 *     MiNoFaultFound
 *     MiPrepareToTradeUsingAccessedBit
 *     MiPrivateFixup
 *     MiProtectSharedUserPage
 *     MiReleaseFaultPte
 *     MiReleasePageFileInfo
 *     MiRelocateImagePfn
 *     MiSharePages
 *     MiStealPage
 *     MiSwapStackPageNoDpc
 *     MiTradeActivePage
 *     MiTradeBootImagePage
 *     MiUpdateImagePfnImportRelocations
 *     MiValidateInPage
 *     MiValidFault
 *     MiWsleFlush
 *     MiZeroPhysicalPage
 *     MmInvalidateDumpAddresses
 *     MmReadProcessPageTables
 *     MmStealTopLevelPage
 *     MxCopyPage
 * Callees:
 *     __security_check_cookie
 *     MiCompressTbFlushList
 *     MiFlushTbList
 *     MiGetSystemRegionType
 *     MiSystemVaTypeToVm
 *     qsort
 */

__int64 __fastcall MiFlushSingleTbEntry(unsigned __int64 a1, int a2, int a3)
{
  unsigned __int64 v5; // rbx
  int SystemRegionType; // eax
  char *v7; // rax
  unsigned __int64 v8; // rdx
  int v9; // r9d
  int v10; // r8d
  BOOL v11; // ecx
  unsigned int v12; // r10d
  __int64 v13; // r11
  __int64 v14; // r8
  unsigned __int64 v15; // rbx
  __int64 v16; // rdi
  int j; // r14d
  unsigned __int64 *v18; // rsi
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r9
  unsigned __int64 *v21; // r9
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // [rsp+20h] [rbp-A9h] BYREF
  BOOL v27; // [rsp+28h] [rbp-A1h]
  int v28; // [rsp+2Ch] [rbp-9Dh]
  unsigned int v29; // [rsp+30h] [rbp-99h]
  int v30; // [rsp+34h] [rbp-95h]
  bool v31; // [rsp+38h] [rbp-91h]
  __int16 v32; // [rsp+39h] [rbp-90h]
  char v33; // [rsp+3Bh] [rbp-8Eh]
  unsigned int v34; // [rsp+3Ch] [rbp-8Dh]
  __int64 v35; // [rsp+40h] [rbp-89h]
  __int64 Base; // [rsp+48h] [rbp-81h] BYREF
  __int128 v37; // [rsp+50h] [rbp-79h]
  __int128 v38; // [rsp+60h] [rbp-69h]
  __int128 v39; // [rsp+70h] [rbp-59h]
  __int128 v40; // [rsp+80h] [rbp-49h]
  __int128 v41; // [rsp+90h] [rbp-39h]
  __int128 v42; // [rsp+A0h] [rbp-29h]
  __int128 v43; // [rsp+B0h] [rbp-19h]
  __int128 v44; // [rsp+C0h] [rbp-9h]
  __int128 v45; // [rsp+D0h] [rbp+7h]
  __int64 i; // [rsp+E0h] [rbp+17h]

  v37 = 0LL;
  v33 = 0;
  v38 = 0LL;
  v39 = 0LL;
  v5 = a1;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  for ( i = 0LL; a1 >= 0xFFFFF68000000000uLL; a1 = (__int64)(a1 << 25) >> 16 )
  {
    if ( a1 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
  }
  if ( a1 >= 0xFFFF800000000000uLL && (a1 < qword_140E2F500 || a1 > qword_140E2F510) )
  {
    SystemRegionType = MiGetSystemRegionType(a1);
  }
  else
  {
    SystemRegionType = 1;
  }
  v7 = MiSystemVaTypeToVm(SystemRegionType);
  v28 = 20;
  v30 = a3;
  v8 = (unsigned __int64)&unk_140E38380;
  if ( v7 )
  {
    v8 = (unsigned __int64)v7;
  }
  v26 = v8;
  v9 = ((a2 == -1) + 8) | 4;
  if ( a2 != 2 )
  {
    v9 = (a2 == -1) + 8;
  }
  v29 = v9;
  v31 = (*(_DWORD *)(v8 + 184) & 0x800) != 0;
  if ( (*(_DWORD *)(v8 + 184) & 0xF) != 0
    || (struct _LIST_ENTRY **)v8 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
  {
    v10 = v29;
    v11 = (*(_DWORD *)(v8 + 184) & 0xF) == 0;
  }
  else
  {
    v11 = 0;
    v10 = v29 | 9;
  }
  v12 = 0;
  v27 = v11;
  v13 = 0LL;
  v32 = 0;
  v14 = v10 & 0xFFFFFFDB;
  v34 = 0;
  v35 = 0LL;
  v29 = v14;
  if ( (v9 & 4) != 0 )
  {
    v14 = (unsigned int)v14 | 4;
    v29 = v14;
  }
  v15 = v5 & 0xFFFFFFFFFFFFF000uLL;
  Base = 0LL;
  v16 = 1LL;
  if ( !v11 && (v14 & 4) == 0 && v15 >= 0xFFFFF68000000000uLL && v15 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    v14 = (unsigned int)v14 | 4;
    v29 = v14;
  }
LABEL_19:
  for ( j = 0; ; j = 1 )
  {
    if ( v12 )
    {
      if ( (v14 & 2) == 0 )
      {
        v18 = (unsigned __int64 *)(&Base + v12 - 1);
        v19 = *v18;
        if ( (*v18 & 0xC00) == 0 )
        {
          v20 = *v18 & 0x3FF;
          v8 = (v19 & 0xFFFFFFFFFFFFF000uLL) + ((v20 + 1) << 12);
          if ( v8 == v15 && v20 + v16 <= 0x3FF && v20 + v16 > v20 )
          {
            v35 = v16 + v13;
            v8 = (v19 + v16) ^ (v19 ^ (v19 + v16)) & 0xFFFFFFFFFFFFFC00uLL;
            *v18 = v8;
            return MiFlushTbList(&v26, v8, v14);
          }
        }
      }
      if ( (v14 & 2) == 0 )
      {
        v21 = (unsigned __int64 *)(&Base + v12 - 1);
        v22 = *v21;
        if ( (*v21 & 0xC00) == 0 )
        {
          v14 = v16 << 12;
          v8 = (v16 << 12) + v15;
          if ( (v22 & 0xFFFFFFFFFFFFF000uLL) == v8 )
          {
            v25 = *v21 & 0x3FF;
            v8 = v25 + v16;
            if ( v25 + v16 <= 0x3FF && v8 > v25 )
            {
              v35 = v16 + v13;
              v8 = (v22 - v14 + v16) ^ ((v22 - v14) ^ (v22 - v14 + v16)) & 0xFFFFFFFFFFFFFC00uLL;
              *v21 = v8;
              return MiFlushTbList(&v26, v8, v14);
            }
          }
        }
      }
    }
    if ( v12 != v28 )
    {
      break;
    }
    if ( j )
    {
      if ( !(_BYTE)v32 )
      {
        LOBYTE(v32) = 1;
      }
      return MiFlushTbList(&v26, v8, v14);
    }
    if ( (_BYTE)v32 )
    {
      return MiFlushTbList(&v26, v8, v14);
    }
    qsort(&Base, v12, 8uLL, MiTbFlushSort);
    MiCompressTbFlushList((__int64)&v26);
    v13 = v35;
    v12 = v34;
    v14 = v29;
  }
  while ( v16 )
  {
    v8 = 1024LL;
    if ( (unsigned __int64)(v16 - 1) <= 0x3FF )
    {
      v8 = v16;
    }
    v23 = v15 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v8 - 1) & 0x3FF;
    v15 += v8 << 12;
    *(&Base + v12) = v23;
    v12 = v34 + 1;
    v13 = v8 + v35;
    ++v34;
    v35 += v8;
    v16 -= v8;
    if ( v16 && v12 == v28 )
    {
      v14 = v29;
      goto LABEL_19;
    }
  }
  return MiFlushTbList(&v26, v8, v14);
}
