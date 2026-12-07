/*
 * XREFs of ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

__int64 __fastcall CRecycleBinManager::_FindRecycleBinByLocation(
        CRecycleBinManager *this,
        const unsigned __int16 *a2,
        struct IRecycleBin **a3,
        __int64 *a4)
{
  struct IRecycleBin *v4; // rbx
  INT_PTR i; // rdi
  struct _DPA *v9; // rcx
  int v10; // eax
  struct IRecycleBin *Ptr; // rax
  struct IRecycleBin *v12; // rsi
  _BYTE v14[528]; // [rsp+20h] [rbp-248h] BYREF

  v4 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v9 = (struct _DPA *)*((_QWORD *)this + 15);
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
    {
      break;
    }
    Ptr = (struct IRecycleBin *)DPA_GetPtr(v9, i);
    v12 = Ptr;
    if ( Ptr
      && (*(int (__fastcall **)(struct IRecycleBin *, _BYTE *, __int64))(*(_QWORD *)Ptr + 160LL))(Ptr, v14, 260LL) >= 0
      && (PathComparePaths((__int64)a2, (__int64)v14) & 2) != 0 )
    {
      v4 = v12;
      break;
    }
  }
  if ( a3 )
  {
    *a3 = v4;
    if ( v4 )
    {
      (*(void (__fastcall **)(struct IRecycleBin *, const unsigned __int16 *, struct IRecycleBin **, __int64 *))(*(_QWORD *)v4 + 8LL))(
        v4,
        a2,
        a3,
        a4);
    }
  }
  return v4 == 0LL ? 0x80004005 : 0;
}
