/*
 * XREFs of ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18025D810
 * Callers:
 *     ??$UnknownFieldOrTypeMismatch@$00V?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NGAEBUMetadata@1@GW4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@1@@Z @ 0x180261CC4 (--$UnknownFieldOrTypeMismatch@$00V-$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProt.c)
 * Callees:
 *     ??$Read@H@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x1800A74D0 (--$Read@H@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800ADA1C (--1-$value_common@EAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value_common@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800ADA3C (--1-$value_common@_KAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value_common@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800ADA5C (--1-$value_common@_JAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value_common@MAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800ADA7C (--1-$value_common@MAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value_common@NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800ADA9C (--1-$value_common@NAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value_common@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800ADABC (--1-$value_common@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAV-$CompactBin.c)
 *     ??1?$value_common@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800ADADC (--1-$value_common@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV-$CompactBin.c)
 *     ??1?$value_common@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800ADAFC (--1-$value_common@_NAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??$Deserialize@UBuiltInProtocols@bond@@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x18025DEA0 (--$Deserialize@UBuiltInProtocols@bond@@H@-$value@CAEAV-$CompactBinaryReader@VInputBuffer@bond@@@.c)
 *     ??$Deserialize@UBuiltInProtocols@bond@@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x18025DEEC (--$Deserialize@UBuiltInProtocols@bond@@H@-$value@FAEAV-$CompactBinaryReader@VInputBuffer@bond@@@.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActions,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int16 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  _DWORD *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v19; // [rsp+20h] [rbp-10h] BYREF
  char v20; // [rsp+28h] [rbp-8h]

  if ( a3 <= 8 )
  {
    if ( a3 == 8 )
    {
      v19 = a5;
      v20 = 1;
      bond::value_common<double,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<double,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v19);
    }
    else
    {
      v5 = a3 - 2;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 && (v8 = v7 - 1) != 0 && (v9 = v8 - 1) != 0 )
          {
            if ( v9 == 1 )
            {
              v19 = a5;
              v20 = 1;
              bond::value_common<float,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<float,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v19);
            }
          }
          else
          {
            v19 = a5;
            v20 = 1;
            bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v19);
          }
        }
        else
        {
          v19 = a5;
          v20 = 1;
          bond::value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v19);
        }
      }
      else
      {
        v19 = a5;
        v20 = 1;
        bond::value_common<bool,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<bool,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v19);
      }
    }
    return 0;
  }
  v10 = a3 - 9;
  if ( !v10 )
  {
    v19 = a5;
    v20 = 1;
    bond::value_common<std::string,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<std::string,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v19);
    return 0;
  }
  v11 = v10 - 5;
  if ( !v11 )
  {
    v19 = a5;
    v20 = 1;
    if ( a1 == 21 )
    {
      v17 = *(_QWORD *)(a4 + 8) + 28LL;
    }
    else
    {
      if ( a1 != 20 )
      {
LABEL_39:
        bond::value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v19);
        return 0;
      }
      v17 = *(_QWORD *)(a4 + 8) + 24LL;
    }
    bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<bond::BuiltInProtocols,int>(
      &v19,
      v17);
    goto LABEL_39;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v19 = a5;
    v20 = 1;
    if ( a1 == 21 )
    {
      v16 = *(_QWORD *)(a4 + 8) + 28LL;
    }
    else
    {
      if ( a1 != 20 )
      {
LABEL_33:
        bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v19);
        return 0;
      }
      v16 = *(_QWORD *)(a4 + 8) + 24LL;
    }
    bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<bond::BuiltInProtocols,int>(
      &v19,
      v16);
    goto LABEL_33;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v19 = a5;
    v20 = 1;
    if ( a1 == 21 )
    {
      v15 = (_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL);
    }
    else
    {
      if ( a1 != 20 )
      {
LABEL_27:
        bond::value_common<__int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<__int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v19);
        return 0;
      }
      v15 = (_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL);
    }
    v20 = 0;
    bond::CompactBinaryReader<bond::InputBuffer>::Read<int>(a5, v15);
    goto LABEL_27;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    if ( v14 == 1 )
    {
      v19 = a5;
      v20 = 1;
      bond::value_common<std::wstring,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<std::wstring,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v19);
    }
  }
  else
  {
    v19 = a5;
    v20 = 1;
    bond::value_common<__int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<__int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v19);
  }
  return 0;
}
