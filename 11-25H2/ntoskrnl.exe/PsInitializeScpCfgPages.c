/*
 * XREFs of PsInitializeScpCfgPages
 * Callers:
 *     MmInitializeImageViewExtensionCfg
 * Callees:
 *     ?PspFinalizeScpCfgPage@@YAJV?$span@E$0?0@gsl@@W4_RTL_SCP_CFG_PAGE_TYPE@@PEAX2PEAU_RTL_SCP_CFG_NTDLL_EXPORTS@@PEAU_RTL_SCP_CFG_NTDLL_EXPORTS_ARM64EC@@EK@Z
 *     ?PspLocateNtdllAddressesForScpCfg@@YAJKEKPEAU_RTL_SCP_CFG_NTDLL_EXPORTS@@PEAU_RTL_SCP_CFG_NTDLL_EXPORTS_ARM64EC@@@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     __security_check_cookie
 *     memmove
 *     memset_0
 */

__int64 __fastcall PsInitializeScpCfgPages(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 result; // rax
  __int64 v11; // r9
  __int64 i; // rbx
  const void *v13; // rdx
  unsigned __int32 v14; // edi
  __int64 j; // rcx
  _DWORD *v16; // rdx
  __int64 k; // rbx
  __int64 v18; // rcx
  _QWORD v19[2]; // [rsp+40h] [rbp-E8h] BYREF
  _RTL_SCP_CFG_NTDLL_EXPORTS_ARM64EC v20; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+98h] [rbp-90h] BYREF

  v20.SyscallFfsBase = 0LL;
  memset_0(&v21, 0, 0x60uLL);
  memset_0(&v20, 0, 0x40uLL);
  result = PspLocateNtdllAddressesForScpCfg(v8, a6, v9, (struct _RTL_SCP_CFG_NTDLL_EXPORTS *)&v20.SyscallFfsBase, &v20);
  if ( (int)result >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
    {
      v13 = (const void *)*((_QWORD *)&v20.SyscallFfsBase + 2 * (unsigned int)i);
      v14 = _mm_srli_si128(*((__m128i *)&v20.SyscallFfsBase + (unsigned int)i), 8).m128i_u32[0] - (_DWORD)v13;
      memmove(*(void **)(a1 + 8 * i), v13, v14);
      if ( v14 != 4096 )
      {
        memset_0((void *)(v14 + *(_QWORD *)(a1 + 8 * i)), 204, 4096 - v14);
      }
    }
    for ( j = 0LL; (unsigned int)j < 4; j = (unsigned int)(j + 1) )
    {
      v16 = *(_DWORD **)(a1 + 8 * j);
      if ( v16[2] != 320 || v16[3] != 448 || *v16 != 64 || v16[1] != 192 )
      {
        return 3221225485LL;
      }
    }
    for ( k = 0LL; (unsigned int)k < 4; k = (unsigned int)(k + 1) )
    {
      v18 = *(_QWORD *)(a1 + 8 * k);
      if ( !v18 )
      {
        gsl::details::terminate(0LL);
        __debugbreak();
      }
      v19[0] = 4096LL;
      v19[1] = v18;
      result = PspFinalizeScpCfgPage((gsl::details *)v19, k, a4, v11, &v20.SyscallFfsBase);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    return 0LL;
  }
  return result;
}
