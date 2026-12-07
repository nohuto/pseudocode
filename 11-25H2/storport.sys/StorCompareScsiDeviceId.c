/*
 * XREFs of StorCompareScsiDeviceId
 * Callers:
 *     ShimGetMsftId
 *     StorCompareScsiIdentity
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memcmp
 */

__int64 __fastcall StorCompareScsiDeviceId(_BYTE *a1, _BYTE *a2)
{
  unsigned int v2; // ebx
  unsigned __int8 v3; // al
  _BYTE *v4; // r9
  __int64 v6; // rcx
  _BYTE *v7; // rdi
  unsigned int v8; // r13d
  int v9; // ecx
  char v10; // r8
  char v11; // r12
  _BYTE *v12; // rsi
  unsigned int v13; // edx
  int v14; // ecx
  char v15; // dl
  unsigned int v16; // eax
  __int64 v17; // r14
  int v18; // eax
  bool v20; // zf
  char v21; // [rsp+20h] [rbp-40h]
  unsigned int v22; // [rsp+24h] [rbp-3Ch]
  _BYTE v24[16]; // [rsp+30h] [rbp-30h]
  _BYTE v25[16]; // [rsp+40h] [rbp-20h]

  v2 = 0;
  v3 = 0;
  v4 = a2;
  while ( v3 <= 8u )
  {
    v6 = v3;
    if ( v3 >= 9uLL )
    {
      _report_rangecheckfailure();
    }
    v24[v3++] = 0;
    v25[v6] = 0;
  }
  if ( a1[1] == 0x83 )
  {
    v7 = 0LL;
    v8 = ((unsigned __int8)a1[3] | ((unsigned __int8)a1[2] << 8)) + 4;
    if ( v8 > 0xFFFF )
    {
      v8 = 0xFFFF;
    }
    while ( 1 )
    {
      v9 = v7 ? (_DWORD)v7 + (unsigned __int8)v7[3] - (_DWORD)a1 + 4 : 4;
      v7 = &a1[v9];
      if ( v9 + 4 > v8 || (unsigned int)(unsigned __int8)v7[3] + v9 + 4 > v8 || !v7 )
      {
        break;
      }
      v10 = v7[1];
      v21 = v10;
      if ( (v10 & 0x30) == 0 )
      {
        v11 = v10 & 0xF;
        if ( (v10 & 0xFu) <= 8 )
        {
          if ( v4[1] != 0x83 )
          {
            break;
          }
          v12 = 0LL;
          v13 = ((unsigned __int8)v4[3] | ((unsigned __int8)v4[2] << 8)) + 4;
          if ( v13 > 0xFFFF )
          {
            v13 = 0xFFFF;
          }
          v22 = v13;
          while ( 1 )
          {
            v14 = v12 ? (_DWORD)v12 + (unsigned __int8)v12[3] - (_DWORD)v4 + 4 : 4;
            v12 = &v4[v14];
            if ( v14 + 4 > v13 || (unsigned int)(unsigned __int8)v12[3] + v14 + 4 > v13 || !v12 )
            {
              break;
            }
            v15 = v12[1];
            if ( (v15 & 0x30) != 0 || ((*v12 ^ *v7) & 0xF) != 0 )
            {
              v13 = v22;
            }
            else
            {
              v20 = v11 == (v15 & 0xF);
              v13 = v22;
              if ( v20 )
              {
                v16 = (unsigned __int8)v7[3];
                v17 = v10 & 0xF;
                v24[v17] = 1;
                if ( (_BYTE)v16 == v12[3] )
                {
                  v18 = memcmp(v7 + 4, v12 + 4, v16);
                  v10 = v21;
                  v13 = v22;
                  v4 = a2;
                  if ( !v18 )
                  {
                    v25[v17] = 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v24[2] || v24[3] || v24[8] )
  {
    if ( !v25[2] && !v25[3] )
    {
      LOBYTE(v2) = v25[8] == 0;
      return v2;
    }
    return 0LL;
  }
  if ( v24[1] )
  {
    return v25[1] == 0;
  }
  if ( v24[0] )
  {
    return v25[0] == 0;
  }
  return 1LL;
}
