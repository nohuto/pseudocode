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
  unsigned __int64 v2; // r15
  const WCHAR **v5; // rdi
  __int64 v6; // rbx
  const WCHAR **v7; // rsi
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rcx
  const WCHAR **v10; // rsi
  const WCHAR *v11; // rdx
  const WCHAR *v12; // rcx

  v2 = *((_QWORD *)this + 32);
  v5 = 0LL;
  v6 = 0LL;
  if ( v2 )
  {
    if ( a2 )
    {
      while ( 1 )
      {
        v7 = *(const WCHAR ***)(*((_QWORD *)this + 31) + 8 * v6);
        if ( !v5 )
        {
          break;
        }
LABEL_13:
        if ( ++v6 >= v2 )
        {
          return v5;
        }
      }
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
          v9 = *v7;
          goto LABEL_11;
        }
        LODWORD(v8) = 0;
      }
      else
      {
        v9 = *v7;
        if ( *v7 )
        {
          goto LABEL_11;
        }
      }
      v9 = &LocaleName;
LABEL_11:
      if ( CompareStringOrdinal(v9, (int)v8, a2, -1, 1) == 2 )
      {
        v5 = v7;
      }
      goto LABEL_13;
    }
    while ( 1 )
    {
      v10 = *(const WCHAR ***)(*((_QWORD *)this + 31) + 8 * v6);
      if ( !v5 )
      {
        break;
      }
LABEL_25:
      if ( ++v6 >= v2 )
      {
        return v5;
      }
    }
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
        v12 = *v10;
LABEL_23:
        if ( CompareStringOrdinal(v12, (int)v11, &LocaleName, 0, 1) == 2 )
        {
          v5 = v10;
        }
        goto LABEL_25;
      }
      LODWORD(v11) = 0;
    }
    else
    {
      v12 = *v10;
      if ( *v10 )
      {
        goto LABEL_23;
      }
    }
    v12 = &LocaleName;
    goto LABEL_23;
  }
  return v5;
}
