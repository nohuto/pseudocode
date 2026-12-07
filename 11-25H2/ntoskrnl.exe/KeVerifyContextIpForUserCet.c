/*
 * XREFs of KeVerifyContextIpForUserCet
 * Callers:
 *     PspGetSetContextInternal
 * Callees:
 *     KiLogUserCetSetContextIpValidationFailure
 *     KiVerifyContextIpForUserCet
 */

__int64 __fastcall KeVerifyContextIpForUserCet(__int64 a1, __int64 a2, unsigned int *a3, unsigned __int64 *a4)
{
  __int64 v5; // rbx
  __int64 result; // rax
  unsigned int v8; // ebp
  unsigned int v9; // ebp
  void (__fastcall *v10)(void *); // r8
  unsigned __int8 v11; // r9
  int v12; // edx

  v5 = *(_QWORD *)(a1 + 184);
  if ( (*(_DWORD *)(a1 + 116) & 0x100000) == 0 )
  {
    return 0LL;
  }
  v8 = *(_DWORD *)(v5 + 1876);
  if ( (v8 & 0x20000) == 0 || (*(_DWORD *)(a2 + 48) & 0x100001) != 0x100001 )
  {
    return 0LL;
  }
  v9 = v8 >> 31;
  result = KiVerifyContextIpForUserCet(a1, a2, a3, v9, a4);
  if ( (_DWORD)result == -1073740278 )
  {
    v10 = *(void (__fastcall **)(void *))(a2 + 248);
    v11 = v9 ^ 1;
    v12 = *a3;
    if ( (*(_DWORD *)(v5 + 1876) & 0x40000) != 0 )
    {
      KiLogUserCetSetContextIpValidationFailure(1, v12, v10, v11);
      return 0LL;
    }
    else
    {
      KiLogUserCetSetContextIpValidationFailure(2, v12, v10, v11);
      return 3221227018LL;
    }
  }
  return result;
}
