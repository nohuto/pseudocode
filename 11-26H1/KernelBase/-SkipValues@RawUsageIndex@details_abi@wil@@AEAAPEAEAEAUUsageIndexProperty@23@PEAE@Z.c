/*
 * XREFs of ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x180076A8C
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180077138 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800774B8 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18010DBB0 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::SkipValues(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3)
{
  bool v3; // zf
  unsigned __int8 *v4; // rdi
  unsigned __int64 v7; // rdx
  unsigned int v9; // esi
  unsigned __int8 *v10; // [rsp+20h] [rbp-48h] BYREF
  __int16 v11; // [rsp+28h] [rbp-40h] BYREF
  char v12; // [rsp+2Ah] [rbp-3Eh]
  int v13; // [rsp+2Ch] [rbp-3Ch]
  __int16 v14; // [rsp+30h] [rbp-38h]
  __int128 v15; // [rsp+38h] [rbp-30h]

  v3 = *((_QWORD *)this + 2) == 0LL;
  v4 = a3;
  v10 = a3;
  if ( v3 )
  {
    v9 = 0;
    v11 = *((_WORD *)this + 3);
    v12 = *((_BYTE *)this + 8);
    v13 = 0;
    v14 = 0;
    v15 = 0LL;
    if ( *((_DWORD *)a2 + 1) )
    {
      do
      {
        if ( !wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v11,
                &v10,
                *((unsigned __int8 **)this + 4)) )
          break;
        ++v9;
      }
      while ( v9 < *((_DWORD *)a2 + 1) );
      v4 = v10;
    }
    wil::details_abi::UsageIndexProperty::UpdateCount(a2, v9);
  }
  else
  {
    v7 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v7 )
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v7);
    v4 += *((_QWORD *)this + 2) * *((unsigned int *)a2 + 1);
  }
  return v4;
}
