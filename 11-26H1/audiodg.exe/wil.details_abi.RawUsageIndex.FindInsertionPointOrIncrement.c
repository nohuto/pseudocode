/*
 * XREFs of ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callees:
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  unsigned __int8 *v7; // rsi
  char v10; // r12
  unsigned __int64 v11; // rax
  size_t v12; // r14
  unsigned __int8 *v13; // rbx
  unsigned __int8 *v14; // rax
  unsigned __int8 *v15; // r8
  int v16; // r14d
  unsigned int i; // ebx
  unsigned __int8 *v18; // r8
  char *v19; // rax
  const void *v21; // [rsp+30h] [rbp-28h] BYREF
  __int16 v22; // [rsp+38h] [rbp-20h]
  __int128 v23; // [rsp+40h] [rbp-18h]
  unsigned __int8 *v24; // [rsp+A0h] [rbp+48h] BYREF

  LOWORD(v21) = *((_WORD *)this + 3);
  v7 = a3;
  BYTE2(v21) = *((_BYTE *)this + 8);
  HIDWORD(v21) = 0;
  v22 = 0;
  v23 = 0LL;
  v10 = 1;
  if ( *((_QWORD *)this + 2) )
  {
    v11 = (*((_QWORD *)this + 4) - (_QWORD)a3) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v11 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v11);
    }
    v12 = a5;
    v13 = &v7[*((_QWORD *)this + 2) * *((unsigned int *)a2 + 1)];
    v14 = wil::details_abi::RawUsageIndex::LowerBound(this, v7, *((unsigned int *)a2 + 1), a4, a5);
    v7 = v14;
    if ( v14 >= v13 )
    {
      return v7;
    }
    v15 = (unsigned __int8 *)*((_QWORD *)this + 4);
    v24 = v14;
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v21, &v24, v15);
    v16 = wil::details_abi::UsageIndexProperty::Compare(&v21, a4, v12);
  }
  else
  {
    v16 = -1;
    for ( i = 0; i < *((_DWORD *)a2 + 1); ++i )
    {
      v18 = (unsigned __int8 *)*((_QWORD *)this + 4);
      v24 = v7;
      if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v21, &v24, v18) )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount(a2, i);
        break;
      }
      v16 = wil::details_abi::UsageIndexProperty::Compare(&v21, a4, a5);
      if ( v16 <= 0 )
      {
        break;
      }
      v7 = v24;
    }
  }
  if ( v16 )
  {
    return v7;
  }
  if ( BYTE2(v21) )
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v21, a6 + HIDWORD(v21));
    v19 = (char *)this + 56;
  }
  else
  {
    v19 = (char *)this + 56;
    if ( !*((_BYTE *)this + 56) )
    {
      v10 = 0;
    }
  }
  *v19 = v10;
  return 0LL;
}
