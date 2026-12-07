/*
 * XREFs of ?InitializeCpuQuery@Cpu@@QEAAJXZ
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_G_COUNTER_BUFFER@@QEAAPEAXI@Z
 *     ?TmQueryPcwCounter@Cpu@@QEAAJPEAPEAU_COUNTER_BUFFER@@0PEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall Cpu::InitializeCpuQuery(Cpu *this)
{
  __int64 *v1; // rsi
  __int64 result; // rax
  __int64 v4; // r8
  const struct std::nothrow_t *v5; // rdx
  Cpu **v6; // rbx
  void **v7; // rcx
  void **v8; // rcx
  Cpu *v9; // rax
  _OWORD *v10; // rax
  Cpu *v11; // rcx
  __int64 v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+40h] [rbp-38h] BYREF
  _UNICODE_STRING v14; // [rsp+48h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-20h] BYREF

  v13 = 0;
  v1 = (__int64 *)((char *)this + 8);
  DestinationString = 0LL;
  v14 = 0LL;
  result = (unsigned int)PcwCreateQuery((__int64)this + 8, 0LL) | 0x10000000;
  if ( (int)result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Processor Information");
    RtlInitUnicodeString(&v14, L"*");
    LODWORD(v12) = -1;
    LOBYTE(v4) = 1;
    result = (unsigned int)PcwAddQueryItem(
                             (__int64)&v13,
                             *v1,
                             v4,
                             (__int64)&DestinationString,
                             (__int64)&v14,
                             v12,
                             201392128LL,
                             0LL) | 0x10000000;
    if ( (int)result >= 0 )
    {
      v6 = (Cpu **)((char *)this + 16);
      v7 = (void **)*((_QWORD *)this + 2);
      if ( v7 )
      {
        _COUNTER_BUFFER::`scalar deleting destructor'(v7, v5);
      }
      v8 = (void **)*((_QWORD *)this + 3);
      if ( v8 )
      {
        _COUNTER_BUFFER::`scalar deleting destructor'(v8, v5);
      }
      v9 = (Cpu *)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9 )
      {
        *(_OWORD *)v9 = 0LL;
        *((_OWORD *)v9 + 1) = 0LL;
      }
      *v6 = v9;
      v10 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v10 )
      {
        *v10 = 0LL;
        v10[1] = 0LL;
      }
      v11 = *v6;
      *((_QWORD *)this + 3) = v10;
      if ( v11 && v10 )
      {
        *(_QWORD *)v11 = 0LL;
        **((_QWORD **)this + 3) = 0LL;
        return Cpu::TmQueryPcwCounter(v11, (struct _COUNTER_BUFFER **)this + 2, (void *const **)this + 3, *v1);
      }
      else
      {
        return 2147942414LL;
      }
    }
  }
  return result;
}
