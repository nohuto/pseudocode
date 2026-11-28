/*
 * XREFs of ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x1802BD5F0
 * Callers:
 *     ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x180176A98 (-GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802A26A4 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetImageFileExtensionFilterCondition(struct ICondition **a1)
{
  int Instance; // ebx
  unsigned int v3; // edi
  wchar_t **v4; // rsi
  enum tagCONDITION_TYPE v5; // ecx
  __int64 v6; // r8
  const struct _GUID *v7; // r9
  unsigned int v8; // esi
  struct ICondition **v9; // rdi
  LPVOID ppv[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct ICondition *v12[24]; // [rsp+80h] [rbp-80h] BYREF
  wchar_t Buffer[8]; // [rsp+140h] [rbp+40h] BYREF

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
    memset_0(v12, 0, 0xB8uLL);
    v3 = 0;
    v4 = off_1802F74C0;
    while ( Instance >= 0 )
    {
      Instance = StringCchPrintfW(Buffer, 8LL, L"%s%s", L"*", *v4);
      if ( Instance >= 0 )
      {
        ppv[3] = 0LL;
        ppv[1] = (LPVOID)31;
        ppv[2] = Buffer;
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
          Instance = SHCombineMultipleConditions(v5, v12, v6, v7, (void **)a1);
        break;
      }
    }
    v8 = 0;
    v9 = v12;
    do
    {
      if ( *v9 )
        ((void (__fastcall *)(struct ICondition *))(*v9)->lpVtbl->Release)(*v9);
      ++v8;
      ++v9;
    }
    while ( v8 < 0x17 );
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  }
  return (unsigned int)Instance;
}
