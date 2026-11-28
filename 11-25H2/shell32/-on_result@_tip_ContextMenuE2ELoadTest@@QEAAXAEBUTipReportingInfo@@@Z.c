/*
 * XREFs of ?on_result@_tip_ContextMenuE2ELoadTest@@QEAAXAEBUTipReportingInfo@@@Z @ 0x1802FC0C8
 * Callers:
 *     ?on_result@?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z @ 0x18020E6E0 (-on_result@-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@EEAAXAEBUTipReportingIn.c)
 * Callees:
 *     ??$ContextMenuE2ELoadCompleted@IAEBGAEBEAEAW4LOCATION_CONTEXT_FLAGS@@PEBG_NPEBGPEBGAEA_NAEA_NAEA_KAEA_KAEAIPEBGAEA_NAEA_N_K_K_K_K_K_K_KAEBI@FileExplorerTelemetry@@SAX$$QEAIAEBGAEBEAEAW4LOCATION_CONTEXT_FLAGS@@$$QEAPEBG$$QEA_N44AEA_N6AEA_K7AEAI466$$QEA_K999999AEBI@Z @ 0x1802D73B4 (--$ContextMenuE2ELoadCompleted@IAEBGAEBEAEAW4LOCATION_CONTEXT_FLAGS@@PEBG_NPEBGPEBGAEA_NAEA_NAEA.c)
 *     ?GetDurationInMS@@YA_KV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@0@Z @ 0x1802E6504 (-GetDurationInMS@@YA_KV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMK.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63699087@@@details@wil@@QEAA_NXZ @ 0x1802F9854 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63699087@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall _tip_ContextMenuE2ELoadTest::on_result(
        _tip_ContextMenuE2ELoadTest *this,
        const struct TipReportingInfo *a2)
{
  const unsigned __int16 *v4; // rax
  char *v5; // rax
  FileExplorerTelemetry *v6; // rdx
  const unsigned __int16 *v7; // rax
  char *v8; // rax
  const unsigned __int16 *v9; // rax
  int v10; // ecx
  int v11; // ecx
  char *v12; // rax
  __int64 DurationInMS; // [rsp+C0h] [rbp-80h] BYREF
  __int64 v14; // [rsp+C8h] [rbp-78h] BYREF
  __int64 v15; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v16; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v17; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v18; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v19; // [rsp+F0h] [rbp-50h] BYREF
  const unsigned __int16 *v20; // [rsp+F8h] [rbp-48h] BYREF
  const unsigned __int16 *v21; // [rsp+100h] [rbp-40h] BYREF
  const unsigned __int16 *v22; // [rsp+108h] [rbp-38h] BYREF
  FileExplorerTelemetry *v23; // [rsp+110h] [rbp-30h] BYREF
  bool v24; // [rsp+170h] [rbp+30h] BYREF
  unsigned int v25; // [rsp+178h] [rbp+38h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63699087>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63699087>::GetImpl'::`2'::impl) )
  {
    DurationInMS = GetDurationInMS(*((_QWORD *)this + 19), *((_QWORD *)this + 12));
    v14 = GetDurationInMS(*((_QWORD *)this + 18), *((_QWORD *)this + 12));
    v15 = GetDurationInMS(*((_QWORD *)this + 17), *((_QWORD *)this + 12));
    v16 = GetDurationInMS(*((_QWORD *)this + 16), *((_QWORD *)this + 12));
    v17 = GetDurationInMS(*((_QWORD *)this + 15), *((_QWORD *)this + 12));
    v18 = GetDurationInMS(*((_QWORD *)this + 14), *((_QWORD *)this + 12));
    v19 = GetDurationInMS(*((_QWORD *)this + 13), *((_QWORD *)this + 12));
    v4 = (const unsigned __int16 *)((char *)this + 56);
    if ( *((_QWORD *)this + 10) > 7uLL )
      v4 = *(const unsigned __int16 **)v4;
    v20 = v4;
    v5 = (char *)&unk_180654330;
    while ( 1 )
    {
      v6 = (FileExplorerTelemetry *)L"???";
      if ( *((_DWORD *)this + 6) == *(_DWORD *)v5 )
        break;
      v5 += 16;
      if ( v5 == (char *)&unk_180654360 )
      {
        v7 = L"???";
        goto LABEL_9;
      }
    }
    v7 = (const unsigned __int16 *)*((_QWORD *)v5 + 1);
LABEL_9:
    v21 = v7;
    v8 = (char *)&unk_180654420;
    while ( *((_DWORD *)this + 5) != *(_DWORD *)v8 )
    {
      v8 += 16;
      if ( v8 == (char *)&unk_180654470 )
      {
        v9 = L"???";
        goto LABEL_14;
      }
    }
    v9 = (const unsigned __int16 *)*((_QWORD *)v8 + 1);
LABEL_14:
    v22 = v9;
    v10 = *((_DWORD *)this + 4);
    v24 = BYTE2(v10) & 1;
    v11 = v10 & 0x7FF;
    v12 = (char *)&unk_180654360;
    while ( v11 != *(_DWORD *)v12 )
    {
      v12 += 16;
      if ( v12 == (char *)&unk_180654420 )
        goto LABEL_19;
    }
    v6 = (FileExplorerTelemetry *)*((_QWORD *)v12 + 1);
LABEL_19:
    v23 = v6;
    v25 = *((unsigned __int8 *)a2 + 40);
    FileExplorerTelemetry::ContextMenuE2ELoadCompleted<unsigned int,unsigned short const &,unsigned char const &,enum LOCATION_CONTEXT_FLAGS &,unsigned short const *,bool,unsigned short const *,unsigned short const *,bool &,bool &,unsigned __int64 &,unsigned __int64 &,unsigned int &,unsigned short const *,bool &,bool &,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64,unsigned int const &>(
      &v25,
      (unsigned __int16 *)a2 + 21,
      (__int64)this + 48,
      (unsigned int *)this + 4,
      &v23,
      &v24,
      &v22,
      &v21,
      (bool *)this + 28,
      (bool *)this + 29,
      (unsigned __int64 *)this + 4,
      (unsigned __int64 *)this + 5,
      (unsigned int *)this + 12,
      &v20,
      (bool *)this + 88,
      (bool *)this + 89,
      (unsigned __int64 *)&v19,
      (unsigned __int64 *)&v18,
      (unsigned __int64 *)&v17,
      (unsigned __int64 *)&v16,
      (unsigned __int64 *)&v15,
      (unsigned __int64 *)&v14,
      (unsigned __int64 *)&DurationInMS,
      (unsigned int *)a2 + 25);
  }
}
