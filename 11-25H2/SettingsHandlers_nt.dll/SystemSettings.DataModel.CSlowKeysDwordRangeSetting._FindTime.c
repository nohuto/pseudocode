/*
 * XREFs of ?_FindTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAPEBUSlowKeysDelayItem@123@PEBG@Z
 * Callers:
 *     ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

const WCHAR **__fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_FindTime(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this,
        const unsigned __int16 *a2)
{
  unsigned __int64 v2; // rbp
  const WCHAR **v5; // rbx
  unsigned __int64 v6; // rdi
  const WCHAR **v7; // r14
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rcx
  const WCHAR **v10; // r14
  const WCHAR *v11; // rdx
  const WCHAR *v12; // rcx

  v2 = *((_QWORD *)this + 32);
  v5 = 0LL;
  v6 = 0LL;
  if ( v2 )
  {
    if ( a2 )
    {
      do
      {
        if ( !v5 )
        {
          v7 = *(const WCHAR ***)(*((_QWORD *)this + 31) + 8 * v6);
          v8 = v7[1];
          if ( v8 == (const WCHAR *)-1LL )
          {
            if ( *v7 )
            {
              do
              {
                v8 = (const WCHAR *)((char *)v8 + 1);
              }
              while ( (*v7)[(_QWORD)v8] );
            }
            else
            {
              LODWORD(v8) = 0;
            }
          }
          v9 = &LocaleName;
          if ( *v7 )
          {
            v9 = *v7;
          }
          if ( CompareStringOrdinal(v9, (int)v8, a2, -1, 1) == 2 )
          {
            v5 = v7;
          }
        }
        ++v6;
      }
      while ( v6 < v2 );
    }
    else
    {
      do
      {
        if ( !v5 )
        {
          v10 = *(const WCHAR ***)(*((_QWORD *)this + 31) + 8 * v6);
          v11 = v10[1];
          if ( v11 == (const WCHAR *)-1LL )
          {
            if ( *v10 )
            {
              do
              {
                v11 = (const WCHAR *)((char *)v11 + 1);
              }
              while ( (*v10)[(_QWORD)v11] );
            }
            else
            {
              LODWORD(v11) = 0;
            }
          }
          v12 = &LocaleName;
          if ( *v10 )
          {
            v12 = *v10;
          }
          if ( CompareStringOrdinal(v12, (int)v11, &LocaleName, 0, 1) == 2 )
          {
            v5 = v10;
          }
        }
        ++v6;
      }
      while ( v6 < v2 );
    }
  }
  return v5;
}
