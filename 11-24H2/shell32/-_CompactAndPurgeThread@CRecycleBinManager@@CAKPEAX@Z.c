/*
 * XREFs of ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x1803A21C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180026804 (-SHCoInitialize@@YAJXZ.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x18003D580 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x18003D5C8 (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CRecycleBinManager@@AEAA@XZ @ 0x18003EAE0 (--0CRecycleBinManager@@AEAA@XZ.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x18012CCF0 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18012CE9C (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinManager::_CompactAndPurgeThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  HRESULT v4; // esi
  __int64 v5; // r8
  CRecycleBinManager *v6; // rax
  CRecycleBinManager *v7; // rbx
  INT_PTR i; // rdi
  struct _DPA *v9; // rcx
  int v10; // eax
  PVOID Ptr; // rax
  int IsEmpty; // eax
  _BYTE v14[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_RecycleBin_CompactAndPurgeThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    v6 = (CRecycleBinManager *)operator new(0x80uLL);
    v7 = v6 ? CRecycleBinManager::CRecycleBinManager(v6) : 0LL;
    if ( v7 && (int)CRecycleBinManager::_Initialize(v7) >= 0 )
    {
      do
      {
        CRecycleBinManager::_compactionState = 1;
        if ( (int)CRecycleBinManager::_InitializeAllBins(v7) >= 0 )
        {
          for ( i = 0LL; ; ++i )
          {
            v9 = (struct _DPA *)*((_QWORD *)v7 + 15);
            if ( v9 )
            {
              v10 = *(_DWORD *)v9;
            }
            else
            {
              v10 = 0;
              v9 = 0LL;
            }
            if ( i >= v10 )
              break;
            Ptr = DPA_GetPtr(v9, i);
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 24LL))(Ptr);
          }
        }
        IsEmpty = CRecycleBinManager::IsEmpty((struct _DPA **)v7);
        UpdateRecycleBinIcon(IsEmpty != 0);
        SHChangeNotify(0, 0x3000u, 0LL, 0LL);
        Sleep(0x64u);
      }
      while ( (_InterlockedCompareExchange(&CRecycleBinManager::_compactionState, 0, 1) & 2) != 0 );
      CRecycleBinManager::Release(v7);
    }
  }
  if ( !v4 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      &ShellTask_RecycleBin_CompactAndPurgeThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  return 0LL;
}
