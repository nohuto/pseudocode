/*
 * XREFs of ??$Read@USchema@SnapWindows@MultiTasking@Settings@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@SnapWindows@MultiTasking@Settings@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x180235ADC
 * Callers:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x180234F48 (--$DoublePassApply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$_ea_180234F48.c)
 * Callees:
 *     ?LengthEnd@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z @ 0x180148EA4 (-LengthEnd@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBi.c)
 *     ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z @ 0x18014B168 (-grow@-$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z.c)
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x1802350C4 (--$Field@_N@-$Serializer@V-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltIn.c)
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows> const &>>::Read<Windows::Data::Settings::MultiTasking::SnapWindows::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>>(
        unsigned __int8 **a1,
        __int64 a2,
        int ***a3)
{
  int **v5; // rax
  int *v6; // r14
  __int64 v7; // r8
  int **v8; // rbx
  int v9; // edx
  int v10; // edx
  char v11; // bl
  int **v12; // rcx
  int *v13; // rax

  if ( !*((_BYTE *)a3 + 8) )
  {
    v5 = *a3;
    v6 = **a3;
    v7 = (__int64)(*a3 + 3);
    v8 = v5 + 37;
    v9 = *((_DWORD *)v5 + 74);
    if ( *(_DWORD *)v7 >= *(_DWORD *)(v7 + 4) )
      bond::detail::SimpleArray<unsigned int,64>::grow((unsigned int *)v7, v9);
    else
      *(_DWORD *)(*(_QWORD *)(v7 + 264) + 4LL * (unsigned int)(*(_DWORD *)v7)++) = v9;
    v10 = *v6;
    if ( *(_DWORD *)v8 >= *((_DWORD *)v8 + 1) )
      bond::detail::SimpleArray<unsigned int,64>::grow((unsigned int *)v8, v10);
    else
      v8[33][(*(_DWORD *)v8)++] = v10;
  }
  v11 = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<bool>(
          a3,
          0LL,
          (__int64)&Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_aeroSnapEnabled_metadata,
          *a1);
  if ( !v11 )
  {
    v11 = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<bool>(
            a3,
            1LL,
            (__int64)&Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistEnabled_metadata,
            *a1 + 1);
    if ( !v11 )
    {
      v11 = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<bool>(
              a3,
              2LL,
              (__int64)&Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata,
              *a1 + 2);
      if ( !v11 )
        v11 = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<bool>(
                a3,
                3LL,
                (__int64)&Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_showSnapGroupsInSwitchers_metadata,
                *a1 + 3);
    }
  }
  v12 = *a3;
  v13 = **a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v13;
  }
  else
  {
    ++*v13;
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::LengthEnd((__int64)v12, *v12);
  }
  return v11;
}
