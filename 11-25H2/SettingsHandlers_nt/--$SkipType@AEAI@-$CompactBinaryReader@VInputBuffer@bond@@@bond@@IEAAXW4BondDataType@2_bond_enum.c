/*
 * XREFs of ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z @ 0x1800A9048
 * Callers:
 *     ??$SkipType@$0M@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x1800A8F50 (--$SkipType@$0M@@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 * Callees:
 *     ??$SkipType@$01@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x1800A8DB4 (--$SkipType@$01@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 *     ??$SkipType@$05@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x1800A8DE0 (--$SkipType@$05@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 *     ??$SkipType@$06@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x1800A8E74 (--$SkipType@$06@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 *     ??$SkipType@$07@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x1800A8EA0 (--$SkipType@$07@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 *     ?SkipStructV2@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x1800A8ECC (-SkipStructV2@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 *     ??$SkipType@$0BC@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x1800A8F18 (--$SkipType@$0BC@@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 *     ??$SkipType@$0M@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x1800A8F50 (--$SkipType@$0M@@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 *     ??$SkipType@$0N@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x1800A8FBC (--$SkipType@$0N@@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 *     ?SkipStructV1@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x1800B3174 (-SkipStructV1@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 *     ?UnknownDataTypeException@bond@@YAXXZ @ 0x1800B32A0 (-UnknownDataTypeException@bond@@YAXXZ.c)
 */

void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipType<unsigned int &>(
        bond::InputBuffer *this,
        int a2,
        unsigned int *a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int64 v11; // rdi
  __int64 v12; // rdi
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // rdi

  if ( a2 > 10 )
  {
    v13 = a2 - 11;
    if ( v13 && (v14 = v13 - 1) != 0 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( !v16 )
          goto LABEL_35;
        v17 = v16 - 1;
        if ( !v17 )
          goto LABEL_34;
        v18 = v17 - 1;
        if ( !v18 )
          goto LABEL_34;
        v19 = v18 - 1;
        if ( !v19 )
          goto LABEL_34;
        if ( v19 != 1 )
          goto LABEL_42;
        v20 = *a3;
        if ( *a3 )
        {
          do
          {
            bond::CompactBinaryReader<bond::InputBuffer>::SkipType<18>(this);
            --v20;
          }
          while ( v20 );
        }
      }
      else
      {
        v21 = *a3;
        if ( *a3 )
        {
          do
          {
            bond::CompactBinaryReader<bond::InputBuffer>::SkipType<13>(this);
            --v21;
          }
          while ( v21 );
        }
      }
    }
    else
    {
      v22 = *a3;
      if ( *a3 )
      {
        do
        {
          bond::CompactBinaryReader<bond::InputBuffer>::SkipType<12>(this);
          --v22;
        }
        while ( v22 );
      }
    }
  }
  else
  {
    if ( a2 != 10 )
    {
      v4 = a2 - 2;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          v6 = v5 - 1;
          if ( v6 )
          {
            v7 = v6 - 1;
            if ( v7 )
            {
              v8 = v7 - 1;
              if ( v8 )
              {
                v9 = v8 - 1;
                if ( !v9 )
                {
                  bond::CompactBinaryReader<bond::InputBuffer>::SkipType<7>(this, *a3);
                  return;
                }
                v10 = v9 - 1;
                if ( !v10 )
                {
                  bond::CompactBinaryReader<bond::InputBuffer>::SkipType<8>(this, *a3);
                  return;
                }
                if ( v10 == 1 )
                {
                  v11 = *a3;
                  if ( *a3 )
                  {
                    do
                    {
                      bond::CompactBinaryReader<bond::InputBuffer>::SkipStructV2(this);
                      --v11;
                    }
                    while ( v11 );
                  }
                  return;
                }
LABEL_42:
                bond::UnknownDataTypeException(this);
              }
            }
          }
LABEL_34:
          bond::CompactBinaryReader<bond::InputBuffer>::SkipType<6>(this, *a3);
          return;
        }
      }
LABEL_35:
      bond::CompactBinaryReader<bond::InputBuffer>::SkipType<2>(this, *a3);
      return;
    }
    v12 = *a3;
    if ( *((_WORD *)this + 16) == 2 )
    {
      if ( *a3 )
      {
        do
        {
          bond::CompactBinaryReader<bond::InputBuffer>::SkipStructV2(this);
          --v12;
        }
        while ( v12 );
      }
    }
    else if ( *a3 )
    {
      do
      {
        bond::CompactBinaryReader<bond::InputBuffer>::SkipStructV1(this);
        --v12;
      }
      while ( v12 );
    }
  }
}
