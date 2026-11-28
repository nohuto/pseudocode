/*
 * XREFs of ?_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IEAAHPEAUIShellItemArray@@@Z @ 0x180351650
 * Callers:
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x180351CC4 (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMetadataExtractorWorkItem::_ComputeItemReadOnly(
        CMetadataExtractorWorkItem *this,
        struct IShellItemArray *a2)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  unsigned int v6; // r14d
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  unsigned int v9; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF

  v4 = 0;
  if ( !*((_DWORD *)this + 29) )
  {
    *((_DWORD *)this + 29) = 2;
    v9 = 0;
    if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v9) >= 0 )
    {
      v5 = v9;
      if ( v9 >= 0x64 )
      {
        v5 = 100;
        v9 = 100;
      }
      v6 = 0;
      if ( *((_DWORD *)this + 29) == 2 )
      {
        while ( v6 < v5 )
        {
          v11 = 0LL;
          GetItemAt = a2->lpVtbl->GetItemAt;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(a2, v6, &v11) >= 0 )
          {
            v10 = 0;
            if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v11 + 48LL))(v11, 0x40000LL, &v10) < 0
              || (v10 & 0x40000) != 0 )
            {
              *((_DWORD *)this + 29) = 1;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
          ++v6;
          if ( *((_DWORD *)this + 29) != 2 )
            break;
          v5 = v9;
        }
      }
    }
  }
  LOBYTE(v4) = *((_DWORD *)this + 29) == 1;
  return v4;
}
