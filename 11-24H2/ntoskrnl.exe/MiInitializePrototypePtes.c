/*
 * XREFs of MiInitializePrototypePtes
 * Callers:
 *     MiCreatePagingFileMap
 *     MiCreatePrototypePtes
 *     MiExtendSection
 * Callees:
 *     memset_0
 *     MiEncodeProtoFill
 *     MiInitializeFaultVaListCore
 *     MiMakeDemandZeroPte
 *     MiMakeSubsectionPte
 *     MmAccessFault
 */

__int64 __fastcall MiInitializePrototypePtes(ULONG_PTR BugCheckParameter1, unsigned __int64 a2, _DWORD *a3, int a4)
{
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rdi
  unsigned int v11; // r11d
  __int64 v12; // r8
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rax
  __int64 v15; // r10
  ULONG_PTR v16; // r11
  __int64 v17; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v18[40]; // [rsp+30h] [rbp-88h] BYREF
  int v19; // [rsp+58h] [rbp-60h]

  result = (__int64)memset_0(v18, 0, 0x78uLL);
  v10 = *(_QWORD *)a3;
  LOBYTE(v11) = 2;
  if ( *(_QWORD *)(*(_QWORD *)a3 + 64LL) )
  {
    result = MiMakeSubsectionPte((__int64)a3);
    v12 = v11;
LABEL_5:
    v13 = result;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v10 + 56) & 0x1000) == 0 )
  {
    result = MiMakeDemandZeroPte((a3[8] >> 1) & 0x1F);
    v12 = 1026LL;
    goto LABEL_5;
  }
  v13 = 0LL;
  v12 = 1026LL;
LABEL_6:
  if ( a2 >= 0x200 )
  {
    if ( !a4 )
    {
      MiInitializeFaultVaListCore((__int64)v18, (__int64)&v17, 1LL, v11, BugCheckParameter1, 8 * a2);
      v19 = (*(_DWORD *)(v15 + v10) >> 20) & 0x7F;
      MmAccessFault(v16, BugCheckParameter1);
      goto LABEL_8;
    }
    v14 = v13;
    if ( !v13 )
    {
      v14 = MiMakeDemandZeroPte(4, v9, v12) & 0xFFFFFFFFFFFFFC1FuLL;
    }
    result = MiEncodeProtoFill(BugCheckParameter1, a2, v14 | v12);
    a2 -= result;
    BugCheckParameter1 += 8 * result;
  }
  if ( a2 )
  {
LABEL_8:
    result = v13;
    memset64((void *)BugCheckParameter1, v13, a2 & 0x1FFFFFFFFFFFFFFFLL);
  }
  return result;
}
