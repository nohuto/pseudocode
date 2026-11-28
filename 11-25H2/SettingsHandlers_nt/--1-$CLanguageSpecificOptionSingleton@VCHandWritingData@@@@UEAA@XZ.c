/*
 * XREFs of ??1?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAA@XZ @ 0x1800386EC
 * Callers:
 *     ??_E?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAAPEAXI@Z @ 0x18015B570 (--_E-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180091058 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::~CLanguageSpecificOptionSingleton<CHandWritingData>(
        __int64 a1)
{
  unsigned __int64 v2; // rdx
  volatile signed __int32 *v3; // rbx
  CO_MTA_USAGE_COOKIE v4; // rcx
  char *v5; // rcx
  void *v6; // rcx
  __int64 v7; // rdx
  _QWORD **v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rbx
  char *v11; // rcx
  int result; // eax
  unsigned __int64 v13; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)a1 = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  v2 = *(_QWORD *)(a1 + 288);
  if ( v2 > 7 )
    std::_Deallocate<16,0>(*(void **)(a1 + 264), 2 * v2 + 2);
  *(_QWORD *)(a1 + 288) = 7LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_WORD *)(a1 + 264) = 0;
  v3 = *(volatile signed __int32 **)(a1 + 256);
  if ( v3 && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v3);
  }
  v4 = *(CO_MTA_USAGE_COOKIE *)(a1 + 216);
  if ( v4 )
  {
    CoDecrementMTAUsage(v4);
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  v5 = *(char **)(a1 + 200);
  *(_QWORD *)(a1 + 200) = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 160));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  v6 = *(void **)(a1 + 64);
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 80) - (_QWORD)v6;
    Block = *(void **)(a1 + 64);
    v13 = v7 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v7 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v13);
      v6 = Block;
    }
    operator delete(v6);
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  v8 = *(_QWORD ***)(a1 + 48);
  *v8[1] = 0LL;
  v9 = *v8;
  if ( v9 )
  {
    do
    {
      v10 = (_QWORD *)*v9;
      operator delete(v9);
      v9 = v10;
    }
    while ( v10 );
  }
  operator delete(*(void **)(a1 + 48));
  v11 = *(char **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  result = (_DWORD)v11 - 1;
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v11);
  return result;
}
