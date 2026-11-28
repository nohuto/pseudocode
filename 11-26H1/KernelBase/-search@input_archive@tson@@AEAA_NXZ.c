/*
 * XREFs of ?search@input_archive@tson@@AEAA_NXZ @ 0x180153FC8
 * Callers:
 *     ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x18014D498 (--$process@V-$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18014D554 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEA_K@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z @ 0x18014D814 (--$process@V-$nvp@AEA_K@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_K@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x18014D8D4 (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ?deserialize@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180152860 (-deserialize@-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@det.c)
 * Callees:
 *     ?advance@read_buffer@fc_tson@@QEAAPEAEXZ @ 0x18003FC80 (-advance@read_buffer@fc_tson@@QEAAPEAEXZ.c)
 *     memcmp_0 @ 0x1801981CD (memcmp_0.c)
 */

char __fastcall tson::input_archive::search(tson::input_archive *this)
{
  const char *v1; // r10
  __int64 v2; // rax
  tson::input_archive *v3; // rax
  __int64 v4; // rdx
  unsigned __int8 *v5; // rax
  unsigned __int8 v6; // r8
  int v7; // r8d
  _BYTE *v8; // r9
  _BYTE *v9; // r8
  int *v10; // rbx

  v1 = (const char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  *((_BYTE *)this + 25) = 0;
  v2 = *((_QWORD *)this + 17);
  if ( v2 )
  {
    v3 = (tson::input_archive *)((char *)this + 4 * v2 - 4);
  }
  else
  {
    *((_BYTE *)this + 32) = 1;
    v3 = this;
  }
  if ( *((_DWORD *)v3 + 9) == 1 )
    return 1;
  v4 = *(_QWORD *)this;
  v5 = *(unsigned __int8 **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v5 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    v6 = 0;
  else
    v6 = *v5;
  v7 = v6 - 6;
  if ( v7 )
  {
    if ( (unsigned int)(v7 - 1) >= 2 )
    {
      if ( !v1 )
      {
        v1 = "-";
        *((_BYTE *)this + 24) = 1;
      }
      v8 = *(_BYTE **)(v4 + 8);
      v9 = &v8[*((unsigned __int8 *)this + 24) + 2];
      if ( (unsigned __int64)v9 > *(_QWORD *)(v4 + 16) )
      {
        *(_BYTE *)(v4 + 24) = 1;
      }
      else
      {
        *(_QWORD *)(v4 + 8) = v9;
        if ( v8 )
        {
          v10 = (int *)((char *)this + 8);
          if ( *v8 != 5 && *v10 >= 0 )
            *v10 = -2147023267;
          if ( (v8[1] != *((_BYTE *)this + 24) || memcmp_0(v1, v8 + 2, *((unsigned __int8 *)this + 24))) && *v10 >= 0 )
            *v10 = -2147023092;
        }
      }
      return 1;
    }
    *((_BYTE *)this + 25) = 1;
  }
  fc_tson::read_buffer::advance((fc_tson::read_buffer *)v4);
  return 0;
}
