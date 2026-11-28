/*
 * XREFs of ?_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z @ 0x1803A2398
 * Callers:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x1800D6C8C (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x1800C0760 (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinManager::_UpdateRegLastEnum(CRecycleBinManager *this, HKEY a2)
{
  int v4; // ebx
  INT_PTR i; // rdi
  struct _DPA *v6; // rcx
  int v7; // eax
  PVOID Ptr; // rax
  BYTE *lpData; // rdx
  LSTATUS v10; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-C8h] BYREF
  BYTE *v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h]
  int v16; // [rsp+4Ch] [rbp-B4h]
  unsigned __int16 v17[264]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = 0;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  for ( i = 0LL; ; ++i )
  {
    v6 = (struct _DPA *)*((_QWORD *)this + 15);
    if ( v6 )
    {
      v7 = *(_DWORD *)v6;
    }
    else
    {
      v7 = 0;
      v6 = 0LL;
    }
    if ( v4 < 0 )
      break;
    if ( i >= v7 )
    {
      lpData = (BYTE *)&pszStart;
      if ( v14 )
        lpData = v14;
      v10 = RegSetValueExW(a2, L"LastEnum", 0, 7u, lpData, 2 * v15 + 2);
      v4 = v10;
      if ( v10 > 0 )
        v4 = (unsigned __int16)v10 | 0x80070000;
      break;
    }
    Ptr = DPA_GetPtr(v6, i);
    v13 = 0;
    pv = 0LL;
    if ( Ptr && (*(int (__fastcall **)(PVOID, unsigned int *, LPVOID *))(*(_QWORD *)Ptr + 144LL))(Ptr, &v13, &pv) >= 0 )
    {
      if ( (int)StringCchPrintfW(v17, 260LL, L"%d,%s", v13, pv) >= 0 )
        v4 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)&v14, v17);
      CoTaskMemFree(pv);
    }
  }
  CoTaskMemFree(v14);
  return (unsigned int)v4;
}
