/*
 * XREFs of ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x18004037C
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800438D0 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180043E7C (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?GetTypeID@CRecycleBinBase@@UEAAJPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180040720 (-GetTypeID@CRecycleBinBase@@UEAAJPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinManager::_FindRecycleBin(__int64 a1, int a2, const WCHAR *a3, CRecycleBinBase **a4)
{
  CRecycleBinBase *v4; // rbx
  INT_PTR i; // rsi
  struct _DPA *v10; // rcx
  int v11; // eax
  CRecycleBinBase *Ptr; // rax
  CRecycleBinBase *v14; // rdi
  __int64 (__fastcall *v15)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, unsigned __int16 **); // rax
  int v16; // eax
  LPCWSTR pszStr2; // [rsp+20h] [rbp-58h] BYREF
  int v18; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v10 = *(struct _DPA **)(a1 + 120);
    if ( v10 )
    {
      v11 = *(_DWORD *)v10;
    }
    else
    {
      v11 = 0;
      v10 = 0LL;
    }
    if ( i >= v11 || v4 )
      break;
    Ptr = (CRecycleBinBase *)DPA_GetPtr(v10, i);
    v18 = 0;
    v14 = Ptr;
    pszStr2 = 0LL;
    if ( Ptr )
    {
      v15 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, unsigned __int16 **))(*(_QWORD *)Ptr + 144LL);
      v16 = v15 == CRecycleBinBase::GetTypeID
          ? CRecycleBinBase::GetTypeID(v14, (enum tagRECYCLEBIN_TYPE *)&v18, (unsigned __int16 **)&pszStr2)
          : v15(v14, (enum tagRECYCLEBIN_TYPE *)&v18, (unsigned __int16 **)&pszStr2);
      if ( v16 >= 0 )
      {
        if ( a2 == v18 && !StrCmpCW(a3, pszStr2) )
          v4 = v14;
        CoTaskMemFree((LPVOID)pszStr2);
      }
    }
  }
  if ( a4 )
  {
    *a4 = v4;
    if ( v4 )
      (*(void (__fastcall **)(CRecycleBinBase *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  return v4 == 0LL ? 0x80004005 : 0;
}
