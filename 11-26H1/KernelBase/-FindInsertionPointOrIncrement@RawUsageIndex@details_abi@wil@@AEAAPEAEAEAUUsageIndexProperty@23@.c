/*
 * XREFs of ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x180076D58
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180077138 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x1800773C4 (-LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800774B8 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x1800FCE54 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18010DBB0 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     memcmp_0 @ 0x1801981CD (memcmp_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  unsigned __int8 *v7; // rsi
  char v10; // r13
  unsigned __int64 v11; // rax
  unsigned __int8 *v12; // rbx
  unsigned __int8 *v13; // rax
  unsigned __int8 *v14; // r8
  int v15; // edi
  int v16; // r15d
  char *v17; // rax
  unsigned int i; // ebx
  unsigned __int8 *v20; // r8
  unsigned __int8 *v21; // [rsp+30h] [rbp-48h] BYREF
  void *v22; // [rsp+38h] [rbp-40h]
  __int16 v23; // [rsp+40h] [rbp-38h] BYREF
  char v24; // [rsp+42h] [rbp-36h]
  int v25; // [rsp+44h] [rbp-34h]
  unsigned __int16 v26; // [rsp+48h] [rbp-30h]
  void *Buf2[2]; // [rsp+50h] [rbp-28h]

  v23 = *((_WORD *)this + 3);
  v7 = a3;
  v24 = *((_BYTE *)this + 8);
  v22 = a4;
  v25 = 0;
  v26 = 0;
  *(_OWORD *)Buf2 = 0LL;
  v10 = 1;
  if ( *((_QWORD *)this + 2) )
  {
    v11 = (*((_QWORD *)this + 4) - (_QWORD)a3) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v11 )
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v11);
    v12 = &v7[*((_QWORD *)this + 2) * *((unsigned int *)a2 + 1)];
    v13 = wil::details_abi::RawUsageIndex::LowerBound(this, v7, *((unsigned int *)a2 + 1), a4, Size);
    v7 = v13;
    if ( v13 >= v12 )
      return v7;
    v14 = (unsigned __int8 *)*((_QWORD *)this + 4);
    v21 = v13;
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v23, &v21, v14);
    if ( Size == v26 )
      v15 = memcmp_0(a4, Buf2[1], Size);
    else
      v15 = Size - v26;
    v16 = v15;
  }
  else
  {
    v16 = -1;
    for ( i = 0; i < *((_DWORD *)a2 + 1); ++i )
    {
      v20 = (unsigned __int8 *)*((_QWORD *)this + 4);
      v21 = v7;
      if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v23, &v21, v20) )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount(a2, i);
        break;
      }
      v16 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v23, v22, Size);
      if ( v16 <= 0 )
        break;
      v7 = v21;
    }
  }
  if ( v16 )
    return v7;
  if ( v24 )
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v23, a6 + v25);
    v17 = (char *)this + 56;
  }
  else
  {
    v17 = (char *)this + 56;
    if ( !*((_BYTE *)this + 56) )
      v10 = 0;
  }
  *v17 = v10;
  return 0LL;
}
