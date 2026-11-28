/*
 * XREFs of ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x180030168
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800309E0 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18002F524 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x180169624 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::SkipValues(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3)
{
  unsigned __int8 *v3; // rdi
  unsigned __int64 v6; // rdx
  unsigned int v8; // esi
  unsigned __int8 *v9; // [rsp+20h] [rbp-58h] BYREF
  __int16 v10; // [rsp+28h] [rbp-50h] BYREF
  char v11; // [rsp+2Ah] [rbp-4Eh]
  int v12; // [rsp+2Ch] [rbp-4Ch]
  __int16 v13; // [rsp+30h] [rbp-48h]
  __int128 v14; // [rsp+38h] [rbp-40h]

  v9 = a3;
  v3 = a3;
  if ( *((_QWORD *)this + 2) )
  {
    v6 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v6 )
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v6);
    v3 += *((_QWORD *)this + 2) * *((unsigned int *)a2 + 1);
  }
  else
  {
    v8 = 0;
    v10 = *((_WORD *)this + 3);
    v11 = *((_BYTE *)this + 8);
    v12 = 0;
    v13 = 0;
    v14 = 0LL;
    if ( *((_DWORD *)a2 + 1) )
    {
      do
      {
        if ( !wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v10,
                &v9,
                *((unsigned __int8 **)this + 4)) )
          break;
        ++v8;
      }
      while ( v8 < *((_DWORD *)a2 + 1) );
      v3 = v9;
    }
    wil::details_abi::UsageIndexProperty::UpdateCount(a2, v8);
  }
  return v3;
}
