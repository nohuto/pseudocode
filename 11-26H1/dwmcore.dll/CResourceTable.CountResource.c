/*
 * XREFs of ?CountResource@CResourceTable@@AEAAXW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?AddResourceAtHandle@CResourceTable@@QEAAJIW4MIL_RESOURCE_TYPE@@PEAVCResource@@@Z
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CResourceTable::CountResource(__int64 a1, unsigned int a2)
{
  _DWORD *result; // rax
  bool v3; // zf
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  bool v9; // zf
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx

  result = *(_DWORD **)(a1 + 56);
  if ( a2 <= 0x4B )
  {
    if ( a2 != 75 && a2 != 2 )
    {
      if ( a2 == 31 )
      {
        ++result[31];
        goto LABEL_38;
      }
      if ( a2 == 34 )
      {
LABEL_40:
        ++result[26];
        goto LABEL_10;
      }
      if ( a2 != 43 )
      {
        if ( a2 == 69 )
        {
          ++result[29];
LABEL_36:
          ++dword_1803F9C64;
          return result;
        }
        v3 = a2 == 70;
        goto LABEL_8;
      }
    }
  }
  else if ( a2 != 90 && a2 != 137 )
  {
    if ( a2 != 138 )
    {
      if ( a2 == 139 || a2 == 154 )
      {
LABEL_34:
        ++result[28];
        goto LABEL_10;
      }
      v3 = a2 == 162;
LABEL_8:
      if ( !v3 )
      {
        ++result[27];
        goto LABEL_10;
      }
      goto LABEL_34;
    }
    goto LABEL_40;
  }
  ++result[30];
LABEL_10:
  if ( a2 > 0x4B )
  {
    v4 = a2 - 90;
    if ( v4 )
    {
      v5 = v4 - 47;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( !v7 || (v8 = v7 - 15) == 0 )
          {
LABEL_33:
            ++dword_1803F9C60;
            return result;
          }
          v9 = v8 == 8;
LABEL_17:
          if ( !v9 )
          {
            ++dword_1803F9C5C;
            return result;
          }
          goto LABEL_33;
        }
        goto LABEL_39;
      }
    }
    goto LABEL_42;
  }
  if ( a2 == 75 )
  {
    goto LABEL_42;
  }
  v10 = a2 - 2;
  if ( !v10 )
  {
    goto LABEL_42;
  }
  v11 = v10 - 29;
  if ( !v11 )
  {
LABEL_38:
    ++dword_1803F9C6C;
    return result;
  }
  v12 = v11 - 3;
  if ( !v12 )
  {
LABEL_39:
    ++dword_1803F9C58;
    return result;
  }
  v13 = v12 - 9;
  if ( v13 )
  {
    v14 = v13 - 26;
    if ( v14 )
    {
      v9 = v14 == 1;
      goto LABEL_17;
    }
    goto LABEL_36;
  }
LABEL_42:
  ++dword_1803F9C68;
  return result;
}
