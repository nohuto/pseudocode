/*
 * XREFs of ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x14003CB40
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1400077D0 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x140043AD4 (-SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z.c)
 * Callees:
 *     memcpy_s_0 @ 0x14006B9F8 (memcpy_s_0.c)
 */

void __fastcall wil::details_abi::UsageIndexProperty::UpdateCount(wil::details_abi::UsageIndexProperty *this, int a2)
{
  __int16 *p_Source; // r8
  char v3; // al
  rsize_t v4; // r9
  rsize_t v5; // rdx
  __int16 Source; // [rsp+38h] [rbp+10h] BYREF

  p_Source = (__int16 *)((char *)this + 4);
  if ( *((_DWORD *)this + 1) != a2 )
  {
    v3 = *((_BYTE *)this + 2);
    *(_DWORD *)p_Source = a2;
    if ( v3 == 1 )
    {
      v4 = 2LL;
      Source = a2;
      p_Source = &Source;
      v5 = 2LL;
LABEL_4:
      memcpy_s_0(*((void *const *)this + 2), v5, p_Source, v4);
      return;
    }
    if ( v3 == 2 )
    {
      v5 = 4LL;
      v4 = 4LL;
      goto LABEL_4;
    }
  }
}
