/*
 * XREFs of ??$process@V?$nvp@AEAW4FullActivationTestSource@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4FullActivationTestSource@@@1@@Z
 * Callers:
 *     ??$process@V?$nvp@AEAW4FullActivationTestSource@@@tson@@V12@V?$nvp@AEA_N@2@V32@V32@V32@V32@V32@V32@V32@V32@V32@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@V32@V?$nvp@AEAI@2@V?$nvp@AEAJ@2@V32@V32@V32@V32@V32@V32@V42@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4FullActivationTestSource@@@1@0$$QEAV?$nvp@AEA_N@1@1111111111$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@11$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAJ@1@1111112@Z
 *     ??$process@V?$nvp@AEAW4FullActivationTestSource@@@tson@@V?$nvp@AEA_N@2@V32@V32@V32@V32@V32@V32@V32@V32@V32@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@V32@V?$nvp@AEAI@2@V?$nvp@AEAJ@2@V32@V32@V32@V32@V32@V32@V42@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4FullActivationTestSource@@@1@$$QEAV?$nvp@AEA_N@1@1111111111$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@11$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAJ@1@1111112@Z
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     _invalid_parameter_noinfo
 *     memset_0
 */

void __fastcall tson::output_archive::process<tson::nvp<enum FullActivationTestSource &>>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  int v4; // edi
  __int64 v5; // rdx
  tson::write_buffer *v6; // rbx
  _DWORD *v7; // rcx
  size_t v8; // r8

  v3 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v3;
  v4 = *(_DWORD *)a2[2];
  if ( tson::output_archive::write_type(a1, v4 == 0, 18) )
  {
    v6 = *(tson::write_buffer **)(a1 + 144);
    if ( *((_QWORD *)v6 + 260) - *((_QWORD *)v6 + 259) >= 4uLL || tson::write_buffer::reserve(v6, 4uLL) )
    {
      v7 = (_DWORD *)*((_QWORD *)v6 + 259);
      v8 = *((_QWORD *)v6 + 260) - (_QWORD)v7;
      if ( v7 )
      {
        if ( v8 >= 4 )
        {
          *v7 = v4;
LABEL_10:
          *((_QWORD *)v6 + 259) += 4LL;
          return;
        }
        memset_0(v7, 0, v8);
        *(_DWORD *)_o__errno() = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(0LL, v5, v8) = 22;
      }
      invalid_parameter_noinfo();
      goto LABEL_10;
    }
  }
}
