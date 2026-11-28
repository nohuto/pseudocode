/*
 * XREFs of ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x18059AB40
 * Callers:
 *     ?GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18059AA3C (-GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800239A0 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetImageFileExtensionFilterCondition(struct ICondition **a1)
{
  int Instance; // ebx
  unsigned int v3; // edi
  wchar_t **v4; // rsi
  unsigned int v5; // esi
  struct ICondition **v6; // rdi
  LPVOID ppv[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct ICondition *v9[24]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v10[8]; // [rsp+140h] [rbp+40h] BYREF

  *a1 = 0LL;
  ppv[0] = 0LL;
  Instance = CoCreateInstance(
               &GUID_e03e85b0_7be3_4000_ba98_6c13de9fa486,
               0LL,
               1u,
               &GUID_a5efe073_b16f_474f_9f3e_9f8b497a3e08,
               ppv);
  if ( Instance >= 0 )
  {
    memset_0(v9, 0, 0xB8uLL);
    v3 = 0;
    v4 = off_180621110;
    while ( Instance >= 0 )
    {
      Instance = StringCchPrintfW(v10, 8LL, L"%s%s", L"*", *v4);
      if ( Instance >= 0 )
      {
        ppv[3] = 0LL;
        ppv[1] = (LPVOID)31;
        ppv[2] = v10;
        Instance = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64))(*(_QWORD *)ppv[0] + 40LL))(
                     ppv[0],
                     L"System.FileName",
                     11LL);
      }
      ++v3;
      ++v4;
      if ( v3 >= 0x17 )
      {
        if ( Instance >= 0 )
          Instance = SHCombineMultipleConditions(1u, v9, 0x17u, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)a1);
        break;
      }
    }
    v5 = 0;
    v6 = v9;
    do
    {
      if ( *v6 )
        ((void (__fastcall *)(struct ICondition *))(*v6)->lpVtbl->Release)(*v6);
      ++v5;
      ++v6;
    }
    while ( v5 < 0x17 );
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  }
  return (unsigned int)Instance;
}
