/*
 * XREFs of NtUserDefSetText
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     DefSetText
 *     SetLastNtError
 */

__int64 __fastcall NtUserDefSetText(__int64 a1, __m128i *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 *v6; // r9
  unsigned int v7; // ebx
  unsigned __int64 v9; // xmm0_8
  ULONG64 v10; // rdx
  ULONG64 v11; // rdx
  __m128i v12; // [rsp+38h] [rbp-20h] BYREF

  v12 = 0LL;
  EnterCrit(0LL, 0LL);
  v6 = (__int64 *)ValidateReceivingHwnd(a1, 1);
  v7 = 0;
  if ( v6 )
  {
    if ( a2 )
    {
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        a2 = (__m128i *)MmUserProbeAddress;
      }
      v12 = *a2;
      v9 = _mm_srli_si128(v12, 8).m128i_u64[0];
      if ( v9 )
      {
        if ( v12.m128i_i32[0] > (v12.m128i_i32[1] & 0x7FFFFFFFu) )
        {
          ExRaiseAccessViolation();
        }
        if ( v12.m128i_i32[1] < 0 )
        {
          v11 = v9 + v12.m128i_u32[0] + 1LL;
          if ( v11 < v9 || v11 > MmUserProbeAddress )
          {
            ExRaiseAccessViolation();
          }
        }
        else
        {
          if ( (v9 & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v10 = v9 + v12.m128i_u32[0] + 2LL;
          if ( v10 < v9 || v10 > MmUserProbeAddress )
          {
            ExRaiseAccessViolation();
          }
        }
      }
      else
      {
        v12.m128i_i32[0] = 0;
      }
      a2 = &v12;
    }
    v7 = DefSetText(v6, (unsigned int *)a2);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v7;
}
