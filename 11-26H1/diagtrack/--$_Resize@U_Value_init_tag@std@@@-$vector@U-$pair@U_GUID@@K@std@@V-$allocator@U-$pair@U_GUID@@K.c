/*
 * XREFs of ??$_Resize@U_Value_init_tag@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801E2134
 * Callers:
 *     ??0EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E20C0 (--0EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801BAF54 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pai.c)
 */

unsigned __int64 __fastcall std::vector<std::pair<_GUID,unsigned long>>::_Resize<std::_Value_init_tag>(__int64 *a1)
{
  __int64 v1; // r9
  __int64 v2; // rbx
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r11
  __int64 v6; // rcx
  unsigned __int64 v7; // r8

  v1 = a1[1];
  v2 = *a1;
  result = (unsigned __int64)((unsigned __int128)((v1 - *a1) * (__int128)0x6666666666666667LL) >> 64) >> 63;
  v5 = (v1 - *a1) / 20;
  if ( v5 <= 0xA )
  {
    if ( v5 < 0xA )
    {
      v6 = a1[2] - v2;
      result = (unsigned __int64)((unsigned __int128)(v6 * (__int128)0x6666666666666667LL) >> 64) >> 63;
      if ( (unsigned __int64)(v6 / 20) >= 0xA )
      {
        v7 = 10 - v5;
        if ( 10 != v5 )
        {
          do
          {
            *(_OWORD *)v1 = 0LL;
            *(_DWORD *)(v1 + 16) = 0;
            v1 += 20LL;
            --v7;
          }
          while ( v7 );
        }
        a1[1] = v1;
      }
      else
      {
        return std::vector<std::pair<_GUID,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>((__int64)a1);
      }
    }
  }
  else
  {
    result = v2 + 200;
    a1[1] = v2 + 200;
  }
  return result;
}
